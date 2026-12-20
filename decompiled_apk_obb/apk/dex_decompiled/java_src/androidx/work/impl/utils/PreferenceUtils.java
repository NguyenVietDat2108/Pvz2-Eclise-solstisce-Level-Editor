package androidx.work.impl.utils;
// SourceFile: PreferenceUtils.java from classes.dex
public class PreferenceUtils {
    public static final java.lang.String KEY_LAST_CANCEL_ALL_TIME_MS;
    public static final java.lang.String KEY_RESCHEDULE_NEEDED;
    public static final java.lang.String PREFERENCES_FILE_NAME;
    private final androidx.work.impl.WorkDatabase mWorkDatabase;

    public <init>(androidx.work.impl.WorkDatabase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.PreferenceUtils->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: java.lang.Object.<init>():void
    }
    public static migrateLegacyPreferences(android.content.Context, androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=12, insnsUnits=93, instructions=46, tries=1
        // const-string: "INSERT OR REPLACE INTO `Preference` (`key`, `long_value`) VALUES (@key, @long_value)"
        // const-string: "androidx.work.util.preferences"
        // const-string: "reschedule_needed"
        // const-string: "last_cancel_all_time_ms"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.beginTransaction():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.setTransactionSuccessful():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
    }
    public getLastCancelAllTimeMillis():long {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "last_cancel_all_time_ms"
        // field-ref: androidx.work.impl.utils.PreferenceUtils->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao.getLongValue(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
    }
    public getLastCancelAllTimeMillisLiveData():androidx.lifecycle.LiveData {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "last_cancel_all_time_ms"
        // type-ref: androidx.work.impl.utils.PreferenceUtils$1
        // field-ref: androidx.work.impl.utils.PreferenceUtils->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao.getObservableLongValue(java.lang.String):androidx.lifecycle.LiveData
        // invoke: androidx.work.impl.utils.PreferenceUtils$1.<init>(androidx.work.impl.utils.PreferenceUtils):void
        // invoke: androidx.lifecycle.Transformations.map(androidx.lifecycle.LiveData, androidx.arch.core.util.Function):androidx.lifecycle.LiveData
    }
    public getNeedsReschedule():boolean {
        // registers=6, insnsUnits=28, instructions=16, tries=0
        // const-string: "reschedule_needed"
        // field-ref: androidx.work.impl.utils.PreferenceUtils->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao.getLongValue(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
    }
    public setLastCancelAllTimeMillis(long):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // const-string: "last_cancel_all_time_ms"
        // type-ref: androidx.work.impl.model.Preference
        // field-ref: androidx.work.impl.utils.PreferenceUtils->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.model.Preference.<init>(java.lang.String, long):void
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao.insertPreference(androidx.work.impl.model.Preference):void
    }
    public setNeedsReschedule(boolean):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "reschedule_needed"
        // type-ref: androidx.work.impl.model.Preference
        // field-ref: androidx.work.impl.utils.PreferenceUtils->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.model.Preference.<init>(java.lang.String, boolean):void
        // invoke: androidx.work.impl.WorkDatabase.preferenceDao():androidx.work.impl.model.PreferenceDao
        // invoke: androidx.work.impl.model.PreferenceDao.insertPreference(androidx.work.impl.model.Preference):void
    }
}
