-- lin2clancomm: 34 comando(s) `procedure` do MSSQL ainda nao traduzidos

CREATE PROCEDURE [DBO].[lin_DelArticle]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@option		int
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @str_bid	nvarchar(12)
declare @str_boardid	nvarchar(12)

set @table_name = 'clanbbs_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name= @table_name ) )
	return


set @str_bid = cast( @bid as nvarchar)
set @str_boardid = cast( @board_id as nvarchar)
if (@option =  0 )
begin
	set @sql = ' update dbo.' + @table_name + ' set status = 0 where bid = ' + @str_bid + ' and status = 1 '
	exec (@sql)
	set @sql = 'update dbo.clanbbs_list set articles = articles + 1 where bid = ' + @str_boardid + ' and board_type = ' + cast ( @board_type as nvarchar) 
	exec (@sql)
end
if (@option =  1 )
begin
	set @sql = ' select * from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 0 and datediff( d, post_date , getdate() ) = 0 ' 
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.clanbbs_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' + @str_boardid + ' and  board_type = ' + cast ( @board_type as nvarchar) 
		exec (@sql)
	end
	set @sql = ' update dbo.' + @table_name + ' set status = 1 where bid = ' + @str_bid + ' and status = 0 ' 
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.clanbbs_list set articles = articles - 1 where bid = ' + @str_boardid + ' and board_type = ' + cast ( @board_type as nvarchar) 
		exec (@sql)
	end
end
if (@option = 2)
begin
	set @sql = ' select * from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 0 and datediff( d, post_date , getdate() ) = 0 ' 
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.clanbbs_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' + @str_boardid + ' and board_type = ' + cast ( @board_type as nvarchar) 
		exec (@sql)
	end
	set @sql = ' delete from dbo.' + @table_name + ' where bid = ' + @str_bid + ' and status = 0 '
	exec (@sql)
	if ( @@ROWCOUNT > 0)
	begin
		set @sql = 'update dbo.clanbbs_list set articles = articles - 1 where articles > 0 and bid = ' + @str_boardid + ' and board_type = ' + cast ( @board_type as nvarchar) 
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
	@board_type	int,
	@delete_option	int

AS
SET NOCOUNT ON
declare @sql nvarchar(512)
declare @bid int
	if @delete_option = 0
	begin
		update clanbbs_list set deleted = 0 where bid = @board_id
	end 
	if @delete_option = 1
	begin
		update clanbbs_list set deleted = 1 where bid = @board_id
	end 
	if @delete_option = 2
	begin
			delete clanbbs_list where bid = @board_id and board_type = @board_type
	
	end
GO
CREATE PROCEDURE [DBO].[lin_DelComment]
	@board_id		int,
	@board_type		int,
	@comment_id		int,
	@option		int
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @str_commentid	nvarchar(12)
set @table_name = 'clancmt_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name= @table_name ) )
	return

set @str_commentid = cast( @comment_id as nvarchar)
if (@option =  3 )
begin
	set @sql = ' declare @bid int'
		+ ' select @bid = bid from dbo.' + @table_name + ' where comment_id = ' + @str_commentid
		+ ' update dbo.clanbbs_' + cast(@board_id as nvarchar) + ' set comment_cnt = comment_cnt - 1 where bid = @bid and comment_cnt > 0 and board_type = ' + cast ( @board_type as nvarchar )
	exec (@sql)
	set @sql = ' delete from dbo.' + @table_name + ' where comment_id = ' + @str_commentid
	exec (@sql)

end 
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_Delete]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@comment_id		int,
	@option		int
AS
SET NOCOUNT ON

declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
declare @str_bid	nvarchar(12)

set @table_name = 'clanbbs_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return

if @option = 0 or @option = 1 or @option = 2 
begin
	exec lin_DelArticle @board_id, @board_type, @bid, @option
end else if @option = 3 
begin
	exec lin_DelComment @board_id, @board_type, @comment_id, @option
end
return
GO
CREATE PROCEDURE [DBO].[lin_GetArticleList]
	@board_id		int,
	@board_type		int,
	@page			int,
	@page_size		int = 0,
	@world_id		int=0,
	@pledge_id		int=0,
	@char_id		int=0,
	@pledge_owner		int = 0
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
set @table_name = 'clanbbs_' + @str_board_id

declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0

select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type 

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public


if ( @pledge_owner = 1 and @inpledge_id = @pledge_id )
	set @per = @per | 127

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3

if ( ( @per & 1 ) <> 1 )
	return 

if @page_size = 0
	select @top = page_size * @page from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type
else
	set @top = @page_size * @page

if @top < 1 return

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return

set @sql =  ' select top  ' + cast( @top as nvarchar)  + ' root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ) , datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword , article_id  '
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where status = 0 and root_bid > 0  and board_type = ' +  cast ( @board_type as nvarchar ) + ' order by root_bid desc, thread_order asc ' 
exec (@sql)

return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_GetBID]
	@world_id		int,
	@pledge_id		int

AS
SET NOCOUNT ON

select bid from clanbbs_bid (nolock) where world_id = @world_id and pledge_id = @pledge_id
GO
CREATE PROCEDURE [DBO].[lin_GetBoardAdmin]
	@bid		int,
	@board_type	int,
	@world_id	int

AS
SET NOCOUNT ON


select char_id, permission  from clanbbs_rest (nolock) where bid = @bid and world_id = @world_id and board_type = @board_type order by char_id asc
GO
CREATE PROCEDURE [DBO].[lin_GetBoardID]
	@world_id	int,
	@pledge_id	int,
	@class_id	int
AS

SET NOCOUNT ON
GO
CREATE PROCEDURE [DBO].[lin_GetBoardPage]
	@board_id		int,
	@board_type		int
AS
SET NOCOUNT ON

select page_size,  articles, name from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type
GO
CREATE PROCEDURE [DBO].[lin_GetBoardPermission]
	@char_id	int,
	@bid		int,
	@board_type	int,
	@world_id	int

AS
SET NOCOUNT ON

select permission  from clanbbs_rest (nolock) where bid = @bid and world_id = @world_id and char_id = @char_id and board_type = @board_type
GO
CREATE PROCEDURE [DBO].[lin_GetBoardRights]
	@char_id	int,
	@pledge_id	int,
	@bid		int,
	@board_type	int,
	@world_id	int
AS
SET NOCOUNT ON

declare @page_size int
declare @articles int
declare @name nvarchar(64)
declare @per1 int
declare @per2 int
declare @per3 int
declare @rights int
declare @inpledge int

set @per1= 0
set @per2 = 0
set @per3 = 0
set @rights  = 0
set @inpledge = 0

select @page_size = isnull(page_size, 0) , @articles = isnull( articles, 0) , @name = name, @per1 = isnull( per_public , 0) , @per2 = isnull( per_clan, 0 ) , @inpledge = isnull( pledge_id, 0 ) from clanbbs_list (nolock) where bid = @bid and board_type= @board_type
select @per3 = isnull( permission , 0) from clanbbs_rest (nolock) where bid = @bid and board_type = @board_type

set @rights = @per1 | @per3

if ( @inpledge = @pledge_id )
	set @rights = @rights | @per2

select @page_size, @articles, @name, @rights
GO
CREATE PROCEDURE [DBO].[lin_GetBoardTree]
	@board_id		int,
	@board_type		int
AS
SET NOCOUNT ON


select parent_bid, bid, name, description, type, per_public , board_type, pledge_id  from clanbbs_list (nolock) 
where bid = @board_id and board_type = @board_type
GO
CREATE PROCEDURE [DBO].[lin_GetClanBoardList]
	@world_id	int,
	@pledge_id	int

AS
SET NOCOUNT ON

select list_id, bid, board_type,  name, description, per_public, per_clan from clanbbs_list (nolock) where deleted = 0 and world_id = @world_id and pledge_id = @pledge_id
GO
CREATE PROCEDURE [DBO].[lin_GetIntro]
	@world_id	int,
	@pledge_id	int
AS
SET NOCOUNT ON

select bid, intro from (
select world_id, pledge_id, bid from clanbbs_bid (nolock) where  world_id = @world_id and pledge_id = @pledge_id
) as R1
left join ( select world_id, pledge_id, intro from clanbbs_intro (nolock) where world_id = @world_id and pledge_id = @pledge_id )  as R2
on R1.world_id = R2.world_id and R1.pledge_id = R2.pledge_id
GO
CREATE PROCEDURE [DBO].[lin_GetKeyword]
	@bid	int,
	@board_type	int
AS
SET NOCOUNT ON

declare @keyword_type int

select @keyword_type = keyword_type from clanbbs_list (nolock) where bid = @bid and board_type = @board_type

select field_key from clanbbs_keyword (nolock)
where field_type = @keyword_type
order by field_order asc
GO
CREATE PROCEDURE [DBO].[lin_GetPledgeList]
	@world_id		int,
	@search_option		int,
	@keyword		nvarchar(64),
	@npage		int = 1,
	@npagesize		int = 10

AS

SET NOCOUNT ON

declare @nrows int
declare @sql nvarchar( 1024)

set @nrows = @npage * @npagesize

if len(@keyword) > 0
begin
	if (@search_option = 0)
	begin
		set @sql =  ' declare @rowcount int '
			+ ' set @rowcount = 0 '
			+ ' select @rowcount = count(*) from clanbbs_bid (nolock) where world_id =  '  + cast ( @world_id as nvarchar ) + ' and pledge_name like ''%' + @keyword  + '%'' '
			+  ' select R1.*, R2.intro from ( select  top ' +  cast ( @nrows as nvarchar ) + ' bid , pledge_id, pledge_name, owner_name , npage=( (@rowcount -1 ) / ' + cast ( @npagesize as nvarchar ) + ' ) + 1  from clanbbs_bid (nolock) where world_id = '  + cast ( @world_id as nvarchar ) + ' and pledge_name like ''%' + @keyword  + '%'' order by pledge_name asc  ) as R1 left join ( select * from clanbbs_intro (nolock) where world_id = ' +  cast ( @world_id as nvarchar )  + ' ) as R2 on R1.pledge_id = R2.pledge_id  order by pledge_name asc   '
	end else 
	begin
		set @sql =  ' declare @rowcount int '
			+ ' set @rowcount = 0 '
			+ ' select @rowcount = count(*) from clanbbs_bid (nolock) where world_id =  '  + cast ( @world_id as nvarchar ) + ' and owner_name like ''%' + @keyword  + '%'' '
			+  ' select R1.*, R2.intro from ( select  top ' +  cast ( @nrows as nvarchar ) + ' bid , pledge_id, pledge_name, owner_name , npage=( (@rowcount -1 ) / ' + cast ( @npagesize as nvarchar ) + ' ) + 1  from clanbbs_bid (nolock) where world_id = '  + cast ( @world_id as nvarchar ) + ' and owner_name like ''%' + @keyword  + '%'' order by pledge_name asc  ) as R1 left join ( select * from clanbbs_intro (nolock) where world_id = ' +  cast ( @world_id as nvarchar )  + ' ) as R2 on R1.pledge_id = R2.pledge_id  order by pledge_name asc   '
	end

end else begin
	set @sql =  ' declare @rowcount int '
		+ ' set @rowcount = 0 '
		+ ' select @rowcount = count(*) from clanbbs_bid (nolock) where world_id =  '  + cast ( @world_id as nvarchar )
		+  ' select R1.*, R2.intro from ( select  top ' +  cast ( @nrows as nvarchar ) + ' bid , pledge_id, pledge_name, owner_name ,  npage=( (@rowcount -1 ) / ' + cast ( @npagesize as nvarchar ) + ' ) + 1   from clanbbs_bid (nolock) where world_id = '  + cast ( @world_id as nvarchar ) + ' order by pledge_name asc ) as R1 left join ( select * from clanbbs_intro (nolock) where world_id = ' +  cast ( @world_id as nvarchar )  + ' ) as R2 on R1.pledge_id = R2.pledge_id  order by pledge_name asc   '

end

exec ( @sql )
GO
CREATE PROCEDURE [DBO].[lin_InitNewArticles]
AS
set nocount on
update board_list set new_articles = 0
GO
CREATE PROCEDURE [DBO].[lin_LoadBoardID]

AS

SET NOCOUNT ON

select bid, board_type from clanbbs_list (nolock)
GO
CREATE PROCEDURE [DBO].[lin_MakeBoard]
	@board_type	int,
	@name	nvarchar(50),
	@description	nvarchar(200),
	@type		int,
	@admin		nvarchar(50),
	@permission	int,
	@perclan	int,
	@pledge_id	int,
	@world_id	smallint,
	@page_size	smallint=12,
	@keyword	int=0,
	@pledge_name	nvarchar(64)='',
	@owner_name	nvarchar(64)=''

AS
SET NOCOUNT ON

declare @bid int
declare @return int
declare @sql nvarchar(1024)
declare @table_name nvarchar(64)
declare @board_id int
declare @node_id int
declare @identity nvarchar(12)
declare @bmake int

set @return = 0
set @bmake = 0
set @bid = 0
select @bid = bid from clanbbs_bid (nolock) where world_id = @world_id and pledge_id = @pledge_id

if @bid is null or @bid = 0 
begin
	insert into clanbbs_bid ( world_id, pledge_id, pledge_name, owner_name ) values ( @world_id, @pledge_id , @pledge_name, @owner_name)
	set @bid = @@IDENTITY
	set @bmake = 1
end

if ( exists ( select * from clanbbs_list (nolock) where world_id = @world_id and pledge_id = @pledge_id and board_type = @board_type ) )
begin
	select @return
	return
end

insert into clanbbs_list (bid,  name, description, type, admin, per_public, per_clan, pledge_id, world_id, page_size , location , keyword_type, board_type )
values ( @bid, @name, @description, @type, @admin, @permission, @perclan, @pledge_id, @world_id, @page_size , 0 , @keyword, @board_type )

if @bmake = 1 
begin
	
	set @table_name = 'clanbbs_' + cast ( @bid as nvarchar )
	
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
		+'	[keyword] [nvarchar] (20)  ,'
		+'	[board_type] [int] NULL,  '
		+'	[pledge_id] [int] NULL,  '
		+'	[access_type] [tinyint] NULL , '
		+'	[article_id] [int] NULL '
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
		+'	CONSTRAINT [DF_' + @table_name + '_comment_cnt] DEFAULT (0) FOR [comment_cnt] ,'
		+'	CONSTRAINT [DF_' + @table_name + '_board_type] DEFAULT (0) FOR [board_type] , '
		+'	CONSTRAINT [DF_' + @table_name + '_access_type] DEFAULT (0) FOR [access_type] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
	
	set @sql = ' CREATE CLUSTERED  INDEX [IX_' + @table_name + '_1] ON [dbo].[' + @table_name + ']( [board_type] asc,   [root_bid] DESC , [thread_order ] ) WITH FILLFACTOR = 90 ON [PRIMARY] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
	
	set @sql = ' CREATE  INDEX [IX_' + @table_name + '] ON [dbo].[' + @table_name + ']([bid] DESC )  WITH FILLFACTOR = 90 ON [PRIMARY] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
	set @table_name = 'clancmt_' + cast ( @bid as nvarchar )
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
		+'	[status] [int] NULL , '
		+'	[board_type] [int] NULL  '
		+') ON [PRIMARY] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
	set @sql =' ALTER TABLE [dbo].[' + @table_name + '] WITH NOCHECK ADD '
		+'	CONSTRAINT [DF_' + @table_name + '_comment_date] DEFAULT (getdate()) FOR [comment_date], '
		+'	CONSTRAINT [DF_' + @table_name + '_world_id] DEFAULT (1) FOR [world_id], '
		+'	CONSTRAINT [DF_' + @table_name + '_status] DEFAULT (0) FOR [status] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
	set @sql = ' CREATE  INDEX [IX_' + @table_name + '] ON [dbo].[' + @table_name + ']([bid] DESC ) WITH FILLFACTOR = 90 ON [PRIMARY] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
	
	set @sql = ' CREATE  CLUSTERED INDEX [IX_' + @table_name + '_1] ON [dbo].[' + @table_name + ']([comment_id] DESC ) WITH FILLFACTOR = 90  ON [PRIMARY] '
	exec (@sql)
	if (@@ERROR <> 0 ) goto EXEC_FAILED
end

set @return = 1
select @return
return
EXEC_FAILED: 
	set @return = 0
	select @return
	return
GO
CREATE PROCEDURE [DBO].[lin_ModArticle]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@title			nvarchar(128),
	@content		nvarchar(3000),
	@keyword		nvarchar(20) = ''
AS
SET NOCOUNT ON
declare @table_name nvarchar(64)
declare @sql nvarchar(4000)

set @table_name = 'clanbbs_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name )  )
	return

set @sql = ' update ' + @table_name + N' set keyword = N''' + @keyword + N''' ,  title =  N''' + @title + N''' , content = N''' + @content + N''' , modify_date = getdate()  where bid = ' + cast(@bid as nvarchar)
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_ModBoard]
	@bid		int,
	@board_type	int,
	@name		nvarchar(50),
	@description	nvarchar(200),
	@admin		nvarchar(50),
	@type		int,
	@permission	int,
	@perclan	int,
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
	update clanbbs_list set admin= @admin, location=@location, name = @name, description = @description, type = @type, per_public=@permission, per_clan = @perclan, pledge_id = @pledge_id, world_id = @world_id, page_size=@page_size , keyword_type = @keyword_type where bid = @bid and board_type = @board_type
end
GO
CREATE PROCEDURE [DBO].[lin_ReadArticle]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@account_id		int,
	@pledge_id		int,
	@world_id		int,
	@char_id		int = 0,
	@pledge_owner		int = 0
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
set @table_name = 'clanbbs_' + @str_board_id



if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ))
	return


declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0

select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public

if ( @pledge_owner = 1 and @inpledge_id = @pledge_id )
	set @per = @per | 127

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3

if ( ( @per & 2 ) <> 2 )
	return 

set @sql = '  select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, content, datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status , ip , 0 '
	+ ' , keyword , article_id from dbo.' + @table_name
	+ ' ( nolock) where bid = ' + @str_bid + ' and status = 0 and board_type = '  + cast ( @board_type as nvarchar )
exec (@sql)

if @account_id > 0
begin
	set @sql = ' update dbo.' + @table_name + ' set read_count = read_count + 1 where bid = ' + @str_bid + ' and ( account_id <> ' + @str_account_id + '  )  and board_type = '  + cast ( @board_type as nvarchar )
	exec (@sql)
end 

return

EXEC_FAIL:

	return
GO
CREATE PROCEDURE [DBO].[lin_ReadArticleThread]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@char_id		int,
	@world_id		int,
	@ntop			int = 5,
	@pledge_id		int=0,
	@pledge_owner		int = 0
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
set @table_name = 'clanbbs_' + @str_board_id


declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0



if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ))
	return


select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public


if ( @pledge_owner = 1 and @inpledge_id = @pledge_id )
	set @per = @per | 127

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3

if ( ( @per & 2 ) <> 2 )
	return 

set @sql = ' declare @ret int'
	+ ' declare @root_bid int'
	+ ' declare @thread_count int'
	+ ' set @thread_count = 0'
	+ ' ' 	-- read thread
	+ ' select @root_bid = root_bid from dbo.' + @table_name + ' (nolock) where bid = ' + @str_bid + ' and board_type = ' + cast ( @board_type as nvarchar )
	+ ' select @thread_count = count(root_bid) from dbo.' + @table_name + ' ( nolock) where root_bid = @root_bid  and board_type = ' +  cast ( @board_type as nvarchar ) + ' and status = 0 ' 
	+ ' '
	+ ' select top ' + cast ( @ntop as nvarchar) + '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword  ,  @thread_count , article_id ' 
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where root_bid = @root_bid  and board_type = ' +  cast ( @board_type as nvarchar ) + ' and status = 0 order by root_bid desc, thread_order asc ' 
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_ReadComment]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@ntop			int = 8,
	@world_id		int=0,
	@char_id		int=0,
	@pledge_id		int=0,
	@pledge_owner		int = 0
	
AS
SET NOCOUNT ON
declare @table_name	nvarchar(64)
declare @sql		nvarchar(1024)
set @table_name = 'clancmt_' + cast(@board_id as nvarchar)


declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0



if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ))
	return


select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public


if ( @pledge_owner = 1 and @inpledge_id = @pledge_id )
	set @per = @per | 127

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3

if ( ( @per & 2 ) <> 2 )
	return 



set @sql = ' declare @ret int'
	+ ' declare @commentcount int'
	+ ' set @commentcount = 1'
	+ ' select @commentcount = count( * ) from dbo.' + @table_name + ' (nolock) where  bid = ' + cast ( @bid as nvarchar) + ' and board_type = ' + cast ( @board_type as nvarchar ) 
	+ ' select * from ( select top ' + cast ( @ntop as nvarchar) + ' char_name, comment , comment_tick = datediff( ss, ''1970/1/1 0:0:0'' , comment_date ) , comment_id, char_id, account_id , world_id , cc=@commentcount  '
	+ ' from dbo.' + @table_name
	+ ' ( nolock) where bid = ' + cast ( @bid as nvarchar) + ' and board_type = ' + cast ( @board_type as nvarchar )
	+ ' order by comment_date desc' 
	+ ' ) as R1 '
	+ ' order by comment_tick desc '
exec (@sql)
return
EXEC_FAIL:
	return
GO
CREATE PROCEDURE [DBO].[lin_SearchArticle]
	@ntop			int,
	@board_id		int,
	@board_type		int,
	@search_option		int,
	@search_string		nvarchar(20),
	@world_id		int,
	@char_id		int,
	@pledge_id		int=0,
	@pledge_owner		int=0
AS
SET NOCOUNT ON



declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0

select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public


if ( @pledge_owner = 1 and @inpledge_id = @pledge_id )
	set @per = @per | 127

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3

if ( ( @per & 2 ) <> 2 )
	return 

declare @sql nvarchar(800)
declare @where nvarchar(256)

declare @max_root_bid int
declare @search_root_bid int

set @max_root_bid = 0
select @max_root_bid = articles from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if @max_root_bid < 1 return

set @search_root_bid = @max_root_bid - 30000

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


if ( @search_option = 0 )
begin
	set @sql = ' select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+ ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id ' 
		+ ' from dbo.clanbbs_' + cast ( @board_id as nvarchar)  + ' (nolock) where board_type = ' + cast ( @board_type as nvarchar ) 
	if (@max_root_bid > 30000 ) begin 
		set @sql = @sql + '  and  root_bid > ' + cast ( @search_root_bid as nvarchar )  
	end 
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and title like N''%')
	set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0 '
		+ ' ORDER by ndate desc ' 

	exec (@sql)

end
if ( @search_option = 1 ) begin
	set @sql = ' select top ' +  cast( @ntop as nvarchar) + ' * from ( ' 
		+  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword  , article_id ' 
		+ ' from dbo.clanbbs_' + cast ( @board_id as nvarchar)  + ' (nolock) where board_type = ' + cast ( @board_type as nvarchar ) 
	if ( @max_root_bid > 30000 ) begin
		set @sql = @sql + ' and  root_bid > ' + cast ( @search_root_bid as nvarchar ) 

	end
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0 '
		+ ' ORDER by ndate desc ' 
	exec (@sql)
end
if ( @search_option = 2 ) begin
	set @sql =  ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( ' 
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id ' 
		+ ' from dbo.clanbbs_' + cast ( @board_id as nvarchar)   + ' (nolock) where board_type = ' + cast ( @board_type as nvarchar ) 
	if ( @max_root_bid > 30000 ) begin
		set @sql = @sql + ' and  root_bid > ' + cast ( @search_root_bid as nvarchar )
	end
	set @sql = @sql + '  ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and title like N''%')
	set @sql = @sql + ' where title like N''%' + @where + '%'' and status = 0 '
	set @sql = @sql + ' UNION ALL '
	set @sql = @sql + ' select  top ' +  cast( @ntop as nvarchar) + ' *  from ( '
	set @sql = @sql + 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword  , article_id ' 
		+ ' from dbo.clanbbs_' + cast ( @board_id as nvarchar) +   ' (nolock) where board_type = ' + cast ( @board_type as nvarchar ) 
	if ( @max_root_bid > 30000 ) begin
		set @sql = @sql + ' and  root_bid > ' + cast ( @search_root_bid as nvarchar )
	end 
	set @sql = @sql + ' ) as R2 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	set @sql = @sql + ' where char_name like N''%' + @where + '%''  and status = 0'
		+ ' ORDER by ndate desc ' 
	exec (@sql)
end
if ( @search_option = 3 ) begin
	set @sql =  ' select  top ' +  cast( @ntop as nvarchar) + '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword , article_id  from ( '
		+ 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword , content , article_id  ' 
		+ ' from dbo.clanbbs_' + cast ( @board_id as nvarchar)   + ' (nolock) where board_type = ' + cast ( @board_type as nvarchar ) 
	if ( @max_root_bid > 30000 ) begin
		set @sql = @sql + ' where root_bid > ' + cast  ( @search_root_bid as nvarchar)
	end
	set @sql = @sql + ' ) as R1 '
	set @where = replace( @search_string, ' ', '%'' and char_name like N''%')
	set @sql = @sql + ' where content like N''%' + @where + '%''  and status = 0 '
		+ ' ORDER by ndate desc ' 
	exec (@sql)
end
GO
CREATE PROCEDURE [DBO].[lin_SearchArticle2]
	@ntop			int,
	@board_id		int,
	@search_option		int,
	@search_string		nvarchar(20)
AS
SET NOCOUNT ON
GO
CREATE PROCEDURE [DBO].[lin_SetBoardAdmin]
	@char_id	int,
	@node_admin	nvarchar(50),
	@bid		int,
	@board_type	int,
	@world_id	smallint,
	@permission	int

AS
SET NOCOUNT ON
declare @boardcount int
select @boardcount = count(*) from clanbbs_list (nolock) where bid = @bid and board_type = @board_type
if @boardcount >0
begin
	update clanbbs_list set admin = @node_admin where bid = @bid and world_id = @world_id and board_type = @board_type
end
GO
CREATE PROCEDURE [DBO].[lin_SetBoardPer]
	@bid		int,
	@board_type	int,
	@per_type 	int,
	@permission	int
AS
SET NOCOUNT ON

if ( @per_type = 1 )
begin
	update clanbbs_list set  per_public = @permission where bid = @bid and board_type = @board_type
end 

if ( @per_type = 2)
begin
	update clanbbs_list set  per_clan = @permission where bid = @bid and board_type = @board_type
end
GO
CREATE PROCEDURE [DBO].[lin_SetBoardRights]
	@type		int,
	@char_id	int,
	@pledge_id	int,
	@bid		int,
	@board_type	int,
	@world_id	int,
	@permission	int
AS
SET NOCOUNT ON
declare @scount int
set @scount = 0
if ( @type  = 1 )
begin
	select @scount = count(*) from clanbbs_rest (nolock) 
	where char_id = @char_id and bid = @bid and world_id = @world_id and board_type = @board_type
	
	if ( @scount > 0 )
	begin
		update clanbbs_rest set permission = @permission where char_id = @char_id and bid = @bid and world_id = @world_id and board_type = @board_type
	end else begin
		insert into clanbbs_rest ( char_id, pledge_id, bid, world_id, permission , board_type  ) values
		( @char_id, 0, @bid, @world_id, @permission , @board_type  )
	end
end 
else if ( @type = 2)
begin
	select @scount = count(*) from clanbbs_rest (nolock) 
	where pledge_id = @pledge_id and bid = @bid and world_id = @world_id	and board_type = @board_type

	if ( @scount > 0 )
	begin
		update clanbbs_rest set permission = @permission where pledge_id = @pledge_id and bid = @bid and world_id = @world_id and board_type = @board_type
	end else begin
		insert into clanbbs_rest ( char_id, pledge_id, bid, world_id, permission , board_type ) values
		( 0, @pledge_id, @bid, @world_id, @permission , @board_type )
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
CREATE PROCEDURE [DBO].[lin_SetIntro]
	@world_id	int,
	@pledge_id	int,
	@intro		nvarchar(512)
AS
SET NOCOUNT ON

if ( exists ( select * from clanbbs_intro (nolock) where world_id = @world_id and pledge_id = @pledge_id ) )
begin
	update clanbbs_intro set intro = @intro where world_id = @world_id and pledge_id = @pledge_id
end else begin
	insert into clanbbs_intro ( world_id, pledge_id, intro ) values ( @world_id, @pledge_id, @intro )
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
CREATE PROCEDURE [DBO].[lin_WriteArticle]
	@board_id		int,
	@board_type		int,
	@parent_bid		int,
	@pledge_id		int,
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
set @table_name = 'clanbbs_' + cast(@board_id as nvarchar)
set @sql = 'select * from dbo.sysobjects (nolock) where name = ''' + @table_name + ''' '
exec (@sql)
if (@@ROWCOUNT = 0) return


declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int
declare @admin nvarchar(50)

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0

select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) , @admin = admin from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3

if ( @char_name = @admin )
	set @per = 127

if ( ( @per & 4 ) <> 4 )
	return 

update clanbbs_count set article_count = article_count + 1 where board_id = @board_id and board_type = @board_type

if ( @@rowcount = 0 ) 
begin
	insert into clanbbs_count ( board_id, board_type , article_count) values ( @board_id, @board_type, 1 )
end 

declare @article_count int
select @article_count = isnull( article_count , 1 ) from clanbbs_count  (nolock)  where board_id = @board_id and board_type = @board_type


set @title =  replace ( @title , N'''', nchar(127) )
set @content = replace ( @content , N'''', nchar(127) )

if @parent_bid = 0 
begin
	set @sql = N'insert into dbo.' + @table_name + N' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword , board_type, pledge_id, access_type , article_id ) values ( '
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
		+ ' , ' + cast ( @board_type as nvarchar ) + ' , ' + cast ( @pledge_id as nvarchar ) + ' ,  0 , '  + cast ( @article_count as nvarchar )
		+ ' ) '

	exec (@sql)

	if @@ERROR <> 0 goto EXEC_FAIL
	set @bid = cast (@@IDENTITY as nvarchar)

	set @sql = N' update dbo.' + @table_name + N' set root_bid  = ' + @bid + N' , parent_bid = ' + @bid + N', content = N''' + @content + ''' where bid = ' + @bid
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = 'update clanbbs_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' +  cast(@board_id as nvarchar) + ' and board_type = ' + cast ( @board_type as nvarchar)
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	return
end 


set @sql = 'select * from dbo.' + @table_name + ' (nolock) where bid = ' + cast(@parent_bid as  nvarchar)
exec (@sql)
if @@ROWCOUNT = 0 goto EXEC_FAIL
set @sql = N'insert into dbo.' + @table_name + N' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword , board_type, pledge_id, access_type , article_id ) values ( '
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
		+ @keyword + '''  , ' + cast ( @board_type as nvarchar) + ' , ' + cast ( @pledge_id  as nvarchar) + ' ,  0  , '    + cast ( @article_count as nvarchar ) 
		+ ' ) '
exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
set @bid = cast (@@IDENTITY as nvarchar)


set @sql = N' update dbo.' + @table_name + N' set  content = N''' + @content + ''' where bid = ' + @bid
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
set @sql = 'update clanbbs_list set articles = articles + 1 , new_articles = new_articles + 1  where bid = ' +  cast(@board_id as nvarchar) + ' and board_type = '  + cast ( @board_type as nvarchar )

exec (@sql)
if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
GO
CREATE PROCEDURE [DBO].[lin_WriteComment]
	@board_id		int,
	@board_type		int,
	@bid			int,
	@char_id		int,
	@char_name		nvarchar(50),
	@account_id		int,
	@account_name	nvarchar(50),
	@world_id		smallint,
	@comment		nvarchar(128),
	@pledge_id		int=0
AS
SET NOCOUNT ON
declare @table_name nvarchar(64)
declare @sql nvarchar(1024)
set @table_name = 'clancmt_' + cast(@board_id as nvarchar)

if ( not exists ( select * from dbo.sysobjects (nolock) where name = @table_name ) )
	return

declare @inpledge_id int
declare @per_public int
declare @per_clan int
declare @per3 int
declare @per int
declare @admin nvarchar(50)

set @inpledge_id = 0
set @per_public = 0
set @per_clan = 0
set @per3 = 0
set @per = 0

select @inpledge_id = isnull( pledge_id, 0 ), @per_public = isnull( per_public, 0) , @per_clan = isnull( per_clan, 0) , @admin = admin from clanbbs_list (nolock) where bid = @board_id and board_type = @board_type

if ( @inpledge_id = @pledge_id )
	set @per = @per_public | @per_clan
else
	set @per = @per_public

select @per3 = isnull(permission , 0) from clanbbs_rest (nolock) where bid = @board_id and board_type = @board_type
set @per = @per | @per3


if ( @char_name = @admin )
	set @per = 127


if ( ( @per & 16 ) <> 16 )
	return 


	set @sql = N'insert into dbo.' + @table_name + N' ( bid, char_id, char_name, account_id, account_name, world_id, comment , board_type) values ( '
		+ cast( @bid as nvarchar) + N' , ' 
		+ cast( @char_id as nvarchar) + N' , N''' 
		+ @char_name + N'''  , ' 
		+ cast( @account_id as nvarchar) + N' , N''' 
		+ @account_name + N'''  , ' 
		+ cast( @world_id as nvarchar) + N' , N''' 
		+ @comment + N''' , '
		+  cast ( @board_type as nvarchar ) 
		+ N' ) '
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
	set @sql = ' update dbo.clanbbs_' + cast( @board_id  as nvarchar)  + ' set comment_cnt = comment_cnt + 1 where  bid = ' +  cast( @bid as nvarchar) + ' and board_type = ' + cast ( @board_type as nvarchar) 
	exec (@sql)
	if @@ERROR <> 0 goto EXEC_FAIL
return
EXEC_FAIL:
