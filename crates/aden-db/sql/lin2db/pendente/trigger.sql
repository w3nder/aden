-- lin2db: 1 comando(s) `trigger` do MSSQL ainda nao traduzidos

CREATE TRIGGER [dt_UpdatePayStatus] ON [dbo].[user_time]
FOR UPDATE
AS
declare @account varchar(14), @present_time integer, @total_time integer, @old_pay_id char(16), @pay_id char(16), @method integer, @feature integer, @duration integer
set nocount off
select @account=account, @present_time=present_time, @total_time=total_time from inserted
if @@rowcount=0 or (@present_time > 0)
	goto exit_trigger

select @account=account from user_account with (nolock) where account=@account and block_flag=0 and block_flag2=0 
if @@rowcount = 0
	goto exit_trigger

select @old_pay_id=pay_id from user_pay where account=@account
while @present_time <= 0 
begin
	select  top 1@pay_id=user_pay_reserve.pay_id,  @method=pay_method_code.method, @duration=pay_method_code.duration from user_pay_reserve with (nolock)
	left join pay_method_code on user_pay_reserve.method=pay_method_code.method where account=@account order by pay_id
	if @@rowcount > 0
	begin
		if (@method/100)%10= 1
		begin
			delete user_pay where account=@account
			delete user_time where account=@account and flag=1
			update pay_master set 	play_end=dateadd(ss, @present_time, getdate()) ,real_end_date=dateadd(ss, @present_time, getdate()), loc=3 where pay_id=@old_pay_id
			update pay_master set  play_start=dateadd(ss, @present_time, getdate()), play_end=dateadd(day, @duration-1, getdate()), real_end_date=dateadd(day, @duration-1, getdate()), loc=1 where pay_id=@pay_id
			insert into user_pay (pay_id, account, start_date, method, duration) values (@pay_id, @account, getdate(), @method, @duration)
			delete user_pay_reserve where pay_id=@pay_id and account=@account
			update user_account set pay_stat=@method where account=@account
			break
		end
		else if (@method/100)%10= 2
		begin
			delete user_pay where account=@account
			update pay_master set play_end=dateadd(ss, @present_time, getdate()), real_end_date=dateadd(ss, @present_time, getdate()), loc=3 where pay_id=@old_pay_id
			update pay_master set   play_start=dateadd(ss, @present_time, getdate()), loc=1 where pay_id=@pay_id
			insert into user_pay (pay_id, account, start_date, method, duration) values (@pay_id, @account,dateadd(ss, @present_time, getdate()), @method, @duration)
			delete user_pay_reserve where pay_id=@pay_id and account=@account
			set @old_pay_id = @pay_id
			set @present_time = @present_time+@duration
			update user_time set present_time=@present_time  where account=@account and flag=1
			update user_account set pay_stat=@method where account=@account
		end
		else
			goto exit_trigger
		
	end
	else
	begin
		delete user_time where account=@account and flag=1
		delete user_pay where account=@account
		update pay_master set play_end=getdate(), real_end_date=getdate(), loc=3 where pay_id=@old_pay_id
		update user_account set pay_stat=0 where account=@account
		break
	end
end
exit_trigger:
	return
