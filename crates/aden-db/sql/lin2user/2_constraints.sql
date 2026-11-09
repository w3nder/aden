-- lin2user: constraint (11), traduzido de dbscriptsSQL/6_lin2user.sql
-- gerado por scripts/sql_port.py; nao edite a mao

ALTER TABLE "lin2user"."dtproperties"  ADD
        CONSTRAINT "pk_dtproperties" PRIMARY KEY
        (
                "id",
                "property"
        );

ALTER TABLE "lin2user"."dtproperties" ALTER COLUMN "version" SET DEFAULT (0);

ALTER TABLE "lin2user"."world_1"
ADD CONSTRAINT "PK_world_1" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_10"
ADD CONSTRAINT "PK_world_10" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_2"
ADD CONSTRAINT "PK_world_2" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_3"
ADD CONSTRAINT "PK_world_3" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_4"
ADD CONSTRAINT "PK_world_4" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_5"
ADD CONSTRAINT "PK_world_5" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_6"
ADD CONSTRAINT "PK_world_6" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_8"
ADD CONSTRAINT "PK_world_8" PRIMARY KEY ("char_name");

ALTER TABLE "lin2user"."world_9"
ADD CONSTRAINT "PK_world_9" PRIMARY KEY ("char_name");
