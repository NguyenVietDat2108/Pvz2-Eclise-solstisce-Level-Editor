package androidx.work.impl.model;
// SourceFile: WorkSpecDao_Impl.java from classes.dex
class WorkSpecDao_Impl$1 extends androidx.room.EntityInsertionAdapter {
    final androidx.work.impl.model.WorkSpecDao_Impl this$0;

    <init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$1->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // invoke: androidx.room.EntityInsertionAdapter.<init>(androidx.room.RoomDatabase):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkSpec):void {
        // registers=13, insnsUnits=294, instructions=140, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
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
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.work.impl.model.WorkTypeConverters.stateToInt(androidx.work.WorkInfo$State):int
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.work.Data.toByteArrayInternal(androidx.work.Data):byte[]
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindBlob(int, byte[]):void
        // invoke: androidx.work.Data.toByteArrayInternal(androidx.work.Data):byte[]
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindBlob(int, byte[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.impl.model.WorkTypeConverters.backoffPolicyToInt(androidx.work.BackoffPolicy):int
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.impl.model.WorkTypeConverters.outOfQuotaPolicyToInt(androidx.work.OutOfQuotaPolicy):int
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.getRequiredNetworkType():androidx.work.NetworkType
        // invoke: androidx.work.impl.model.WorkTypeConverters.networkTypeToInt(androidx.work.NetworkType):int
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.requiresCharging():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.requiresStorageNotLow():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.getTriggerContentUpdateDelay():long
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.getTriggerMaxContentDelay():long
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
        // invoke: androidx.work.Constraints.getContentUriTriggers():androidx.work.ContentUriTriggers
        // invoke: androidx.work.impl.model.WorkTypeConverters.contentUriTriggersToByteArray(androidx.work.ContentUriTriggers):byte[]
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindBlob(int, byte[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$1.bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.WorkSpec):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "INSERT OR IGNORE INTO `WorkSpec` (`id`,`state`,`worker_class_name`,`input_merger_class_name`,`input`,`output`,`initial_delay`,`interval_duration`,`flex_duration`,`run_attempt_count`,`backoff_policy`,`backoff_delay_duration`,`period_start_time`,`minimum_retention_duration`,`schedule_requested_at`,`run_in_foreground`,`out_of_quota_policy`,`required_network_type`,`requires_charging`,`requires_device_idle`,`requires_battery_not_low`,`requires_storage_not_low`,`trigger_content_update_delay`,`trigger_max_content_delay`,`content_uri_triggers`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)"
    }
}
