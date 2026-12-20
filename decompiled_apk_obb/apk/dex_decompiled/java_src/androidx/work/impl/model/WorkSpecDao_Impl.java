package androidx.work.impl.model;
// SourceFile: WorkSpecDao_Impl.java from classes.dex
public final class WorkSpecDao_Impl implements androidx.work.impl.model.WorkSpecDao {
    private final androidx.room.RoomDatabase __db;
    private final androidx.room.EntityInsertionAdapter __insertionAdapterOfWorkSpec;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfDelete;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfIncrementWorkSpecRunAttemptCount;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfMarkWorkSpecScheduled;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfPruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfResetScheduledState;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfResetWorkSpecRunAttemptCount;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfSetOutput;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfSetPeriodStartTime;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=69, instructions=30, tries=0
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$1
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$2
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$3
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$4
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$5
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$6
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$7
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$8
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$9
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__insertionAdapterOfWorkSpec:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetOutput:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetPeriodStartTime:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfIncrementWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfMarkWorkSpecScheduled:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetScheduledState:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfPruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast:androidx.room.SharedSQLiteStatement
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$1.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$2.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$3.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$4.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$5.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$6.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$7.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$8.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$9.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void
    }
    private __fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void {
        // registers=10, insnsUnits=195, instructions=100, tries=2
        // const-string: "SELECT `progress`,`work_spec_id` FROM `WorkProgress` WHERE `work_spec_id` IN ("
        // const-string: ")"
        // const-string: "work_spec_id"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private __fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void {
        // registers=10, insnsUnits=191, instructions=98, tries=2
        // const-string: "SELECT `tag`,`work_spec_id` FROM `WorkTag` WHERE `work_spec_id` IN ("
        // const-string: ")"
        // const-string: "work_spec_id"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    static access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
    }
    static access$100(androidx.work.impl.model.WorkSpecDao_Impl, androidx.collection.ArrayMap):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
    }
    static access$200(androidx.work.impl.model.WorkSpecDao_Impl, androidx.collection.ArrayMap):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
    }
    public delete(java.lang.String):void {
        // registers=4, insnsUnits=57, instructions=26, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public getAllEligibleWorkSpecsForScheduling(int):java.util.List {
        // registers=36, insnsUnits=554, instructions=284, tries=2
        // const-string: "SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT ?"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindLong(int, long):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getAllUnfinishedWork():java.util.List {
        // registers=6, insnsUnits=59, instructions=30, tries=1
        // const-string: "SELECT id FROM workspec WHERE state NOT IN (2, 3, 5)"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getAllWorkSpecIds():java.util.List {
        // registers=6, insnsUnits=59, instructions=30, tries=1
        // const-string: "SELECT id FROM workspec"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getAllWorkSpecIdsLiveData():androidx.lifecycle.LiveData {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "SELECT id FROM workspec"
        // const-string: "workspec"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$10
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$10.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public getEligibleWorkForScheduling(int):java.util.List {
        // registers=36, insnsUnits=554, instructions=284, tries=2
        // const-string: "SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at=-1 ORDER BY period_start_time LIMIT (SELECT MAX(?-COUNT(*), 0) FROM workspec WHERE schedule_requested_at<>-1 AND state NOT IN (2, 3, 5))"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindLong(int, long):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getInputsFromPrerequisites(java.lang.String):java.util.List {
        // registers=6, insnsUnits=73, instructions=37, tries=1
        // const-string: "SELECT output FROM workspec WHERE id IN (SELECT prerequisite_id FROM dependency WHERE work_spec_id=?)"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getRecentlyCompletedWork(long):java.util.List {
        // registers=36, insnsUnits=553, instructions=283, tries=2
        // const-string: "SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE period_start_time >= ? AND state IN (2, 3, 5) ORDER BY period_start_time DESC"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindLong(int, long):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getRunningWork():java.util.List {
        // registers=36, insnsUnits=549, instructions=281, tries=2
        // const-string: "SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=1"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getScheduleRequestedAtLiveData(java.lang.String):androidx.lifecycle.LiveData {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "SELECT schedule_requested_at FROM workspec WHERE id=?"
        // const-string: "workspec"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$14
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$14.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public getScheduledWork():java.util.List {
        // registers=36, insnsUnits=549, instructions=281, tries=2
        // const-string: "SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at<>-1"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getState(java.lang.String):androidx.work.WorkInfo$State {
        // registers=6, insnsUnits=58, instructions=29, tries=1
        // const-string: "SELECT state FROM workspec WHERE id=?"
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getUnfinishedWorkWithName(java.lang.String):java.util.List {
        // registers=6, insnsUnits=69, instructions=35, tries=1
        // const-string: "SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM workname WHERE name=?)"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getUnfinishedWorkWithTag(java.lang.String):java.util.List {
        // registers=6, insnsUnits=69, instructions=35, tries=1
        // const-string: "SELECT id FROM workspec WHERE state NOT IN (2, 3, 5) AND id IN (SELECT work_spec_id FROM worktag WHERE tag=?)"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec {
        // registers=30, insnsUnits=476, instructions=243, tries=2
        // const-string: "SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE id=?"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getWorkSpecIdAndStatesForName(java.lang.String):java.util.List {
        // registers=8, insnsUnits=98, instructions=49, tries=1
        // const-string: "SELECT id, state FROM workspec WHERE id IN (SELECT work_spec_id FROM workname WHERE name=?)"
        // const-string: "id"
        // const-string: "state"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$IdAndState
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$IdAndState->state:androidx.work.WorkInfo$State
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: androidx.work.impl.model.WorkSpec$IdAndState.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getWorkSpecs(java.util.List):androidx.work.impl.model.WorkSpec[] {
        // registers=37, insnsUnits=604, instructions=308, tries=2
        // const-string: "SELECT "
        // const-string: "*"
        // const-string: " FROM workspec WHERE id IN ("
        // const-string: ")"
        // const-string: "required_network_type"
        // const-string: "requires_charging"
        // const-string: "requires_device_idle"
        // const-string: "requires_battery_not_low"
        // const-string: "requires_storage_not_low"
        // const-string: "trigger_content_update_delay"
        // const-string: "trigger_max_content_delay"
        // const-string: "content_uri_triggers"
        // const-string: "id"
        // const-string: "state"
        // const-string: "worker_class_name"
        // const-string: "input_merger_class_name"
        // const-string: "input"
        // const-string: "output"
        // const-string: "initial_delay"
        // const-string: "interval_duration"
        // const-string: "flex_duration"
        // const-string: "run_attempt_count"
        // const-string: "backoff_policy"
        // const-string: "backoff_delay_duration"
        // const-string: "period_start_time"
        // const-string: "minimum_retention_duration"
        // const-string: "schedule_requested_at"
        // const-string: "run_in_foreground"
        // const-string: "out_of_quota_policy"
        // type-ref: java.lang.String
        // type-ref: androidx.work.impl.model.WorkSpec[]
        // type-ref: androidx.work.Constraints
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec->initialDelay:long
        // field-ref: androidx.work.impl.model.WorkSpec->intervalDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->flexDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.model.WorkSpec->minimumRetentionDuration:long
        // field-ref: androidx.work.impl.model.WorkSpec->scheduleRequestedAt:long
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.work.Constraints.<init>():void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToNetworkType(int):androidx.work.NetworkType
        // invoke: androidx.work.Constraints.setRequiredNetworkType(androidx.work.NetworkType):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresCharging(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresDeviceIdle(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresBatteryNotLow(boolean):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.Constraints.setRequiresStorageNotLow(boolean):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerContentUpdateDelay(long):void
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.work.Constraints.setTriggerMaxContentDelay(long):void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.impl.model.WorkTypeConverters.byteArrayToContentUriTriggers(byte[]):androidx.work.ContentUriTriggers
        // invoke: androidx.work.Constraints.setContentUriTriggers(androidx.work.ContentUriTriggers):void
        // invoke: androidx.work.impl.model.WorkSpec.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToBackoffPolicy(int):androidx.work.BackoffPolicy
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToOutOfQuotaPolicy(int):androidx.work.OutOfQuotaPolicy
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getWorkStatusPojoForId(java.lang.String):androidx.work.impl.model.WorkSpec$WorkInfoPojo {
        // registers=12, insnsUnits=266, instructions=129, tries=4
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id=?"
        // const-string: "id"
        // const-string: "state"
        // const-string: "output"
        // const-string: "run_attempt_count"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public getWorkStatusPojoForIds(java.util.List):java.util.List {
        // registers=15, insnsUnits=325, instructions=158, tries=4
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id IN ("
        // const-string: ")"
        // const-string: "id"
        // const-string: "state"
        // const-string: "output"
        // const-string: "run_attempt_count"
        // type-ref: java.lang.String
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public getWorkStatusPojoForName(java.lang.String):java.util.List {
        // registers=15, insnsUnits=280, instructions=136, tries=4
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id IN (SELECT work_spec_id FROM workname WHERE name=?)"
        // const-string: "id"
        // const-string: "state"
        // const-string: "output"
        // const-string: "run_attempt_count"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public getWorkStatusPojoForTag(java.lang.String):java.util.List {
        // registers=15, insnsUnits=280, instructions=136, tries=4
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id IN (SELECT work_spec_id FROM worktag WHERE tag=?)"
        // const-string: "id"
        // const-string: "state"
        // const-string: "output"
        // const-string: "run_attempt_count"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public getWorkStatusPojoLiveDataForIds(java.util.List):androidx.lifecycle.LiveData {
        // registers=7, insnsUnits=87, instructions=43, tries=0
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id IN ("
        // const-string: ")"
        // const-string: "WorkTag"
        // const-string: "WorkProgress"
        // const-string: "workspec"
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$11
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$11.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public getWorkStatusPojoLiveDataForName(java.lang.String):androidx.lifecycle.LiveData {
        // registers=8, insnsUnits=44, instructions=22, tries=0
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id IN (SELECT work_spec_id FROM workname WHERE name=?)"
        // const-string: "WorkTag"
        // const-string: "WorkProgress"
        // const-string: "workspec"
        // const-string: "workname"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$13
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$13.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public getWorkStatusPojoLiveDataForTag(java.lang.String):androidx.lifecycle.LiveData {
        // registers=8, insnsUnits=44, instructions=22, tries=0
        // const-string: "SELECT id, state, output, run_attempt_count FROM workspec WHERE id IN (SELECT work_spec_id FROM worktag WHERE tag=?)"
        // const-string: "WorkTag"
        // const-string: "WorkProgress"
        // const-string: "workspec"
        // const-string: "worktag"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.WorkSpecDao_Impl$12
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$12.<init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public hasUnfinishedWork():boolean {
        // registers=5, insnsUnits=47, instructions=24, tries=1
        // const-string: "SELECT COUNT(*) > 0 FROM workspec WHERE state NOT IN (2, 3, 5) LIMIT 1"
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public incrementWorkSpecRunAttemptCount(java.lang.String):int {
        // registers=4, insnsUnits=58, instructions=27, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfIncrementWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfIncrementWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfIncrementWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public insertWorkSpec(androidx.work.impl.model.WorkSpec):void {
        // registers=3, insnsUnits=33, instructions=15, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__insertionAdapterOfWorkSpec:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.EntityInsertionAdapter.insert(java.lang.Object):void
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public markWorkSpecScheduled(java.lang.String, long):int {
        // registers=6, insnsUnits=62, instructions=29, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfMarkWorkSpecScheduled:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfMarkWorkSpecScheduled:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfMarkWorkSpecScheduled:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public pruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast():void {
        // registers=4, insnsUnits=47, instructions=21, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfPruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfPruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfPruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public resetScheduledState():int {
        // registers=4, insnsUnits=48, instructions=22, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetScheduledState:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetScheduledState:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetScheduledState:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public resetWorkSpecRunAttemptCount(java.lang.String):int {
        // registers=4, insnsUnits=58, instructions=27, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfResetWorkSpecRunAttemptCount:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public setOutput(java.lang.String, androidx.work.Data):void {
        // registers=5, insnsUnits=71, instructions=33, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetOutput:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetOutput:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetOutput:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.work.Data.toByteArrayInternal(androidx.work.Data):byte[]
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindBlob(int, byte[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public setPeriodStartTime(java.lang.String, long):void {
        // registers=6, insnsUnits=61, instructions=28, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetPeriodStartTime:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetPeriodStartTime:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__preparedStmtOfSetPeriodStartTime:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public setState(androidx.work.WorkInfo$State, java.lang.String[]):int {
        // registers=7, insnsUnits=102, instructions=51, tries=1
        // const-string: "UPDATE workspec SET state="
        // const-string: "?"
        // const-string: " WHERE id IN ("
        // const-string: ")"
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomDatabase.compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.work.impl.model.WorkTypeConverters.stateToInt(androidx.work.WorkInfo$State):int
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
}
