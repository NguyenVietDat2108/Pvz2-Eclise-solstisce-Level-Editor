package androidx.work.impl.utils;
// SourceFile: IdGenerator.java from classes.dex
public class IdGenerator {
    public static final int INITIAL_ID;
    public static final java.lang.String NEXT_ALARM_MANAGER_ID_KEY;
    public static final java.lang.String NEXT_JOB_SCHEDULER_ID_KEY;
    public static final java.lang.String PREFERENCE_FILE_KEY;
    private final androidx.work.impl.WorkDatabase mWorkDatabase;

    public <init>(androidx.work.impl.WorkDatabase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: java.lang.Object.<init>():void
    }
    public static migrateLegacyIdGenerator(android.content.Context, androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=10, insnsUnits=87, instructions=43, tries=1
        // const-string: "INSERT OR REPLACE INTO `Preference` (`key`, `long_value`) VALUES (@key, @long_value)"
        // const-string: "androidx.work.util.id"
        // const-string: "next_job_scheduler_id"
        // const-string: "next_alarm_manager_id"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.beginTransaction():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.setTransactionSuccessful():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
    }
    private nextId(java.lang.String):int {
        // registers=5, insnsUnits=53, instructions=27, tries=1
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao.getLongValue(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.intValue():int
        // invoke: androidx.work.impl.utils.IdGenerator.update(java.lang.String, int):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    private update(java.lang.String, int):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.work.impl.model.Preference
        // field-ref: androidx.work.impl.utils.IdGenerator->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.Preference.<init>(java.lang.String, long):void
        // invoke: androidx.work.impl.model.PreferenceDao.insertPreference(androidx.work.impl.model.Preference):void
    }
    public nextAlarmManagerId():int {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // const-string: "next_alarm_manager_id"
        // type-ref: androidx.work.impl.utils.IdGenerator
        // invoke: androidx.work.impl.utils.IdGenerator.nextId(java.lang.String):int
    }
    public nextJobSchedulerIdWithRange(int, int):int {
        // registers=5, insnsUnits=28, instructions=18, tries=1
        // const-string: "next_job_scheduler_id"
        // const-string: "next_job_scheduler_id"
        // type-ref: androidx.work.impl.utils.IdGenerator
        // invoke: androidx.work.impl.utils.IdGenerator.nextId(java.lang.String):int
        // invoke: androidx.work.impl.utils.IdGenerator.update(java.lang.String, int):void
    }
}
