-- lin2comm: 66 comando(s) `procedure` do MSSQL ainda nao traduzidos

CREATE PROCEDURE dbo.lin_DelArticlesInItemMarket
AS

DECLARE
	@limit_date		nvarchar(20),
	@bid			int,
	@sql			nvarchar(4000)

SET @limit_date = left(convert(nvarchar, dateadd(week, -2, getdate()), 120), 10) + ' 00:00:00'

declare board_cursor cursor for
select bid from board_list (nolock) where board_classid = 5

OPEN board_cursor

fetch next from board_cursor into @bid

WHILE @@fetch_status = 0
BEGIN
	SET @sql = 'delete from board_' + cast(@bid as nvarchar) + ' where post_date < ''' + @limit_date + ''''
	EXEC (@sql)

	SET @sql = 'update board_list'
			+ ' set articles = (select count(*) from board_' + cast(@bid as nvarchar) + ' (nolock))'
			+ ' where bid = ' + cast(@bid as nvarchar)
	EXEC (@sql)

	fetch next from board_cursor into @bid
END

close board_cursor
deallocate board_cursor
GO
CREATE PROCEDURE dbo.lin_MoveCharacter
(
	@player_id INT
)
AS
SET NOCOUNT ON
DECLARE @pledge_id INT
SELECT @pledge_id = pledge_id FROM user_data WHERE char_id = @player_id
IF @pledge_id <> 0
BEGIN
	DECLARE @ruler_id INT
	DECLARE @now_war_id INT
	SELECT @ruler_id = ruler_id, @now_war_id = now_war_id FROM pledge WHERE pledge_id = @pledge_id
	IF @ruler_id = @player_id -- ???? ?? ?? ??
	BEGIN
		IF @now_war_id <> 0 -- ?? ?? ??? ?? ?? ??
		BEGIN
			DECLARE @challenger INT
			DECLARE @challengee INT
			SELECT @challenger = challenger, @challengee = challengee FROM pledge_war WHERE id = @now_war_id
			UPDATE pledge SET now_war_id = 0 WHERE pledge_id IN (@challenger, @challengee)
			DELETE FROM pledge_war WHERE id = @now_war_id
		END
		
		UPDATE user_data SET pledge_id = 0 , nickname = null WHERE pledge_id = @pledge_id
	END
	UPDATE user_data SET pledge_id = 0 , nickname = null WHERE char_id = @player_id
END
GO
CREATE PROC TranLogBackup
	@dbname	varchar(20)
AS

	DECLARE 
		@query varchar(1000),
		@cur_hour tinyint,
		@del_hour tinyint,
		@cur_device varchar(50),
		@del_device varchar(50),
		@description varchar(48),
		@physical_name  varchar(64)  
		

	SET @cur_hour = datepart(hour,getdate())
	SET @del_hour = datepart( hour,dateadd(hour,-24,getdate())) 

	IF @cur_hour =6
		RETURN


	SET @cur_device = @DBNAME + '_tlog_' + CONVERT(char(8),getdate(),112) + '_' 
	SET @del_device = @DBNAME + '_tlog_' + CONVERT(char(8),dateadd(hour,-24,getdate()),112) + '_'
	SET @description = 'Log Hourly Backup , ' + @DBNAME  + '  ' + CONVERT(CHAR(16),GETDATE(),20)  

	
	IF @cur_hour < 10
		SET @cur_device = @cur_device + '0' + convert(char(1),@cur_hour) 
	ELSE
		SET @cur_device = @cur_device + convert(char(2),@cur_hour)


	IF @del_hour < 10
		SET @del_device = @del_device + '0' + convert(char(1),@del_hour) 
	ELSE
		SET @del_device = @del_device + convert(char(2),@del_hour)

	SET @physical_name = 'E:\MSSQL\BACKUP\' + @cur_device + '.tbak'

	PRINT 'cur_device : ' + @cur_device
	PRINT 'del_device : ' + @del_device
	PRINT 'physical_name : ' + @physical_name
	

	IF ( select count(*) from master.dbo.sysdevices where name = rtrim(@del_device) ) = 1
		EXEC sp_dropdevice @del_device,'delfile'    


	IF ( select count(*) from master.dbo.sysdevices where name = rtrim(@cur_device) ) = 0   
		EXEC sp_addumpdevice 'disk' , @cur_device , @physical_name  


	SET @query = 'BACKUP LOG ' + @DBNAME + ' TO ' + @cur_device
	PRINT @query
	EXECUTE(@query)
GO
CREATE PROCEDURE [DBO].[lin_AddAccountList]
	@sid		varchar(20),
	@world_id	int,
	@account_id	int,
	@account_name	varchar(50),
	@char_id	int,
	@char_name	nvarchar(50),
	@pledge_id	int,
	@lev		tinyint
AS

SET NOCOUNT ON

insert into temp_account_list ( sid, world_id, account_id, account_name, char_id, char_name, pledge_id, lev )
values
( @sid, @world_id, @account_id, @account_name, @char_id, @char_name, @pledge_id, @lev )
GO
CREATE PROCEDURE [DBO].[lin_AddAnnounce]
	@board_id	int,
	@title		nvarchar(128),
	@content	nvarchar(3000)
AS
SET NOCOUNT ON
insert into board_announce ( board_id, title, content )
values
( @board_id, @title, @content   )
GO
CREATE PROCEDURE [DBO].[lin_AddFavorite]
	@char_id		int,
	@world_id		int,
	@fav_name		nvarchar(50),
	@url_string		nvarchar(50),
	@arg1			int,
	@arg2			int,
	@arg3			int
AS
SET NOCOUNT ON
insert into board_favorite( char_id, world_id, fav_name, url_string, arg1, arg2, arg3)
values
(@char_id, @world_id, @fav_name, @url_string, @arg1, @arg2, @arg3)
GO
CREATE PROCEDURE lin_CheckReservedCharName
(
	@char_name nvarchar(50)
)
AS
SET NOCOUNT ON

SELECT account_id FROM user_name_reserved (nolock) WHERE char_name = @char_name
GO
CREATE PROCEDURE [DBO].[lin_CreateMemo]
	@world_id		int,
	@char_id		int,
	@char_name		nvarchar(64),
	@account_id		int,
	@account_name	nvarchar(64),
	@memo_title		nvarchar(128),
	@memo_text		nvarchar(4000)
AS
SET NOCOUNT ON

declare @memo_count int

set @memo_count = 0

select @memo_count = count(account_id )  from lin2comm.dbo.user_memo (nolock) where account_id = @account_id and deleted = 0 

if ( @memo_count > 100 )
begin
	select -1
end else begin
	insert into user_memo ( world_id, char_id, char_name , account_id, account_name, memo_title, memo_text )
	values 
	( @world_id, @char_id, @char_name, @account_id, @account_name, @memo_title, @memo_text )
	select @@IDENTITY
end
GO
CREATE PROCEDURE [DBO].[lin_DelArticle]
	@board_id		int,
	@bid			int,
	@option		int
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @str_bid	nvarchar(12)
declare @str_boardid	nvarchar(12)
set @table_name = 'board_' + cast(@board_id as nvarchar)


if ( not exists ( select * from dbo.sysobjects (nolock) where name= @table_name ) )
	return

set @str_bid = cast( @bid as nvarchar)
set @str_boardid = cast( @board_id as nvarchar)
if (@option =  0 )
begin
	set @sql = ' update dbo.' + @table_name + ' set status = 0 where bid = ' + @str_bid + ' and status = 1 '
	exec (@sql)
	set @sql = 'update dbo.board_list set articles = articles + 1 where bid = ' + @str_boardid
	exec (@sql)
end
if (@option =  1 )
begin
	set @sql = 'update dbo.board_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' + @str_boardid +
		' and exists (select * from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 0 and datediff( d, post_date , getdate() ) = 0) ' 
	exec (@sql)

	set @sql = ' update dbo.' + @table_name + ' set status = 1 where bid = ' + @str_bid + ' and status = 0 ' 
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.board_list set articles = articles - 1 where bid = ' + @str_boardid
		exec (@sql)
	end
end
if (@option = 2)
begin
	set @sql = ' select * from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 0 and datediff( d, post_date , getdate() ) = 0 ' 
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.board_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' + @str_boardid
		exec (@sql)
	end
	set @sql = ' delete from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 0 '
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.board_list set articles = articles - 1 where articles > 0 and bid = ' + @str_boardid
		exec (@sql)
	end else begin
		set @sql = ' delete from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 1 '
		exec (@sql)	
	end
end 
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_DelBoard]
	@board_id	int,
	@delete_option	int
AS
SET NOCOUNT ON
declare @sql nvarchar(512)
declare @bid int
	if @delete_option = 0
	begin
		update board_list set deleted = 0 where bid = @board_id
	end 
	if @delete_option = 1
	begin
		update board_list set deleted = 1 where bid = @board_id
	end 
	if @delete_option = 2
	begin
			delete board_list where bid = @board_id
	
			set @sql = 'drop table dbo.board_' + cast ( @board_id  as nvarchar)
			exec (@sql)
	
			set @sql = 'drop table dbo.comment_' + cast ( @board_id  as nvarchar)
			exec (@sql)
	end
GO
CREATE PROCEDURE [DBO].[lin_DelComment]
	@board_id		int,
	@comment_id		int,
	@option		int
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @str_commentid	nvarchar(12)
set @table_name = 'comment_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name= @table_name ) )
	return

set @str_commentid = cast( @comment_id as nvarchar)
if (@option =  3 )
begin
	set @sql = ' declare @bid int'
		+ ' select @bid = bid from dbo.' + @table_name + ' where comment_id = ' + @str_commentid
		+ ' update dbo.board_' + cast(@board_id as nvarchar) + ' set comment_cnt = comment_cnt - 1 where bid = @bid and comment_cnt > 0 '
	exec (@sql)
	set @sql = ' delete from dbo.' + @table_name + ' where comment_id = ' + @str_commentid
	exec (@sql)

end 
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_DelFavorite]
	@fav_id		int,
	@world_id		int
AS
SET NOCOUNT ON
delete from board_favorite where fav_id = @fav_id and world_id = @world_id
GO
CREATE PROCEDURE [DBO].[lin_Delete]
	@board_id		int,
	@bid			int,
	@comment_id		int,
	@option		int
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @str_bid	nvarchar(12)
set @table_name = 'board_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name= @table_name ) )
	return


if @option = 0 or @option = 1 or @option = 2 
begin
	exec lin_DelArticle @board_id, @bid, @option
end else if @option = 3 
begin
	exec lin_DelComment @board_id, @comment_id, @option
end
return
GO
CREATE PROCEDURE [DBO].[lin_DeleteMemo]
	@memo_id		int,
	@delete		int
AS
SET NOCOUNT ON

if @delete = 1
	update user_memo set deleted = 1 where memo_id = @memo_id
else
	update user_memo set deleted = 0 where memo_id = @memo_id
GO
CREATE PROCEDURE [DBO].[lin_GetAnnounce]
	@announce_id	int
AS
SET NOCOUNT ON
select R2. name, R1.board_id, R1.n_date, R1.title, R1.content from
(
select board_id, n_date=datediff( ss, "1970/1/1 0:0:0" , post_date ) , title, content from board_announce (nolock)
where announce_id = @announce_id
) as R1
left join
(
select * from board_list (nolock)
) as R2
on R1.board_id = R2.bid
GO
CREATE PROCEDURE [DBO].[lin_GetAnnounceList]
	@board_id	int
AS
SET NOCOUNT ON
select top 4 announce_id, datediff( ss, '1970/1/1 0:0:0' , post_date ) , title  from board_announce (nolock)
where board_id = @board_id and deleted = 0
order by post_date desc
GO
CREATE     PROCEDURE [DBO].[lin_GetArticleList]
	@board_id		int,
	@page			int,
	@nlist			int = 0
AS
SET NOCOUNT ON
declare @str_board_id	nvarchar(12)
declare @str_page	nvarchar(12)
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @top		int
declare @loc_id		int
set @str_board_id = cast ( @board_id as nvarchar) 
if @page < 1 set @page = 1
set @str_page = cast ( @page as nvarchar) 
set @table_name = 'board_' + @str_board_id

if @nlist = 0
	select @top = page_size * @page from board_list (nolock) where bid = @board_id
else
	set @top = @nlist * @page
if @top < 1 return


if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) ) 
	return

set @sql = ' select top  ' + cast( @top as nvarchar)  + ' root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff(ss,''1970/01/01 00:00'',post_date) , datediff(ss,''1970/01/01 00:00'',modify_date) , read_count, status, comment_cnt, keyword  , 0 '
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where status = 0 and root_bid > 0 order by root_bid desc, thread_order asc ' 
exec (@sql)
return
GO
CREATE PROCEDURE [DBO].[lin_GetBoardl2off]
	@bid		int,
	@world_id	int
AS
SET NOCOUNT ON
select char_id, permission  from board_rest (nolock) where bid = @bid and world_id = @world_id order by char_id asc
GO
CREATE PROCEDURE [DBO].[lin_GetBoardID]
	@world_id	int,
	@class_id	int
AS

SET NOCOUNT ON

select bid, name, description, type, check_per, permission, world_id, articles, page_size, deleted, parent_bid, l2off, keyword_type, board_classid, board_nouse
from board_list (nolock)
where world_id = @world_id and board_classid = @class_id
GO
CREATE PROCEDURE [DBO].[lin_GetBoardList]
	@parent_node_id	int,
	@world_id	int,
	@location	int,
	@pledge_id	int
AS
SET NOCOUNT ON
if @parent_node_id > 0 
begin
	select parent_bid, bid, l2off, location, pledge_id , dtcreate=datediff( ss, '1970/1/1 0:0:0', create_date ), name, description, type, permission, articles, page_size, new_articles  from board_list (nolock) 
	where deleted = 0 and parent_bid = @parent_node_id
	order by type asc, name asc

end else begin
	select parent_bid, bid, l2off, location, pledge_id , dtcreate=datediff( ss, '1970/1/1 0:0:0', create_date ), name, description, type, permission, articles, page_size, new_articles  from board_list (nolock) 
	where deleted = 0 and parent_bid = 0 and world_id in (  @world_id , 0 )
	order by type asc, name asc
	
end
GO
CREATE PROCEDURE [DBO].[lin_GetBoardPage]
	@board_id		int
AS
SET NOCOUNT ON
select page_size,  articles, name  from board_list (nolock) where bid = @board_id
GO
CREATE PROCEDURE [DBO].[lin_GetBoardPermission]
	@char_id	int,
	@bid		int,
	@world_id	int
AS
SET NOCOUNT ON
select permission  from board_rest (nolock) where bid = @bid and world_id = @world_id and char_id = @char_id
GO
CREATE PROCEDURE [DBO].[lin_GetBoardRights]
	@char_id	int,
	@pledge_id	int,
	@bid		int,
	@world_id	int
AS
SET NOCOUNT ON
declare @check_per int
declare @rights int
declare @page_size int
declare @articles int
declare @cname nvarchar(50)
declare @permission int

set @rights = 0
set @page_size  = 0
set @articles = 0
set @cname = N''
set @permission = 0

select @check_per = check_per , @page_size = page_size, @articles = articles, @cname = name, @permission = permission from board_list (nolock) where bid = @bid

if ( @check_per  = 1 )
begin
	select @rights = permission from board_rest (nolock) 
	where char_id = @char_id and bid = @bid and world_id = @world_id
end 
else if ( @check_per = 2)
begin
	if ( @char_id > 0 ) select @rights = permission from board_rest (nolock) where char_id = @char_id and bid = @bid and world_id = @world_id
	if ( @rights = 0) 	select @rights = permission from board_rest (nolock)  where pledge_id = @pledge_id and bid = @bid and world_id = @world_id	
end
if (@rights > 0 )
begin
	select @page_size, @articles, @cname, @rights
end else begin
	select @page_size, @articles, @cname, @permission
end
GO
CREATE PROCEDURE [DBO].[lin_GetBoardTree]
	@board_id		int
AS
SET NOCOUNT ON
select parent_bid, bid, name, description, type, permission from board_list (nolock) where bid = @board_id
GO
CREATE PROCEDURE [DBO].[lin_GetFavorite]
	@char_id		int,
	@world_id		int
AS
SET NOCOUNT ON

select R1.*, R2.name, R2.description from
(
	select top 10 char_id, dtcreate=datediff( ss, '1970/1/1 0:0:0' , make_date ), fav_id, fav_name, url_string, arg1, arg2, arg3, arg4, arg5, arg6 
	from board_favorite (nolock) 
	where char_id = @char_id and world_id = @world_id
	order by make_date desc
) as R1
left join
( select * from board_list (nolock) ) as R2
on R1.arg1 = R2.bid
GO
CREATE PROCEDURE [DBO].[lin_GetKeyword]
	@bid	int
AS
SET NOCOUNT ON

declare @keyword_type int

select @keyword_type = keyword_type from board_list (nolock) where bid = @bid

select field_key from board_keyword (nolock)
where field_type = @keyword_type
order by field_order asc
GO
CREATE PROCEDURE [DBO].[lin_GetKeywordArticleList]
	@board_id		int,
	@page			int,
	@keyword		nvarchar(64),
	@nlist			int = 0
AS
SET NOCOUNT ON
declare @str_board_id	nvarchar(12)
declare @str_page	nvarchar(12)
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @top		int
declare @loc_id		int
set @str_board_id = cast ( @board_id as nvarchar) 
if @page < 1 set @page = 1
set @str_page = cast ( @page as nvarchar) 
set @table_name = 'board_' + @str_board_id


if @nlist = 0
	select @top = page_size * @page from board_list (nolock) where bid = @board_id
else
	set @top = @nlist * @page


if @top < 1 return
set @sql = ' declare @ret int'
	+ ' declare @page_size int'
	+ ' select @ret = count(*) from dbo.sysobjects (nolock) where name = ''' + @table_name + ''' '
	+ ' if @ret < 1 return '
	+ ' ' 	-- get page_size
	+ ' select @page_size = page_size from board_list (nolock) where bid = ' + @str_board_id
	+ ' ' 	-- get list
	+ ' select top  ' + cast( @top as nvarchar)  + ' root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ) , datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword  , 0 '
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where status = 0 and root_bid > 0  and keyword = ''' + @keyword + ''' order by root_bid desc, thread_order asc ' 
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_GetLocation]
	@loc_id		int,
	@world_id	int
AS
SET NOCOUNT ON
declare @newloc int
if ( @loc_id < 0 )
begin
	set @newloc = @loc_id * -1
	select top 1 bid from board_list (nolock) where location = @newloc	 and world_id = @world_id
end
GO
CREATE PROCEDURE [DBO].[lin_GetMemo]
	@memo_id	int
AS
SET NOCOUNT ON

select world_id, datediff( ss, '1970/1/1 0:0:0' , insert_time  ) , char_id, char_name, account_id, account_name, memo_title , memo_text
from user_memo (nolock)
where memo_id = @memo_id and deleted = 0
GO
CREATE PROCEDURE [DBO].[lin_GetMemoList]
	@account_id	int,
	@strsearch	nvarchar(128)
AS
SET NOCOUNT ON

declare @memo_count int
set @memo_count = 0

if ( len(@strsearch ) > 0 ) 
begin

	select @memo_count = count(*) from user_memo (nolock) where account_id = @account_id and deleted = 0 and memo_title like '%' + @strsearch +'%' 

	select memo_id, world_id, datediff( ss, '1970/1/1 0:0:0' , insert_time  ) , char_id, char_name, account_id, account_name, memo_title , @memo_count
	from user_memo (nolock)
	where account_id = @account_id and deleted = 0 and memo_title like '%' + @strsearch +'%' 
	order by insert_time desc
	
end else begin

	select @memo_count = count(*) from user_memo (nolock) where account_id = @account_id and deleted = 0
	
	select memo_id, world_id, datediff( ss, '1970/1/1 0:0:0' , insert_time  ) , char_id, char_name, account_id, account_name, memo_title , @memo_count
	from user_memo (nolock)
	where account_id = @account_id and deleted = 0
	order by insert_time desc
	

end
GO
CREATE PROCEDURE [DBO].[lin_GetWorldNames]

AS

SET NOCOUNT ON


select world_id, world_name from board_worldname (nolock) order by world_id asc
GO
CREATE PROCEDURE [DBO].[lin_InitNewArticles]
AS
set nocount on
update board_list set new_articles = 0
GO
CREATE PROCEDURE [DBO].[lin_LoadBoardID]

AS

SET NOCOUNT ON

select bid from board_list (nolock)
GO
CREATE PROCEDURE [DBO].[lin_MakeBoard]
	@parent_bid	int,
	@name	nvarchar(50),
	@description	nvarchar(200),
	@type		int,
	@l2off		nvarchar(50),
	@permission	int,
	@world_id	smallint,
	@keyword	int,
	@location	int,
	@classid	int,
	@pledge_id	int=0,
	@page_size	smallint=13

AS
SET NOCOUNT ON
declare @return int
declare @sql nvarchar(1024)
declare @table_name nvarchar(64)
declare @board_id int
declare @node_id int
declare @identity nvarchar(12)
set @return = 0

insert into board_list ( name, description, type, l2off, parent_bid , permission, pledge_id, world_id, page_size , location , keyword_type , board_classid )
values ( @name, @description, @type, @l2off, @parent_bid, @permission, @pledge_id, @world_id, @page_size , @location , @keyword , @classid )

set @board_id = @@IDENTITY
set @identity = cast ( @board_id as NVARCHAR)
set @table_name = 'board_' + @identity
set @sql = ' CREATE TABLE [dbo].[' + @table_name + '] ( '
	+'	[root_bid] [int] NOT NULL , '
	+'	[thread_order] [smallint] NOT NULL , '
	+'	[bid] [int] IDENTITY (1, 1) NOT NULL , '
	+'	[step] [smallint] NULL , '
	+'	[parent_bid] [int] NOT NULL , '
	+'	[char_id] [int] NULL , '
	+'	[char_name] [nvarchar] (50) , '
	+'	[account_id] [int] NULL , '
	+'	[account_name] [nvarchar] (50) , '
	+'	[world_id] [smallint] NULL , '
	+'	[title] [nvarchar] (128) , '
	+'	[content] [nvarchar] (3000) , '
	+'	[post_date] [datetime] NULL , '
	+'	[modify_date] [datetime] NULL , '
	+'	[read_count] [int] NULL , '
	+'	[status] [int] NULL,  '
	+'	[ip] [nvarchar] (20),  '
	+'	[comment_cnt] [smallint] NULL , '
	+'	[keyword] [nvarchar] (20)  '
	+') ON [PRIMARY] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED

set @sql = ' ALTER TABLE [dbo].[' + @table_name + '] WITH NOCHECK ADD  ' 
	+'	CONSTRAINT [DF_' + @table_name + '_root_bid] DEFAULT (0) FOR [root_bid], '
	+'	CONSTRAINT [DF_' + @table_name + '_thread_order] DEFAULT (0) FOR [thread_order], '
	+'	CONSTRAINT [DF_' + @table_name + '_parent_bid] DEFAULT (0) FOR [parent_bid],'
	+'	CONSTRAINT [DF_' + @table_name + '_step] DEFAULT (0) FOR [step],'
	+'	CONSTRAINT [DF_' + @table_name + '_world_id] DEFAULT (1) FOR [world_id],'
	+'	CONSTRAINT [DF_' + @table_name + '_post_date] DEFAULT (getdate()) FOR [post_date],'
	+'	CONSTRAINT [DF_' + @table_name + '_read_count] DEFAULT (0) FOR [read_count], '
	+'	CONSTRAINT [DF_' + @table_name + '_status] DEFAULT (0) FOR [status], '
	+'	CONSTRAINT [DF_' + @table_name + '_comment_cnt] DEFAULT (0) FOR [comment_cnt] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED



set @sql = ' CREATE CLUSTERED  INDEX [IX_' + @table_name + '_1] ON [dbo].[' + @table_name + ']([root_bid] DESC , [thread_order ] )  WITH FILLFACTOR = 90 ON [PRIMARY] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED

set @sql = ' CREATE  INDEX [IX_' + @table_name + '] ON [dbo].[' + @table_name + ']([bid] DESC )  WITH FILLFACTOR = 90 ON [PRIMARY] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED


set @table_name = 'comment_' + @identity
set @sql = ' CREATE TABLE [dbo].[' + @table_name + '] ( '
	+'	[comment_id] [int] IDENTITY (1, 1) NOT NULL , '
	+'	[bid] [int] NULL , '
	+'	[comment_date] [datetime] NULL , '
	+'	[char_id] [int] NULL , '
	+'	[char_name] [nvarchar] (50) , '
	+'	[account_id] [int] NULL , '
	+'	[account_name] [nvarchar] (50) , '
	+'	[world_id] [smallint] NULL , '
	+'	[comment] [nvarchar] (128) , '
	+'	[status] [int] NULL  '
	+') ON [PRIMARY] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED
set @sql =' ALTER TABLE [dbo].[' + @table_name + '] WITH NOCHECK ADD '
	+'	CONSTRAINT [DF_' + @table_name + '_comment_date] DEFAULT (getdate()) FOR [comment_date], '
	+'	CONSTRAINT [DF_' + @table_name + '_world_id] DEFAULT (1) FOR [world_id], '
	+'	CONSTRAINT [DF_' + @table_name + '_status] DEFAULT (0) FOR [status] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED
set @sql = ' CREATE  INDEX [IX_' + @table_name + '] ON [dbo].[' + @table_name + ']([bid] DESC )  WITH FILLFACTOR = 90 ON [PRIMARY] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED

set @sql = ' CREATE  CLUSTERED INDEX [IX_' + @table_name + '_1] ON [dbo].[' + @table_name + ']([comment_id] DESC ) WITH FILLFACTOR = 90  ON [PRIMARY] '
exec (@sql)
if (@@ERROR <> 0 ) goto EXEC_FAILED


set @return = 1
select @return
return
EXEC_FAILED: 
	set @return = 0
	select @return
	return
GO
CREATE PROCEDURE [DBO].[lin_MakeCharacterCheck]
(
	@world_id	int,
	@charactername	NVARCHAR(50)
)
AS

SET NOCOUNT ON

IF @world_id = 1 or @world_id = 2
BEGIN
	INSERT INTO world_1 values (@world_id, @charactername)
END
ELSE IF @world_id = 3 or @world_id = 4
BEGIN
	INSERT INTO world_2 values (@world_id, @charactername)
END
ELSE IF @world_id = 5 or @world_id = 6
BEGIN
	INSERT INTO world_3 values (@world_id, @charactername)
END
GO
CREATE PROCEDURE [DBO].[lin_MakeCharacterCheckDelete]
(
	@world_id	int,
	@charactername	NVARCHAR(50)
)
AS
SET NOCOUNT ON
IF @world_id = 1 or @world_id = 2
BEGIN
	delete world_1 where char_name= @charactername
END
ELSE IF @world_id = 3 or @world_id = 4
BEGIN
	delete world_2 where char_name= @charactername
END
ELSE IF @world_id = 5 or @world_id = 6
BEGIN
	delete world_3 where char_name= @charactername
END
ELSE IF @world_id = 7 or @world_id = 8
BEGIN
	delete world_4 where char_name= @charactername
END
ELSE IF @world_id = 9 or @world_id = 10
BEGIN
	delete world_5 where char_name= @charactername
END
ELSE IF @world_id = 11 or @world_id = 12
BEGIN
	delete world_6 where char_name= @charactername
END
ELSE IF @world_id = 13 or @world_id = 14
BEGIN
	delete world_7 where char_name= @charactername
END
ELSE IF @world_id = 15 or @world_id = 16
BEGIN
	delete world_8 where char_name= @charactername
END
ELSE IF @world_id = 17 or @world_id = 18
BEGIN
	delete world_9 where char_name= @charactername
END
ELSE IF @world_id = 19 or @world_id = 20
BEGIN
	delete world_10 where char_name= @charactername
END
GO
CREATE PROCEDURE [DBO].[lin_ModArticle]
	@board_id		int,
	@bid			int,
	@title			nvarchar(128),
	@content		nvarchar(3000),
	@keyword		nvarchar(20) = ''
AS
SET NOCOUNT ON
declare @table_name nvarchar(64)
declare @sql nvarchar(4000)
set @table_name = 'board_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return 

set @sql = ' update ' + @table_name + N' set keyword = N''' + @keyword + N''' ,  title =  N''' + @title + N''' , content = N''' + @content + N''' , modify_date = getdate()  where bid = ' + cast(@bid as nvarchar)
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_ModBoard]
	@bid		int,
	@parent_bid	int,
	@name		nvarchar(50),
	@description	nvarchar(200),
	@l2off		nvarchar(50),
	@type		int,
	@permission	int,
	@location	int,
	@pledge_id	int,
	@world_id	smallint,
	@page_size	smallint,
	@keyword_type	int
AS
SET NOCOUNT ON
declare @boardcount int
select @boardcount = count(*) from board_list (nolock) where bid = @bid
if @boardcount = 1
begin
	update board_list set parent_bid = @parent_bid, l2off= @l2off, location=@location, name = @name, description = @description, type = @type, permission=@permission, pledge_id = @pledge_id, world_id = @world_id, page_size=@page_size , keyword_type = @keyword_type where bid = @bid
end
GO
CREATE PROCEDURE [DBO].[lin_MoveCharClear]
	@world_id	int
AS

SET NOCOUNT ON


update user_data set account_id = -3
where char_id in ( select old_char_id from dbo.req_charmove (nolock) where old_world_id = @world_id )

declare @old_char_id int
declare @old_char_name nvarchar(50)

DECLARE move_cursor CURSOR FOR 
SELECT old_char_id, old_char_name
FROM dbo.req_charmove (nolock)
WHERE old_world_id = @world_id

OPEN move_cursor 

FETCH NEXT FROM move_cursor  
INTO @old_char_id, @old_char_name

WHILE @@FETCH_STATUS = 0
BEGIN
	select @old_char_id, @old_char_name
	exec lin_MoveCharacter @old_char_id

	FETCH NEXT FROM move_cursor 
	INTO @old_char_id, @old_char_name

END

close move_cursor 
deallocate move_cursor
GO
CREATE PROCEDURE dbo.lin_MoveCharCopyChar
(
	@world_id	varchar(5)
)
AS


declare @sql varchar(1024)
declare @conn_str varchar(256)

set @conn_str = '127.0.0.1' + @world_id + ''';''sa'';''l2off'


set @sql = ' insert into req_charmove ( old_char_name, old_char_id, account_name, account_id,  old_world_id, new_world_id, new_char_name ) select R1.char_name, char_id, account_name, account_id, ' + @world_id + ' , 100, R1.char_name + ''-' + @world_id + '''   from ( select * from '
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', '' select char_id, char_name, account_id, account_name from lin2world.dbo.user_data (nolock)  '' ) )  as R1 '
	+ ' left join ( select * from req_char (nolock) where server_id = ' + @world_id + ' ) as R2 '
	+ ' on R1.char_name = R2.char_name '
	+ ' where server_id is not null '
exec ( @sql )
GO
CREATE PROCEDURE dbo.lin_MoveCharCopyPledge
(
	@world_id	varchar(5)
)
AS


declare @sql varchar(1024)
declare @conn_str varchar(256)

set @conn_str = '127.0.0.1' + @world_id + ''';''sa'';''l2off'

set @sql = ' insert into req_charmove ( old_char_name, old_char_id, account_name, account_id,  old_world_id, new_world_id, new_char_name ) select R1.char_name, char_id, account_name, account_id, ' + @world_id + ' , 100, R1.char_name + ''-' + @world_id + '''   from ( select * from '
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', '' select pledge_id, char_id, char_name, account_id, account_name from lin2world.dbo.user_data (nolock) where account_id > 0  '' ) )  as R1 '
	+ ' left join ( select * from req_pledge (nolock) where server_id = ' + @world_id + ' ) as R2 '
	+ ' on R1.pledge_id = R2.pledge_id '
	+ ' where server_id is not null '

exec ( @sql )
GO
CREATE PROCEDURE dbo.lin_MoveCharPlg
(
	@world_id	varchar(5)
)
AS


declare @sql varchar(1024)
declare @conn_str varchar(256)

set @conn_str = '127.0.0.1' + @world_id + ''';''sa'';''l2off'

set @sql = ' insert into pledge ( old_world_id, old_pledge_id,  old_ruler_id, ruler_id, name, alliance_id, challenge_time, root_name_value, now_war_id, oust_time, skill_level, castle_id, agit_id, rank, name_value, status, private_flag, crest_id, is_guilty, dismiss_reserved_time, alliance_ousted_time, alliance_withdraw_time, alliance_dismiss_time )  '
	+ ' select ' + @world_id + '  , R1.pledge_id, ruler_id, 0, name + ''-' + @world_id + ''' , 0, 0, 0, 0 ,0 ,skill_level , 0, 0, 0, name_value, 0, 0, 0, 0, 0, 0, 0, 0  from ( select * from '
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', '' select * from lin2world.dbo.pledge (nolock)  '' ) )  as R1 '
	+ ' left join ( select * from req_pledge (nolock) where server_id = ' + @world_id + ' ) as R2 '
	+ ' on R1.pledge_id = R2.pledge_id '
	+ ' where server_id is not null '

exec ( @sql )
GO
CREATE PROCEDURE [DBO].[lin_MoveCharSvr]
(
	@old_world_id		int,
	@new_world_id		int,
	@conn_str		varchar(100)
)
AS

SET NOCOUNT ON

declare @sql varchar(4000)




set @sql = ' insert into user_data ( ' 
	+ ' char_name, pledge_id, account_name, account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' 
	+ ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, ST_underware, ST_right_ear, ST_left_ear, ' 
	+ ' ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest,  ' 
	+ ' ST_feet, ST_back, ST_both_hand, ST_legs, create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' 
	+ ' quest_memo, face_index, hair_color_index,  hair_shape_index, use_time, drop_exp,  ' 
	+ ' surrender_war_id, pledge_withdraw_time, pledge_ousted_time, pledge_leave_status, pledge_leave_time, ' 
	+ ' pledge_dismiss_time , old_pledge_id, old_char_id ' 
	+ ' ) ' 
	+ ' select R2.new_char_name, 0, account_name, R1.account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' 
	+ ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, 0, 0, 0, ' 
	+ ' 0, 0, 0, 0, 0, 0, 0, 0,  ' 
	+ ' 0, 0, 0, 0,  create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' 
	+ ' quest_memo, face_index, hair_color_index, hair_shape_index, use_time, drop_exp,  ' 
	+ ' 0, 0, 0, 0, 0, ' 
	+ '  0 , pledge_id, char_id ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select pledge_id, char_id, account_name, account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' 
	+ ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, ST_underware, ST_right_ear, ST_left_ear, ' 
	+ ' ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest,  ' 
	+ ' ST_feet, ST_back, ST_both_hand, ST_legs,  create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' 
	+ ' quest_memo, face_index, hair_color_index, hair_shape_index, use_time, drop_exp,  ' 
	+ ' surrender_war_id, pledge_withdraw_time, pledge_ousted_time, pledge_leave_status, pledge_leave_time, ' 
	+ ' pledge_dismiss_time ' 
	+ ' from ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.user_data (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' + CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_name, account_id, old_char_id from req_charmove (nolock) where old_world_id = ' + CAST ( @old_world_id as varchar) + ' and new_world_id = ' + cast ( @new_world_id  as varchar ) + ' )  ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 

select @sql

exec (@sql)

set @sql = ' update r '
	+ ' set r.new_char_id = u.char_id '
	+ ' from req_charmove as r  inner join user_data as u '
	+ ' on r.new_char_name = u.char_name '
	+ ' where r.old_world_id = ' +  CAST ( @old_world_id as VARCHAR)  + ' and r.new_world_id = ' + CAST ( @new_world_id as varchar)   + '  and u.account_id > 0  '

exec (@sql)

set @sql = ' update r '
	+ ' set r.pledge_id = u.pledge_id '
	+ ' from user_data as r  inner join pledge as u '
	+ ' on r.old_pledge_id = u.old_pledge_id '
	+ ' where r.char_name like ''%-' +  CAST ( @old_world_id as VARCHAR)  + '''  and u.pledge_id is not null  '
select @sql

exec (@sql)


set @sql = ' update r '
	+ ' set r.ruler_id = u.char_id'
	+ ' from pledge as r  inner join user_data as u '
	+ ' on r.old_ruler_id = u.old_char_id '
	+ ' where r.old_world_id = ' +  CAST ( @old_world_id as VARCHAR)  + '  and u.char_id is not null  '

exec (@sql)


set @sql = ' insert into user_item (char_id, item_type, amount, enchant, eroded, bless,  ident, wished, warehouse, old_world_id, old_item_id ) '
	+ ' select R2.new_char_id, R1.item_type, R1.amount, R1.enchant, R1.eroded, R1.bless, R1. ident, R1.wished, R1.warehouse, ' + CAST ( @old_world_id as varchar ) + ' , R1.item_id '
	+ ' from '
	+ ' ( '
	+ ' select * from '
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', '
	+ ' '' select * from lin2world.dbo.user_item (nolock) '' ) '
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +  CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + '  ) '
	+ ' ) as R1 '
	+ ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) '
	+ ' as R2 '
	+ ' on R1.char_id = R2.old_char_id '
	+ ' where new_char_id is not null '

exec (@sql)


set @sql = ' insert into user_skill ( char_id, skill_id, skill_lev, to_end_time) '
	+ ' select R2.new_char_id, R1.skill_id, R1.skill_lev, R1.to_end_time ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.user_skill (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +  CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 
	+ ' where new_char_id is not null ' 
exec (@sql)


set @sql = ' insert into quest ( char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16) ' 
	+ ' select R2.new_char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16 ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.quest (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +  CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +  CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 
	+ ' where new_char_id is not null ' 

exec (@sql)


set @sql = ' insert into user_history( char_name, char_id, log_date, log_action, account_name, create_date) ' 
	+ ' select R2.new_char_name, R2.new_char_id, R1.log_date, R1.log_action, R1.account_name, R1.create_date ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.user_history (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_name, new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 
	+ ' where new_char_id is not null ' 

exec (@sql)


set @sql = ' insert into user_log  ( char_id, log_id, log_date, log_from, log_to, use_time ) '
	+ ' select R2.new_char_id, log_id, log_date, log_from, log_to, use_time  ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.user_log  (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar)  + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR) + '  and new_world_id = ' + CAST ( @new_world_id as varchar)  + '  ) ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 
	+ ' where new_char_id is not null ' 
exec (@sql)


set @sql = ' insert into shortcut_data ( char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro ) ' 
	+ ' select R2.new_char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.shortcut_data (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR)  + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +  CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar)  + ' ) ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 
	+ ' where new_char_id is not null ' 
exec (@sql)


set @sql = ' insert into user_comment ( char_name, char_id, comment, comment_date, writer, deleted ) ' 
	+ ' select R2.new_char_name, R2.new_char_id, comment, comment_date, writer, deleted  ' 
	+ ' from ' 
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select * from lin2world.dbo.user_comment  (nolock) '' ) ' 
	+ ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' +   CAST ( @old_world_id as VARCHAR)  + ' and new_world_id = ' + CAST ( @new_world_id as varchar) + ' ) ' 
	+ ' ) as R1 ' 
	+ ' left join ( select new_char_name, new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' +  CAST ( @old_world_id as VARCHAR) + ' and new_world_id = ' + CAST ( @new_world_id as varchar)  + ' ) ' 
	+ ' as R2 ' 
	+ ' on R1.char_id = R2.old_char_id ' 
	+ ' where new_char_id is not null ' 
exec (@sql)


set @sql = ' insert into pet_data ( pet_id, npc_class_id, expoint, nick_name, hp, mp, sp, meal  ) ' 
	+ ' select item_id, npc_class_id, expoint, null, hp, mp, sp, meal   ' 
	+ ' from ' 
	+ ' ( select * from user_item (nolock) where item_type = 2375 and old_world_id = ' + CAST ( @old_world_id as varchar ) + ' ) as R1 '
	+ ' left join '
	+ ' ( ' 
	+ ' select * from  ' 
	+ ' OPENROWSET ( ''SQLOLEDB'', ''' + @conn_str + ''', ' 
	+ ' '' select pet_id, npc_class_id, expoint, hp, mp, sp, meal  from lin2world.dbo.pet_data (nolock) '' ) ' 
	+ ' ) as R2 ' 
	+ ' on R1.old_item_id = R2.pet_id '
	+ ' where R2.npc_class_id is not null ' 
exec (@sql)
GO
CREATE     PROCEDURE [DBO].[lin_ReadArticle]
	@board_id		int,
	@bid			int,
	@account_id		int,
	@pledge_id		int,
	@world_id		int
AS
SET NOCOUNT ON
declare @str_board_id	nvarchar(12)
declare @str_bid	nvarchar(12)
declare @str_account_id		nvarchar(20)
declare @str_world_id	nvarchar(12)
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
set @str_board_id = cast ( @board_id as nvarchar) 
set @str_bid = cast ( @bid as nvarchar) 
set @str_account_id = cast ( @account_id as nvarchar) 
set @str_world_id = cast ( @world_id as nvarchar) 
set @table_name = 'board_' + @str_board_id

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) ) 
	return

set @sql = ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, content, datediff(ss,''1970/01/01 00:00'',post_date), datediff(ss,''1970/01/01 00:00'',modify_date), read_count, status , ip , 0 '
	+ ' , keyword , 0  from dbo.' + @table_name
	+ ' ( nolock) where bid = ' + @str_bid + ' and status = 0 ' 
exec (@sql)


if @account_id > 0
begin
	set @sql = ' update dbo.' + @table_name + ' set read_count = read_count + 1 where bid = ' + @str_bid + ' and ( account_id <> ' + @str_account_id + '  ) '
	exec (@sql)
end 

return

EXEC_FAIL:

	return
GO
CREATE PROCEDURE [DBO].[lin_ReadArticle2]
	@board_id		int,
	@bid			int,
	@account_id		int,
	@pledge_id		int,
	@world_id		int
AS
SET NOCOUNT ON
declare @str_board_id	nvarchar(12)
declare @str_bid	nvarchar(12)
declare @str_account_id		nvarchar(20)
declare @str_world_id	nvarchar(12)
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
set @str_board_id = cast ( @board_id as nvarchar) 
set @str_bid = cast ( @bid as nvarchar) 
set @str_account_id = cast ( @account_id as nvarchar) 
set @str_world_id = cast ( @world_id as nvarchar) 
set @table_name = 'board_' + @str_board_id

if ( not exists( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return

set @sql = '  select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, content, datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status , ip , 0 '
	+ ' , keyword , 0  from dbo.' + @table_name
	+ ' ( nolock) where bid = ' + @str_bid + ' and status = 0 ' 
exec (@sql)

if @account_id > 0
begin
	set @sql = ' update dbo.' + @table_name + ' set read_count = read_count + 1 where bid = ' + @str_bid + ' and ( account_id <> ' + @str_account_id + '  ) '
select @sql
end 



return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_ReadArticleThread]
	@board_id		int,
	@bid			int,
	@char_id		int,
	@world_id		int,
	@ncount		int = 5
AS
SET NOCOUNT ON
declare @str_board_id	nvarchar(12)
declare @str_bid	nvarchar(12)
declare @str_char_id	nvarchar(12)
declare @str_world_id	nvarchar(12)
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
set @str_board_id = cast ( @board_id as nvarchar) 
set @str_bid = cast ( @bid as nvarchar) 
set @str_char_id = cast ( @char_id as nvarchar) 
set @str_world_id = cast ( @world_id as nvarchar) 
set @table_name = 'board_' + @str_board_id
if ( not exists ( select * from dbo.sysobjects (nolock) where name  = @table_name ))
	return


set @sql = ' declare @ret int'
	+ ' declare @root_bid int'
	+ ' declare @threadcount int'
	+ ' set @threadcount = 0 '
	+ ' select @root_bid = root_bid from dbo.' + @table_name + ' (nolock) where bid = ' + @str_bid
	+ ' select @threadcount = count(*) from dbo.' + @table_name + ' (nolock) where root_bid = @root_bid  and status = 0 '
	+ ' select top ' + cast ( @ncount as nvarchar) + '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword , @threadcount  , 0 '
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where root_bid = @root_bid  and status = 0 order by root_bid desc, thread_order asc ' 
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE     PROCEDURE [DBO].[lin_ReadComment]
	@board_id		int,
	@bid			int,
	@ncount		int = 8
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
set @table_name = 'comment_' + cast(@board_id as nvarchar)


if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) ) 
	return


set @sql = ' declare @ret int'
	+ ' declare @commentcount int'
	+ ' set @commentcount = 0'
	+ ' select @commentcount = count(*) from dbo.' + @table_name + ' ( nolock) where bid = ' + cast ( @bid as nvarchar)
	+ ' select * from ( select top ' + cast ( @ncount as nvarchar) + ' char_name, comment , comment_tick = datediff(ss,''1970/01/01 00:00'',comment_date)  , comment_id, char_id, account_id , world_id , cc=@commentcount  '
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where bid = ' + cast ( @bid as nvarchar)
	+ ' order by comment_date desc' 
	+ ' ) as R1 '
	+ ' order by comment_tick desc '
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_RequestCharCheck]
	@old_char_name	nvarchar(50),
	@new_char_name	nvarchar(50),
	@old_char_id		int,
	@account_name	nvarchar(50),
	@account_id		int,
	@old_world_id		int,
	@new_world_id		int

AS
SET NOCOUNT ON

declare @req_count int
declare @check_field int
declare @max_request	int

if ( exists( select new_char_name from req_charmove (nolock) where account_id = @account_id    ) ) 
begin
	select -2
	RETURN -1	
end


set @check_field = 0
set @max_request = 0

select top 1 @check_field = check_field , @max_request = max_request from req_charmove_check (nolock) where world_no = @old_world_id

if ( @check_field = 1 ) 
begin
	select -3

	return -1
end

select @req_count =  count(*) from req_charmove (nolock) where old_world_id = @old_world_id
if ( @req_count > @max_request )
begin
	select -3

	update req_charmove_check set check_field = 1 where world_no = @old_world_id

	return -1
end


IF @new_char_name LIKE N' ' 
BEGIN
	select -1
	RETURN -1
END

if exists(select char_name from user_prohibit (nolock) where char_name = @new_char_name)
begin
	select -1
	RETURN -1	
end

declare @user_prohibit_word nvarchar(20)
select top 1 @user_prohibit_word = words from user_prohibit_word (nolock) where PATINDEX('%' + words + '%', @new_char_name) > 0 
if @user_prohibit_word is not null
begin
	select -1
	RETURN -1	
end

if ( exists( select new_char_name from req_charmove (nolock) where new_char_name = @new_char_name  and new_world_id = @new_world_id  ) ) 
begin
	select -1
	RETURN -1	
end

select 1
return
GO
CREATE PROCEDURE [DBO].[lin_RequestCharMove]
	@old_char_name	nvarchar(50),
	@new_char_name	nvarchar(50),
	@old_char_id		int,
	@account_name	nvarchar(50),
	@account_id		int,
	@old_world_id		int,
	@new_world_id		int

AS
SET NOCOUNT ON

declare @req_count int
declare @check_field int
declare @max_request	int

if ( exists( select new_char_name from req_charmove (nolock) where account_id = @account_id    ) ) 
begin
	select -2
	RETURN -1	
end


set @check_field = 0
set @max_request = 0

select top 1 @check_field = check_field , @max_request = max_request from req_charmove_check (nolock) where world_no = @old_world_id

if ( @check_field = 1 ) 
begin
	select -3

	return -1
end

select @req_count =  count(*) from req_charmove (nolock) where old_world_id = @old_world_id
if ( @req_count > @max_request )
begin
	select -3

	update req_charmove_check set check_field = 1 where world_no = @old_world_id

	return -1
end


IF @new_char_name LIKE N' ' 
BEGIN
	select -1
	RETURN -1
END

if exists(select char_name from user_prohibit (nolock) where char_name = @new_char_name)
begin
	select -1
	RETURN -1	
end

declare @user_prohibit_word nvarchar(20)
select top 1 @user_prohibit_word = words from user_prohibit_word (nolock) where PATINDEX('%' + words + '%', @new_char_name) > 0 
if @user_prohibit_word is not null
begin
	select -1
	RETURN -1	
end

if ( exists( select new_char_name from req_charmove (nolock) where new_char_name = @new_char_name  and new_world_id = @new_world_id  ) ) 
begin
	select -1
	RETURN -1	
end

insert into req_charmove ( old_char_name, old_char_id, account_name, account_id, old_world_id, new_world_id, new_char_name)
values ( @old_char_name, @old_char_id, @account_name, @account_id, @old_world_id, @new_world_id , @new_char_name )

if (@@ERROR <> 0 ) goto EXEC_FAILED

select 1
return

EXEC_FAILED: 
	select -1
	return
GO
CREATE PROCEDURE [DBO].[lin_SearchArticle]
	@ntop			int,
	@board_id		int,
	@search_option		int,
	@search_string		nvarchar(20),
	@keyword		nvarchar(64) = ''
AS
SET NOCOUNT ON

declare @sql nvarchar(800)
declare @where nvarchar(256)

declare @max_root_bid int
declare @search_root_bid int

set @max_root_bid = 0
select @max_root_bid = articles from board_list (nolock) where bid = @board_id

if @max_root_bid < 1 return

set @search_root_bid = @max_root_bid - 10000

set @search_string = rtrim(ltrim(@search_string))
set @search_string = replace( @search_string, N'           ', N' ')
set @search_string = replace( @search_string, N'          ', N' ')
set @search_string = replace( @search_string, N'         ', N' ')
set @search_string = replace( @search_string, N'        ', N' ')
set @search_string = replace( @search_string, N'       ', N' ')
set @search_string = replace( @search_string, N'      ', N' ')
set @search_string = replace( @search_string, N'     ', N' ')
set @search_string = replace( @search_string, N'    ', N' ')
set @search_string = replace( @search_string, N'   ', N' ')
set @search_string = replace( @search_string, N'  ', N' ')
if len(@search_string) < 1 return
if len(@search_string) > 12 return

set @keyword = replace ( @keyword , N'''', N' ')
set @keyword = replace ( @keyword , N'"', N' ')

declare @ParamDefinition nvarchar(100)
set @ParamDefinition = N'@search_root_bid int, @search_string nvarchar(20)'

if ( @search_option = 0 )
begin
	set @sql = 'select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+ ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff(ss,''1970/01/01 00:00'',post_date) , read_count, status, comment_cnt , keyword , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar) + ' ( nolock) ' 
	set @sql = @sql + '  where root_bid > @search_root_bid '
	set @sql = @sql + ' ) as R1 '
	set @search_string = N'%' + @search_string + '%'
	if len(@keyword) > 0 
		set @sql = @sql + ' where title like @search_string and status = 0  and keyword = ' + @keyword + ' ORDER by bid desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where title like @search_string and status = 0  ORDER by bid desc  option ( maxdop 1 ) ' 
	execute sp_executesql @sql, @ParamDefinition, @search_root_bid, @search_string

end
if ( @search_option = 1 ) begin
	set @sql = 'select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'',post_date)   , read_count, status, comment_cnt, keyword , article_id = 0  ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	set @sql = @sql + ' where root_bid > @search_root_bid '
	set @sql = @sql + ' ) as R1 '
	set @search_string = N'%' + @search_string + '%'
	if len( @keyword) > 0 
		set @sql = @sql + ' where char_name like @search_string  and status = 0  and keyword = ' + @keyword + ' ORDER by bid desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where char_name like @search_string  and status = 0  ORDER by bid desc  option ( maxdop 1 ) ' 
	execute sp_executesql @sql, @ParamDefinition, @search_root_bid, @search_string

end
if ( @search_option = 2 ) begin
	set @sql = 'select  top ' +  cast( @ntop as nvarchar) + ' *  from ( ' 
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate =  datediff(ss,''1970/01/01 00:00'',post_date), read_count, status, comment_cnt , keyword , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	set @sql = @sql + ' where root_bid > @search_root_bid '
	set @sql = @sql + '  ) as R1 '
	set @search_string = N'%' + @search_string + '%'
	set @sql = @sql + ' where title like @search_string and status = 0 '
	set @sql = @sql + ' UNION ALL '
	set @sql = @sql + ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( '
	set @sql = @sql + ' select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate =datediff(ss,''1970/01/01 00:00'',post_date)  , read_count, status, comment_cnt, keyword  , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	set @sql = @sql + ' where root_bid > @search_root_bid '
	set @sql = @sql + ' ) as R2 '
	if len( @keyword  ) > 0 
		set @sql = @sql + ' where char_name like @search_string and status = 0  and keyword = ' + @keyword + ' ORDER by bid desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where char_name like @search_string and status = 0  ORDER by bid desc  option ( maxdop 1 ) ' 
	execute sp_executesql @sql, @ParamDefinition, @search_root_bid, @search_string

end

if ( @search_option = 3 ) begin
	set @sql = 'select  top ' +  cast( @ntop as nvarchar) + '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword  , article_id = 0 from ( '
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'', post_date)  , read_count, status, comment_cnt, keyword , content, article_id = 0  ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	set @sql = @sql + ' where root_bid > @search_root_bid '
	set @sql = @sql + ' ) as R1 '
	set @search_string = N'%' + @search_string + '%'
	if len( @keyword  ) > 0  
		set @sql = @sql + ' where content like @search_string  and status = 0  and keyword = ' + @keyword + ' ORDER by bid desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where content like @search_string  and status = 0  ORDER by bid desc  option ( maxdop 1 ) ' 
	execute sp_executesql @sql, @ParamDefinition, @search_root_bid, @search_string

end
GO
CREATE PROCEDURE [DBO].[lin_SearchArticle2]
	@ntop			int,
	@board_id		int,
	@search_option		int,
	@search_string		nvarchar(20),
	@keyword		nvarchar(64) = ''
AS
SET NOCOUNT ON

declare @sql nvarchar(800)
declare @where nvarchar(256)

declare @max_root_bid int
declare @search_root_bid int

set @max_root_bid = 0
select @max_root_bid = articles from board_list (nolock) where bid = @board_id

if @max_root_bid < 1 return

set @search_root_bid = @max_root_bid - 20000

set @search_string = rtrim(ltrim(@search_string))
set @search_string = replace( @search_string, N'           ', N' ')
set @search_string = replace( @search_string, N'          ', N' ')
set @search_string = replace( @search_string, N'         ', N' ')
set @search_string = replace( @search_string, N'        ', N' ')
set @search_string = replace( @search_string, N'       ', N' ')
set @search_string = replace( @search_string, N'      ', N' ')
set @search_string = replace( @search_string, N'     ', N' ')
set @search_string = replace( @search_string, N'    ', N' ')
set @search_string = replace( @search_string, N'   ', N' ')
set @search_string = replace( @search_string, N'  ', N' ')
if len(@search_string) < 2 return
if len(@search_string) > 12 return

set @keyword = replace ( @keyword , N'''', N' ')
set @keyword = replace ( @keyword , N'"', N' ')

set @sql = ' declare @keyword nvarchar(64) '
	+ ' set @keyword = ''' + @keyword + ''''

if ( @search_option = 0 )
begin
	set @sql = @sql + ' select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+ ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar) + ' ( nolock) ' 
	if (@max_root_bid > 20000 ) begin 
		set @sql = @sql + '  where root_bid > ' + cast ( @search_root_bid as nvarchar )  
	end 
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and title like N''%')
	if len(@keyword) > 0 
		set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0  ORDER by ndate desc option ( maxdop 1 ) ' 
	exec (@sql)

end
if ( @search_option = 1 ) begin
	set @sql = @sql +  ' select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword , article_id = 0  ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast ( @search_root_bid as nvarchar ) 

	end
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	if len( @keyword) > 0 
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ' 
	exec (@sql)
end
if ( @search_option = 2 ) begin
	set @sql = @sql +  ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( ' 
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast ( @search_root_bid as nvarchar )
	end
	set @sql = @sql + '  ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and title like N''%')
	set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0 '
	set @sql = @sql + ' UNION ALL '
	set @sql = @sql + ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( '
	set @sql = @sql + 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword  , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast ( @search_root_bid as nvarchar )
	end 
	set @sql = @sql + ' ) as R2 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	if len( @keyword  ) > 0 
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  and keyword = @keyword ORDER by ndate desc ' 
	else
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  ORDER by ndate desc ' 
	exec (@sql)
end
if ( @search_option = 3 ) begin
	set @sql = @sql +  ' select  top ' +  cast( @ntop as nvarchar) + '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword  , article_id = 0 from ( '
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword , content, article_id = 0  ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast  ( @search_root_bid as nvarchar)
	end
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	if len( @keyword  ) > 0  
		set @sql = @sql + ' where content like N''%' + @where + '%''  and status = 0  and keyword = @keyword ORDER by ndate desc ' 
	else
		set @sql = @sql + ' where content like N''%' + @where + '%''  and status = 0  ORDER by ndate desc ' 
	exec (@sql)
end
GO
CREATE    PROCEDURE [DBO].[lin_SearchArticle_web]
	@ntop			int,
	@board_id		int,
	@search_option		int,
	@search_string		nvarchar(20),
	@keyword		nvarchar(64) = ''
AS
SET NOCOUNT ON

declare @sql nvarchar(800)
declare @where nvarchar(256)

declare @max_root_bid int
declare @search_root_bid int

set @max_root_bid = 0
select @max_root_bid = articles from board_list (nolock) where bid = @board_id

if @max_root_bid < 1 return

set @search_root_bid = @max_root_bid - 20000

set @search_string = rtrim(ltrim(@search_string))
set @search_string = replace( @search_string, N'           ', N' ')
set @search_string = replace( @search_string, N'          ', N' ')
set @search_string = replace( @search_string, N'         ', N' ')
set @search_string = replace( @search_string, N'        ', N' ')
set @search_string = replace( @search_string, N'       ', N' ')
set @search_string = replace( @search_string, N'      ', N' ')
set @search_string = replace( @search_string, N'     ', N' ')
set @search_string = replace( @search_string, N'    ', N' ')
set @search_string = replace( @search_string, N'   ', N' ')
set @search_string = replace( @search_string, N'  ', N' ')
if len(@search_string) < 1 return
if len(@search_string) > 12 return

set @keyword = replace ( @keyword , N'''', N' ')
set @keyword = replace ( @keyword , N'"', N' ')

set @sql = ' declare @keyword nvarchar(64) '
	+ ' set @keyword = ''' + @keyword + ''''

if ( @search_option = 0 )
begin
	set @sql = @sql + ' select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+ ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff(ss,''1970/01/01 00:00'',post_date) , read_count, status, comment_cnt , keyword , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar) + ' ( nolock) ' 
	if (@max_root_bid > 20000 ) begin 
		set @sql = @sql + '  where root_bid > ' + cast ( @search_root_bid as nvarchar )  
	end 
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and title like N''%')
	if len(@keyword) > 0 
		set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ' 
	exec (@sql)

end
if ( @search_option = 1 ) begin
	set @sql = @sql +  ' select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'',post_date)   , read_count, status, comment_cnt, keyword , article_id = 0  ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast ( @search_root_bid as nvarchar ) 

	end
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	if len( @keyword) > 0 
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ' 
	exec (@sql)
end
if ( @search_option = 2 ) begin
	set @sql = @sql +  ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( ' 
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate =  datediff(ss,''1970/01/01 00:00'',post_date), read_count, status, comment_cnt , keyword , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast ( @search_root_bid as nvarchar )
	end
	set @sql = @sql + '  ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and title like N''%')
	set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0 '
	set @sql = @sql + ' UNION ALL '
	set @sql = @sql + ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( '
	set @sql = @sql + 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate =datediff(ss,''1970/01/01 00:00'',post_date)  , read_count, status, comment_cnt, keyword  , article_id = 0 ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast ( @search_root_bid as nvarchar )
	end 
	set @sql = @sql + ' ) as R2 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	if len( @keyword  ) > 0 
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ' 
	exec (@sql)
end
if ( @search_option = 3 ) begin
	set @sql = @sql +  ' select  top ' +  cast( @ntop as nvarchar) + '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword  , article_id = 0 from ( '
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'', post_date)  , read_count, status, comment_cnt, keyword , content, article_id = 0  ' 
		+ ' from dbo.board_' + cast ( @board_id as nvarchar)  + ' ( nolock) ' 
	if ( @max_root_bid > 20000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast  ( @search_root_bid as nvarchar)
	end
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	if len( @keyword  ) > 0  
		set @sql = @sql + ' where content like N''%' + @where + '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ' 
	else
		set @sql = @sql + ' where content like N''%' + @where + '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ' 
	exec (@sql)
end
GO
CREATE PROCEDURE [DBO].[lin_SetAnnounce]
	@announce_id	int,
	@title		nvarchar(128),
	@content	nvarchar(3000),
	@deleted	tinyint
AS
SET NOCOUNT ON
if @deleted = 1 
begin
	update board_announce set deleted = 1 where announce_id = @announce_id
end else begin
	if (@title is null ) or (@content is null)
	begin
		update board_announce set deleted = 0 where announce_id = @announce_id
	end else begin
		update board_announce set title=@title, content=@content where announce_id = @announce_id
	end
end
GO
CREATE PROCEDURE [DBO].[lin_SetBoardl2off]
	@char_id	int,
	@node_l2off	nvarchar(50),
	@bid		int,
	@world_id	smallint,
	@permission	int
AS
SET NOCOUNT ON
declare @boardcount int
select @boardcount = count(*) from board_list (nolock) where bid = @bid
if @boardcount >0
begin
	update board_list set l2off = @node_l2off where bid = @bid and world_id = @world_id
end
GO
CREATE PROCEDURE [DBO].[lin_SetBoardRights]
	@type		int,
	@char_id	int,
	@pledge_id	int,
	@bid		int,
	@world_id	int,
	@permission	int
AS
SET NOCOUNT ON
declare @scount int
set @scount = 0
if ( @type  = 1 )
begin
	select @scount = count(*) from board_rest (nolock) 
	where char_id = @char_id and bid = @bid and world_id = @world_id
	
	if ( @scount > 0 )
	begin
		update board_rest set permission = @permission where char_id = @char_id and bid = @bid and world_id = @world_id
	end else begin
		insert into board_rest ( char_id, pledge_id, bid, world_id, permission  ) values
		( @char_id, 0, @bid, @world_id, @permission )
	end
end 
else if ( @type = 2)
begin
	select @scount = count(*) from board_rest (nolock) 
	where pledge_id = @pledge_id and bid = @bid and world_id = @world_id	
	if ( @scount > 0 )
	begin
		update board_rest set permission = @permission where pledge_id = @pledge_id and bid = @bid and world_id = @world_id
	end else begin
		insert into board_rest ( char_id, pledge_id, bid, world_id, permission  ) values
		( 0, @pledge_id, @bid, @world_id, @permission )
	end
end
GO
CREATE PROCEDURE [DBO].[lin_SetFavorite]
	@char_id		int,
	@world_id		int,
	@fav_name		nvarchar(50),
	@url_string		nvarchar(50),
	@arg1			int,
	@arg2			int,
	@arg3			int,
	@arg4			int,
	@arg5			int,
	@arg6			nvarchar(20)
AS
SET NOCOUNT ON
declare @rowcount int
set @rowcount = 0
select @rowcount = count(*) from board_favorite (nolock)
where char_id = @char_id and world_id = @world_id and url_string = @url_string and arg1 = @arg1 and arg2 = @arg2 and arg3 = @arg3 and arg4 = @arg4 and arg5 = @arg5 and arg6 = @arg6
if ( @rowcount = 1 )
begin
	update board_favorite 
	set make_date = getdate()
	where  char_id = @char_id and world_id = @world_id and url_string = @url_string and arg1 = @arg1 and arg2 = @arg2 and arg3 = @arg3 and arg4 = @arg4 and arg5 = @arg5 and arg6 = @arg6
end else begin
	insert into board_favorite( char_id, world_id, fav_name, url_string, arg1, arg2, arg3, arg4, arg5, arg6 )
	values
	(@char_id, @world_id, @fav_name, @url_string, @arg1, @arg2, @arg3, @arg4, @arg5, @arg6 )
end
GO
CREATE PROCEDURE [DBO].[lin_SetRest]
	@char_id	int,
	@bid		int,
	@permission	int,
	@world_id	int
AS
SET NOCOUNT ON
declare @perm int
select @perm = permission from board_rest (nolock) where char_id = @char_id and bid = @bid and world_id = @world_id
if @@ROWCOUNT < 1
begin
	insert into board_rest (char_id, bid, world_id, permission) values ( @char_id, @bid, @world_id, @permission)
end else begin
	update board_rest set permission = @permission where char_id = @char_id and bid = @bid and world_id = @world_id
end
GO
CREATE PROCEDURE [DBO].[lin_UpdateMemo]
	@memo_id		int,
	@memo_title		nvarchar(128),
	@memo_text		nvarchar(4000)
AS
SET NOCOUNT ON

update user_memo
set memo_title = @memo_title, memo_text = @memo_text
where memo_id = @memo_id
GO
CREATE PROCEDURE [DBO].[lin_WriteArticle]
	@board_id		int,
	@parent_bid		int,
	@char_id		int,
	@char_name		nvarchar(50),
	@account_id		int,
	@account_name	nvarchar(50),
	@world_id		smallint,
	@title			nvarchar(128),
	@content		nvarchar(3000),
	@ip			nvarchar(20),
	@keyword		nvarchar(20) = '' 
AS
SET NOCOUNT ON

declare @table_name nvarchar(64)
declare @sql nvarchar(4000)
declare @bid nvarchar(32)
set @table_name = 'board_' + cast(@board_id as nvarchar)
if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return



declare @per int
declare @per2 int
select @per = permission from board_list (nolock) where bid = @board_id

if ( ( @per & 4  <> 4) or ( @per & 8 <> 8) ) 
begin
	set @per2 = 0
	select @per2 = permission from board_rest (nolock) where bid = @board_id and char_id = @char_id and world_id = @world_id

	if ( ( @per2 & 4  <> 4) or ( @per2 & 8 <> 8) ) return
end 

set @title =  replace ( @title , N'''', nchar(127) )
set @content = replace ( @content , N'''', nchar(127) )


if @parent_bid = 0 
begin
	set @sql = N'insert into dbo.' + @table_name + N' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword ) values ( '
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ cast( @char_id as nvarchar) + N' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + '''  , ' 
		+ cast( @world_id as nvarchar) + N' , N''' 
		+ @title + N''' , N'''
		+ @ip + N'''  , N'''
		+ @keyword + '''  '
		+ ' ) '

	exec (@sql)

	if @@ERROR <> 0 goto EXEC_FAIL
	set @bid = cast (@@IDENTITY as nvarchar)

	set @sql = N' update dbo.' + @table_name + N' set root_bid  = ' + @bid + N' , parent_bid = ' + @bid + N', content = N''' + @content + ''' where bid = ' + @bid
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = 'update board_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' +  cast(@board_id as nvarchar)
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	return
end 
set @sql = 'select * from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as  nvarchar)
exec (@sql)
if @@ROWCOUNT = 0 goto EXEC_FAIL
set @sql = N'insert into dbo.' + @table_name + N' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword ) values ( '
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ cast( @char_id as nvarchar) + ' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + '''  , ' 
		+ cast( @world_id as nvarchar) + ' , N''' 
		+ @title + ''' , N'''
		+ @ip + '''  , N'''
		+ @keyword + '''  '
		+ ' ) '
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @bid = cast (@@IDENTITY as nvarchar)
set @sql = N' update dbo.' + @table_name + N' set content = N''' + @content + ''' where bid = ' + @bid
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @sql = '  declare @p_root_bid int '
	+ ' declare @p_thread_order smallint '
	+ ' declare @p_step smallint ' 
	+ ' declare @thread_order_cmp smallint '
	+ ' select @p_root_bid = root_bid, @p_thread_order=thread_order, @p_step=step from dbo.' + @table_name  + ' (nolock) where bid = ' + cast(@parent_bid as nvarchar)
	+ ' select @thread_order_cmp = max( thread_order)  from dbo.' + @table_name + ' (nolock) where parent_bid = ' + cast(@parent_bid as nvarchar)
	+ ' if @thread_order_cmp is null '
		+ ' select @thread_order_cmp = max( thread_order)  from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as nvarchar) 
	+ ' update dbo.' + @table_name + ' set thread_order = thread_order + 1 where root_bid = @p_root_bid and thread_order > @thread_order_cmp '
	+ ' update dbo.' + @table_name + ' set root_bid=@p_root_bid, thread_order = @thread_order_cmp + 1 , step = @p_step + 1 , parent_bid = ' + cast ( @parent_bid as nvarchar) + ' where bid = ' + @bid
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @sql = 'update board_list set articles = articles + 1 , new_articles = new_articles + 1  where bid = ' +  cast(@board_id as nvarchar)

exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
GO
CREATE PROCEDURE [DBO].[lin_WriteArticle2]
	@board_id		int,
	@parent_bid		int,
	@char_id		int,
	@char_name		nvarchar(50),
	@account_id		int,
	@account_name	nvarchar(50),
	@world_id		smallint,
	@title			nvarchar(128),
	@content		nvarchar(3000),
	@ip			nvarchar(20),
	@keyword		nvarchar(20) = '' 
AS
SET NOCOUNT ON

declare @table_name nvarchar(64)
declare @sql nvarchar(4000)
declare @bid nvarchar(32)
set @table_name = 'board_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return


declare @per int
declare @per2 int
select @per = permission from board_list (nolock) where bid = @board_id

set @per = 31

if ( ( @per & 4  <> 4) or ( @per & 8 <> 8) ) 
begin
	set @per2 = 0
	select @per2 = permission from board_rest (nolock) where bid = @board_id and char_id = @char_id and world_id = @world_id

	if ( ( @per2 & 4  <> 4) or ( @per2 & 8 <> 8) ) return
end 

set @title =  replace ( @title , '''', char(127) )
set @content = replace ( @content , '''', char(127) )


if @parent_bid = 0 
begin
	set @sql = 'insert into dbo.' + @table_name + ' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword ) values ( '
		+ ' 0 , ' 
		+ ' 0 , ' 
		+ ' 0 , ' 
		+ ' 0 , ' 
		+ cast( @char_id as nvarchar) + ' , ''' 
		+ @char_name + '''  , ' 
		+ cast( @account_id as nvarchar) + ' , ''' 
		+ @account_name + '''  , ' 
		+ cast( @world_id as nvarchar) + ' , ''' 
		+ @title + ''' , '''
		+ @ip + '''  , '''
		+ @keyword + '''  '
		+ ' ) '
	exec (@sql)

	if @@ERROR <> 0 goto EXEC_FAIL
	set @bid = cast (@@IDENTITY as nvarchar)

	set @sql = ' update dbo.' + @table_name + ' set root_bid  = ' + @bid + ' , parent_bid = ' + @bid + ', content = ''' + @content + ''' where bid = ' + @bid

select @sql

	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = 'update board_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' +  cast(@board_id as nvarchar)
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	return
end 
set @sql = 'select * from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as  nvarchar)
exec (@sql)
if @@ROWCOUNT = 0 goto EXEC_FAIL
set @sql = 'insert into dbo.' + @table_name + ' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword ) values ( '
		+ ' 0 , ' 
		+ ' 0 , ' 
		+ ' 0 , ' 
		+ ' 0 , ' 
		+ cast( @char_id as nvarchar) + ' , ''' 
		+ @char_name + '''  , ' 
		+ cast( @account_id as nvarchar) + ' , ''' 
		+ @account_name + '''  , ' 
		+ cast( @world_id as nvarchar) + ' , ''' 
		+ @title + ''' , '''
		+ @ip + '''  , '''
		+ @keyword + '''  '
		+ ' ) '
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @bid = cast (@@IDENTITY as nvarchar)
set @sql = ' update dbo.' + @table_name + ' set content = ''' + @content + ''' where bid = ' + @bid
select @sql

exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @sql = '  declare @p_root_bid int '
	+ ' declare @p_thread_order smallint '
	+ ' declare @p_step smallint ' 
	+ ' declare @thread_order_cmp smallint '
	+ ' select @p_root_bid = root_bid, @p_thread_order=thread_order, @p_step=step from dbo.' + @table_name  + ' (nolock) where bid = ' + cast(@parent_bid as nvarchar)
	+ ' select @thread_order_cmp = max( thread_order)  from dbo.' + @table_name + ' (nolock) where parent_bid = ' + cast(@parent_bid as nvarchar)
	+ ' if @thread_order_cmp is null '
		+ ' select @thread_order_cmp = max( thread_order)  from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as nvarchar) 
	+ ' update dbo.' + @table_name + ' set thread_order = thread_order + 1 where root_bid = @p_root_bid and thread_order > @thread_order_cmp '
	+ ' update dbo.' + @table_name + ' set root_bid=@p_root_bid, thread_order = @thread_order_cmp + 1 , step = @p_step + 1 , parent_bid = ' + cast ( @parent_bid as nvarchar) + ' where bid = ' + @bid
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @sql = 'update board_list set articles = articles + 1 where bid = ' +  cast(@board_id as nvarchar)
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
GO
CREATE PROCEDURE [DBO].[lin_WriteArticle3]
	@board_id		int,
	@parent_bid		int,
	@char_id		int,
	@char_name		nvarchar(50),
	@account_id		int,
	@account_name	nvarchar(50),
	@world_id		smallint,
	@title			nvarchar(128),
	@content		nvarchar(3000),
	@ip			nvarchar(20),
	@keyword		nvarchar(20) = '' 
AS
SET NOCOUNT ON

declare @table_name nvarchar(64)
declare @sql nvarchar(4000)
declare @bid nvarchar(32)
set @table_name = 'board_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return



set @title =  replace ( @title , N'''', nchar(127) )
set @content = replace ( @content , N'''', nchar(127) )


if @parent_bid = 0 
begin
	set @sql = N'insert into dbo.' + @table_name + N' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword ) values ( '
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ cast( @char_id as nvarchar) + N' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + '''  , ' 
		+ cast( @world_id as nvarchar) + N' , N''' 
		+ @title + N''' , N'''
		+ @ip + N'''  , N'''
		+ @keyword + '''  '
		+ ' ) '

	exec (@sql)

	if @@ERROR <> 0 goto EXEC_FAIL
	set @bid = cast (@@IDENTITY as nvarchar)

	set @sql = N' update dbo.' + @table_name + N' set root_bid  = ' + @bid + N' , parent_bid = ' + @bid + N', content = N''' + @content + ''' where bid = ' + @bid
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = 'update board_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' +  cast(@board_id as nvarchar)
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	return
end 
set @sql = 'select * from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as  nvarchar)
exec (@sql)
if @@ROWCOUNT = 0 goto EXEC_FAIL
set @sql = N'insert into dbo.' + @table_name + N' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword ) values ( '
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ N' 0 , ' 
		+ cast( @char_id as nvarchar) + ' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + '''  , ' 
		+ cast( @world_id as nvarchar) + ' , N''' 
		+ @title + ''' , N'''
		+ @ip + '''  , N'''
		+ @keyword + '''  '
		+ ' ) '
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @bid = cast (@@IDENTITY as nvarchar)
set @sql = N' update dbo.' + @table_name + N' set content = N''' + @content + ''' where bid = ' + @bid
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @sql = '  declare @p_root_bid int '
	+ ' declare @p_thread_order smallint '
	+ ' declare @p_step smallint ' 
	+ ' declare @thread_order_cmp smallint '
	+ ' select @p_root_bid = root_bid, @p_thread_order=thread_order, @p_step=step from dbo.' + @table_name  + ' (nolock) where bid = ' + cast(@parent_bid as nvarchar)
	+ ' select @thread_order_cmp = max( thread_order)  from dbo.' + @table_name + ' (nolock) where parent_bid = ' + cast(@parent_bid as nvarchar)
	+ ' if @thread_order_cmp is null '
		+ ' select @thread_order_cmp = max( thread_order)  from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as nvarchar) 
	+ ' update dbo.' + @table_name + ' set thread_order = thread_order + 1 where root_bid = @p_root_bid and thread_order > @thread_order_cmp '
	+ ' update dbo.' + @table_name + ' set root_bid=@p_root_bid, thread_order = @thread_order_cmp + 1 , step = @p_step + 1 , parent_bid = ' + cast ( @parent_bid as nvarchar) + ' where bid = ' + @bid
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @sql = 'update board_list set articles = articles + 1 , new_articles = new_articles + 1  where bid = ' +  cast(@board_id as nvarchar)

exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
GO
CREATE PROCEDURE [DBO].[lin_WriteComment]
	@board_id		int,
	@bid			int,
	@char_id		int,
	@char_name		nvarchar(50),
	@account_id		int,
	@account_name	nvarchar(50),
	@world_id		smallint,
	@comment		nvarchar(128)
AS
SET NOCOUNT ON
declare @table_name nvarchar(64)
declare @sql nvarchar(1024)
set @table_name = 'comment_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return



declare @per int
declare @per2 int
select @per = permission from board_list (nolock) where bid = @board_id
if (@per = 4)
begin
	set @per2 = 0
	select @per2 = permission from board_rest (nolock) where bid = @board_id and char_id = @char_id	
	if @per2 = 0
	begin
		return
	end
end
	set @sql = N'insert into dbo.' + @table_name + N' ( bid, char_id, char_name, account_id, account_name, world_id, comment ) values ( '
		+ cast( @bid as nvarchar) + N' , ' 
		+ cast( @char_id as nvarchar) + N' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + N'''  , ' 
		+ cast( @world_id as nvarchar) + N' , N''' 
		+ @comment + N'''  '
		+ N' ) '
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = ' update dbo.board_' + cast( @board_id  as nvarchar)  + ' set comment_cnt = comment_cnt + 1 where  bid = ' +  cast( @bid as nvarchar) 
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
GO
CREATE PROCEDURE [DBO].[lin_WriteComment2]
	@board_id		int,
	@bid			int,
	@char_id		int,
	@char_name		nvarchar(50),
	@account_id		int,
	@account_name	nvarchar(50),
	@world_id		smallint,
	@comment		nvarchar(128)
AS
SET NOCOUNT ON
declare @table_name nvarchar(64)
declare @sql nvarchar(1024)
set @table_name = 'comment_' + cast(@board_id as nvarchar)


if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return



	set @sql = N'insert into dbo.' + @table_name + N' ( bid, char_id, char_name, account_id, account_name, world_id, comment ) values ( '
		+ cast( @bid as nvarchar) + N' , ' 
		+ cast( @char_id as nvarchar) + N' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + N'''  , ' 
		+ cast( @world_id as nvarchar) + N' , N''' 
		+ @comment + N'''  '
		+ N' ) '
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = ' update dbo.board_' + cast( @board_id  as nvarchar)  + ' set comment_cnt = comment_cnt + 1 where  bid = ' +  cast( @bid as nvarchar) 
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
GO
CREATE PROCEDURE [DBO].[set_index]
	@table_name		nvarchar(32)
AS

SET NOCOUNT ON

declare @sql		nvarchar(1024)

set @sql = 'DROP INDEX dbo.' + @table_name + '.ix_' + @table_name + '_1 '
	+ 'DROP INDEX dbo.' + @table_name + '.ix_' + @table_name + '_2 '
	+ ' CREATE CLUSTERED INDEX ix_' + @table_name + '_1 ON dbo.' + @table_name
	+ ' 	( '
	+ ' 	root_bid DESC, '
	+ ' 	thread_order '
	+ ' 	) ON [PRIMARY] '
 exec (@sql)
GO
create procedure sp_updateindex
(
	@world_id  int
)
as

declare @sql nvarchar(1024)
declare @str_world_id nvarchar(10)

set @str_world_id = cast ( @world_id as nvarchar)

set @sql = ' DROP INDEX dbo.board_' + @str_world_id + '.IX_board_' + @str_world_id 
select @sql
exec (@sql)

set @sql = ' DROP INDEX dbo.board_' + @str_world_id + '.IX_board_' + @str_world_id + '_1'
select @sql
exec (@sql)

set @sql = ' CREATE NONCLUSTERED  INDEX IX_boardt_' + @str_world_id  + ' ON dbo.board_' + @str_world_id  + '  ( bid DESC ) WITH FILLFACTOR = 90 ON [PRIMARY] '
select @sql
exec (@sql)

set @sql = ' CREATE CLUSTERED INDEX IX_boardt_' + @str_world_id  +'_1 ON dbo.board_' + @str_world_id + '  ( root_bid desc, thread_order asc ) WITH FILLFACTOR = 90 ON [PRIMARY] '
select @sql
exec (@sql)
GO
CREATE proc table_info
as


declare @id	int			
declare @type	character(2) 		
declare	@pages	int			
declare @dbname sysname
declare @dbsize dec(15,0)
declare @bytesperpage	dec(15,0)
declare @pagesperMB		dec(15,0)

create table #spt_space
(
	objid		int null,
	rows		int null,
	reserved	dec(15) null,
	data		dec(15) null,
	indexp		dec(15) null,
	unused		dec(15) null
)

set nocount on

declare c_tables cursor for
select	id
from	sysobjects
where	xtype = 'U'

open c_tables

fetch next from c_tables
into @id

while @@fetch_status = 0
begin

	
	insert into #spt_space (objid, reserved)
		select objid = @id, sum(reserved)
			from sysindexes
				where indid in (0, 1, 255)
					and id = @id

	select @pages = sum(dpages)
			from sysindexes
				where indid < 2
					and id = @id
	select @pages = @pages + isnull(sum(used), 0)
		from sysindexes
			where indid = 255
				and id = @id
	update #spt_space
		set data = @pages
	where objid = @id


	
	update #spt_space
		set indexp = (select sum(used)
				from sysindexes
				where indid in (0, 1, 255)
				and id = @id)
			    - data
		where objid = @id

	
	update #spt_space
		set unused = reserved
				- (select sum(used)
					from sysindexes
						where indid in (0, 1, 255)
						and id = @id)
		where objid = @id

	update #spt_space
		set rows = i.rows
			from sysindexes i
				where i.indid < 2
				and i.id = @id
				and objid = @id

	fetch next from c_tables
	into @id
end

 


select 	TableName = (select left(name,60) from sysobjects where id = objid),
	Rows = convert(char(11), rows),
	ReservedKB = ltrim(str(reserved * d.low / 1024.,15,0)),
	DataKB = ltrim(str(data * d.low / 1024.,15,0)),
	IndexSizeKB = ltrim(str(indexp * d.low / 1024.,15,0)),
	UnusedKB = ltrim(str(unused * d.low / 1024.,15,0))
		
from 	#spt_space, master.dbo.spt_values d
where 	d.number = 1
and 	d.type = 'E'
order by tablename


drop table #spt_space
close c_tables
deallocate c_tables
