package androidx.work.impl;
// SourceFile: WorkDatabaseMigrations.java from classes.dex
public class WorkDatabaseMigrations$RescheduleMigration extends androidx.room.migration.Migration {
    final android.content.Context mContext;

    public <init>(android.content.Context, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration->mContext:android.content.Context
        // invoke: androidx.room.migration.Migration.<init>(int, int):void
    }
    public migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=7, insnsUnits=47, instructions=25, tries=0
        // const-string: "reschedule_needed"
        // const-string: "INSERT OR REPLACE INTO `Preference` (`key`, `long_value`) VALUES (@key, @long_value)"
        // const-string: "androidx.work.util.preferences"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration->endVersion:int
        // field-ref: androidx.work.impl.WorkDatabaseMigrations$RescheduleMigration->mContext:android.content.Context
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
