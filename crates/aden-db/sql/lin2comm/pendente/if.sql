-- lin2comm: 73 comando(s) `if` do MSSQL ainda nao traduzidos

if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_DelArticlesInItemMarket]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_DelArticlesInItemMarket]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MoveCharacter]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MoveCharacter]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[TranLogBackup]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[TranLogBackup]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_AddAccountList]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_AddAccountList]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_AddAnnounce]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_AddAnnounce]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_AddFavorite]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_AddFavorite]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_CheckReservedCharName]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_CheckReservedCharName]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_CreateMemo]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_CreateMemo]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_DelArticle]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_DelArticle]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_DelBoard]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_DelBoard]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_DelComment]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_DelComment]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_DelFavorite]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_DelFavorite]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_Delete]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_Delete]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_DeleteMemo]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_DeleteMemo]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetAnnounce]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetAnnounce]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetAnnounceList]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetAnnounceList]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetArticleList]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetArticleList]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardl2off]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardl2off]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardID]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardID]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardList]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardList]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardPage]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardPage]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardPermission]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardPermission]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardRights]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardRights]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetBoardTree]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetBoardTree]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetFavorite]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetFavorite]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetKeyword]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetKeyword]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetKeywordArticleList]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetKeywordArticleList]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetLocation]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetLocation]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetMemo]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetMemo]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetMemoList]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetMemoList]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_GetWorldNames]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_GetWorldNames]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_InitNewArticles]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_InitNewArticles]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_LoadBoardID]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_LoadBoardID]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MakeBoard]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MakeBoard]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MakeCharacterCheck]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MakeCharacterCheck]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MakeCharacterCheckDelete]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MakeCharacterCheckDelete]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_ModArticle]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_ModArticle]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_ModBoard]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_ModBoard]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MoveCharClear]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MoveCharClear]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MoveCharCopyChar]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MoveCharCopyChar]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MoveCharCopyPledge]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MoveCharCopyPledge]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MoveCharPlg]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MoveCharPlg]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_MoveCharSvr]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_MoveCharSvr]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_ReadArticle]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_ReadArticle]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_ReadArticle2]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_ReadArticle2]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_ReadArticleThread]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_ReadArticleThread]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_ReadComment]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_ReadComment]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_RequestCharCheck]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_RequestCharCheck]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_RequestCharMove]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_RequestCharMove]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SearchArticle]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SearchArticle]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SearchArticle2]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SearchArticle2]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SearchArticle_web]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SearchArticle_web]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SetAnnounce]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SetAnnounce]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SetBoardl2off]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SetBoardl2off]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SetBoardRights]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SetBoardRights]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SetFavorite]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SetFavorite]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_SetRest]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_SetRest]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_UpdateMemo]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_UpdateMemo]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_WriteArticle]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_WriteArticle]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_WriteArticle2]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_WriteArticle2]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_WriteArticle3]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_WriteArticle3]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_WriteComment]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_WriteComment]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[lin_WriteComment2]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[lin_WriteComment2]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[set_index]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[set_index]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[sp_updateindex]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[sp_updateindex]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[table_info]') and OBJECTPROPERTY(id, N'IsProcedure') = 1)
drop procedure [dbo].[table_info]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[board_announce]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[board_announce]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[board_favorite]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[board_favorite]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[board_keyword]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[board_keyword]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[board_list]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[board_list]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[board_rest]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[board_rest]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[board_worldname]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[board_worldname]
GO
if exists (select * from dbo.sysobjects where id = object_id(N'[dbo].[user_memo]') and OBJECTPROPERTY(id, N'IsUserTable') = 1)
drop table [dbo].[user_memo]
