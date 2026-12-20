package androidx.work.impl;
// SourceFile: WorkDatabase_Impl.java from classes.dex
class WorkDatabase_Impl$1 extends androidx.room.RoomOpenHelper$Delegate {
    final androidx.work.impl.WorkDatabase_Impl this$0;

    <init>(androidx.work.impl.WorkDatabase_Impl, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // invoke: androidx.room.RoomOpenHelper$Delegate.<init>(int):void
    }
    public createAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=76, instructions=31, tries=0
        // const-string: "CREATE TABLE IF NOT EXISTS `Dependency` (`work_spec_id` TEXT NOT NULL, `prerequisite_id` TEXT NOT NULL, PRIMARY KEY(`work_spec_id`, `prerequisite_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE , FOREIGN KEY(`prerequisite_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )"
        // const-string: "CREATE INDEX IF NOT EXISTS `index_Dependency_work_spec_id` ON `Dependency` (`work_spec_id`)"
        // const-string: "CREATE INDEX IF NOT EXISTS `index_Dependency_prerequisite_id` ON `Dependency` (`prerequisite_id`)"
        // const-string: "CREATE TABLE IF NOT EXISTS `WorkSpec` (`id` TEXT NOT NULL, `state` INTEGER NOT NULL, `worker_class_name` TEXT NOT NULL, `input_merger_class_name` TEXT, `input` BLOB NOT NULL, `output` BLOB NOT NULL, `initial_delay` INTEGER NOT NULL, `interval_duration` INTEGER NOT NULL, `flex_duration` INTEGER NOT NULL, `run_attempt_count` INTEGER NOT NULL, `backoff_policy` INTEGER NOT NULL, `backoff_delay_duration` INTEGER NOT NULL, `period_start_time` INTEGER NOT NULL, `minimum_retention_duration` INTEGER NOT NULL, `schedule_requested_at` INTEGER NOT NULL, `run_in_foreground` INTEGER NOT NULL, `out_of_quota_policy` INTEGER NOT NULL, `required_network_type` INTEGER, `requires_charging` INTEGER NOT NULL, `requires_device_idle` INTEGER NOT NULL, `requires_battery_not_low` INTEGER NOT NULL, `requires_storage_not_low` INTEGER NOT NULL, `trigger_content_update_delay` INTEGER NOT NULL, `trigger_max_content_delay` INTEGER NOT NULL, `content_uri_triggers` BLOB, PRIMARY KEY(`id`))"
        // const-string: "CREATE INDEX IF NOT EXISTS `index_WorkSpec_schedule_requested_at` ON `WorkSpec` (`schedule_requested_at`)"
        // const-string: "CREATE INDEX IF NOT EXISTS `index_WorkSpec_period_start_time` ON `WorkSpec` (`period_start_time`)"
        // const-string: "CREATE TABLE IF NOT EXISTS `WorkTag` (`tag` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`tag`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )"
        // const-string: "CREATE INDEX IF NOT EXISTS `index_WorkTag_work_spec_id` ON `WorkTag` (`work_spec_id`)"
        // const-string: "CREATE TABLE IF NOT EXISTS `SystemIdInfo` (`work_spec_id` TEXT NOT NULL, `system_id` INTEGER NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )"
        // const-string: "CREATE TABLE IF NOT EXISTS `WorkName` (`name` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`name`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )"
        // const-string: "CREATE INDEX IF NOT EXISTS `index_WorkName_work_spec_id` ON `WorkName` (`work_spec_id`)"
        // const-string: "CREATE TABLE IF NOT EXISTS `WorkProgress` (`work_spec_id` TEXT NOT NULL, `progress` BLOB NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )"
        // const-string: "CREATE TABLE IF NOT EXISTS `Preference` (`key` TEXT NOT NULL, `long_value` INTEGER, PRIMARY KEY(`key`))"
        // const-string: "CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)"
        // const-string: "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'c103703e120ae8cc73c9248622f3cd1e')"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
    public dropAllTables(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=5, insnsUnits=75, instructions=35, tries=0
        // const-string: "DROP TABLE IF EXISTS `Dependency`"
        // const-string: "DROP TABLE IF EXISTS `WorkSpec`"
        // const-string: "DROP TABLE IF EXISTS `WorkTag`"
        // const-string: "DROP TABLE IF EXISTS `SystemIdInfo`"
        // const-string: "DROP TABLE IF EXISTS `WorkName`"
        // const-string: "DROP TABLE IF EXISTS `WorkProgress`"
        // const-string: "DROP TABLE IF EXISTS `Preference`"
        // type-ref: androidx.room.RoomDatabase$Callback
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$000(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$100(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$200(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.room.RoomDatabase$Callback.onDestructiveMigration(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    protected onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // type-ref: androidx.room.RoomDatabase$Callback
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$300(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$400(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$500(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.room.RoomDatabase$Callback.onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=5, insnsUnits=55, instructions=27, tries=0
        // const-string: "PRAGMA foreign_keys = ON"
        // type-ref: androidx.room.RoomDatabase$Callback
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // field-ref: androidx.work.impl.WorkDatabase_Impl$1->this$0:androidx.work.impl.WorkDatabase_Impl
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$602(androidx.work.impl.WorkDatabase_Impl, androidx.sqlite.db.SupportSQLiteDatabase):androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$700(androidx.work.impl.WorkDatabase_Impl, androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$800(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$900(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.WorkDatabase_Impl.access$1000(androidx.work.impl.WorkDatabase_Impl):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.room.RoomDatabase$Callback.onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onPostMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPreMigrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.util.DBUtil.dropFtsSyncTriggers(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    protected onValidateSchema(androidx.sqlite.db.SupportSQLiteDatabase):androidx.room.RoomOpenHelper$ValidationResult {
        // registers=30, insnsUnits=1385, instructions=639, tries=0
        // const-string: "work_spec_id"
        // const-string: "TEXT"
        // const-string: "work_spec_id"
        // const-string: "prerequisite_id"
        // const-string: "TEXT"
        // const-string: "prerequisite_id"
        // const-string: "id"
        // const-string: "WorkSpec"
        // const-string: "CASCADE"
        // const-string: "CASCADE"
        // const-string: "WorkSpec"
        // const-string: "CASCADE"
        // const-string: "CASCADE"
        // const-string: "index_Dependency_work_spec_id"
        // const-string: "index_Dependency_prerequisite_id"
        // const-string: "Dependency"
        // const-string: "\n Found:\n"
        // const-string: "Dependency(androidx.work.impl.model.Dependency).\n Expected:\n"
        // const-string: "id"
        // const-string: "TEXT"
        // const-string: "state"
        // const-string: "INTEGER"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "TEXT"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "TEXT"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "BLOB"
        // const-string: "input"
        // const-string: "output"
        // const-string: "BLOB"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "INTEGER"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "INTEGER"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "INTEGER"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "INTEGER"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "INTEGER"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "INTEGER"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "INTEGER"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "INTEGER"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "INTEGER"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "INTEGER"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // const-string: "INTEGER"
        // const-string: "out_of_quota_policy"
        // const-string: "required_network_type"
        // const-string: "INTEGER"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "INTEGER"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "INTEGER"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "INTEGER"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "INTEGER"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "INTEGER"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "INTEGER"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "BLOB"
        // const-string: "content_uri_triggers"
        // const-string: "index_WorkSpec_schedule_requested_at"
        // const-string: "index_WorkSpec_period_start_time"
        // const-string: "WorkSpec"
        // const-string: "WorkSpec(androidx.work.impl.model.WorkSpec).\n Expected:\n"
        // const-string: "tag"
        // const-string: "TEXT"
        // const-string: "tag"
        // const-string: "work_spec_id"
        // const-string: "TEXT"
        // const-string: "WorkSpec"
        // const-string: "CASCADE"
        // const-string: "CASCADE"
        // const-string: "index_WorkTag_work_spec_id"
        // const-string: "WorkTag"
        // const-string: "WorkTag(androidx.work.impl.model.WorkTag).\n Expected:\n"
        // const-string: "work_spec_id"
        // const-string: "TEXT"
        // const-string: "system_id"
        // const-string: "INTEGER"
        // const-string: "system_id"
        // const-string: "WorkSpec"
        // const-string: "CASCADE"
        // const-string: "CASCADE"
        // const-string: "SystemIdInfo"
        // const-string: "SystemIdInfo(androidx.work.impl.model.SystemIdInfo).\n Expected:\n"
        // const-string: "name"
        // const-string: "TEXT"
        // const-string: "name"
        // const-string: "work_spec_id"
        // const-string: "TEXT"
        // const-string: "WorkSpec"
        // const-string: "CASCADE"
        // const-string: "CASCADE"
        // const-string: "index_WorkName_work_spec_id"
        // const-string: "WorkName"
        // const-string: "WorkName(androidx.work.impl.model.WorkName).\n Expected:\n"
        // const-string: "work_spec_id"
        // const-string: "TEXT"
        // const-string: "progress"
        // const-string: "BLOB"
        // const-string: "progress"
        // const-string: "WorkSpec"
        // const-string: "CASCADE"
        // const-string: "CASCADE"
        // const-string: "WorkProgress"
        // const-string: "WorkProgress(androidx.work.impl.model.WorkProgress).\n Expected:\n"
        // const-string: "key"
        // const-string: "TEXT"
        // const-string: "key"
        // const-string: "long_value"
        // const-string: "INTEGER"
        // const-string: "long_value"
        // const-string: "Preference"
        // const-string: "Preference(androidx.work.impl.model.Preference).\n Expected:\n"
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$Index
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo$Index
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$Index
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo$Index
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$Index
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$Index
        // type-ref: java.lang.String[]
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: androidx.room.util.TableInfo$Column
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: androidx.room.util.TableInfo
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.room.RoomOpenHelper$ValidationResult
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
        // invoke: androidx.room.util.TableInfo.read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
        // invoke: androidx.room.RoomOpenHelper$ValidationResult.<init>(boolean, java.lang.String):void
    }
}
