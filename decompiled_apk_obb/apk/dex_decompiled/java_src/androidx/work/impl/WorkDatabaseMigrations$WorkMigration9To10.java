package androidx.work.impl;
// SourceFile: WorkDatabaseMigrations.java from classes.dex
public class WorkDatabaseMigrations$WorkMigration9To10 extends androidx.room.migration.Migration {
    final android.content.Context mContext;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.WorkDatabaseMigrations$WorkMigration9To10->mContext:android.content.Context
        // invoke: androidx.room.migration.Migration.<init>(int, int):void
    }
    public migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "CREATE TABLE IF NOT EXISTS `Preference` (`key` TEXT NOT NULL, `long_value` INTEGER, PRIMARY KEY(`key`))"
        // field-ref: androidx.work.impl.WorkDatabaseMigrations$WorkMigration9To10->mContext:android.content.Context
        // field-ref: androidx.work.impl.WorkDatabaseMigrations$WorkMigration9To10->mContext:android.content.Context
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.work.impl.utils.PreferenceUtils.migrateLegacyPreferences(android.content.Context, androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.work.impl.utils.IdGenerator.migrateLegacyIdGenerator(android.content.Context, androidx.sqlite.db.SupportSQLiteDatabase):void
    }
}
