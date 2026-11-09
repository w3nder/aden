-- lin2comm: 1 comando(s) `outro` do MSSQL ainda nao traduzidos

INSERT INTO board_worldname ( world_id, world_name ) VALUES ( 1, 'Lineage2' )


INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Events', 'Events', 1, 4 )
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Announcements', 'Information', 2, 5 )
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Update', 'Patch', 3, 6)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Talking', 'Talking', 4, 7)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Gludio', 'Gludio', 5, 8)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Dark', 'Dark', 6, 9)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Elven', 'Elven', 7, 10)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Dion', 'Dion', 8, 11)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Giran', 'Giran', 9, 12)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'DMZ', 'DMZ', 10, 13)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Orc', 'Orc', 11, 14)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Dwarf', 'Dwarf', 12, 15)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Oren', 'Oren', 13, 16)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Hunters', 'Hunters', 14, 17)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Heine', 'Heine', 15, 18)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Aden', 'Aden', 16, 19)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Rune', 'Rune', 17, 20)
INSERT INTO board_keyword ( field_key, field_desc, field_type, field_order ) VALUES ( 'Goddard', 'Goddard', 18, 21)



EXEC lin_MakeBoard 0, N'Favorites', N'Bookmarks', 1, N'l2off', 0, 1, 1, 0, 0, 0, 12
EXEC lin_MakeBoard 0, N'Lineage II News', N'New Information', 2, N'l2off', 0, 1, 1, 0, 0, 0, 12
EXEC lin_MakeBoard 0, N'Clan Community', N'Clan Community', 3, N'l2off', 0, 1, 1, 0, 0, 0, 12

EXEC lin_MakeBoard 2, N'Events', N'Scheduled Events', 4, N'l2off', 0, 1, 1, 0, 0, 0, 12
EXEC lin_MakeBoard 2, N'Official Announcements', N'General Information', 4, N'l2off', 0, 1, 2, 0, 0, 0, 12
EXEC lin_MakeBoard 2, N'Update Information', N'Patch Notes', 4, N'l2off', 0, 1, 3, 0, 0, 0, 12


USE [lin2comm]

DECLARE @RegionParentBid int



Set @RegionParentBid = '1'


EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Talking Island Territory',
		@description = N'Talking Island Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 4,
		@location = 1,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Gludin/Gludio Territory',
		@description = N'Gludio Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 5,
		@location = 2,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Dark Elf Territory',
		@description = N'Dark Elven Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 6,
		@location = 3,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Elf Territory',
		@description = N'Elven Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 7,
		@location = 4,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Dion Territory',
		@description = N'Dion Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 8,
		@location = 5,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Giran Territory',
		@description = N'Giran Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 9,
		@location = 6,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Neutral Zone Territory',
		@description = N'DMZ Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 10,
		@location = 7,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Orc Territory',
		@description = N'Orc Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 11,
		@location = 8,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Dwarf Territory',
		@description = N'Dwarf Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 12,
		@location = 9,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Oren',
		@description = N'Oren Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 13,
		@location = 10,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Hunters Villiage',
		@description = N'Hunters Villiage Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 14,
		@location = 11,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Innadril Territory',
		@description = N'Heine Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 15,
		@location = 12,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Aden Territory',
		@description = N'Aden Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 16,
		@location = 13,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Rune Territory',
		@description = N'Rune Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 17,
		@location = 14,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12

EXEC	[dbo].[lin_MakeBoard]
		@parent_bid = @RegionParentBid,
		@name = N'Regional - Goddard Territory',
		@description = N'Goddard Regional Board',
		@type = 4,
		@l2off = N'l2off',
		@permission = 12,
		@world_id = 1,
		@keyword = 18,
		@location = 15,
		@classid = 0,
		@pledge_id = 0,
		@page_size = 12
