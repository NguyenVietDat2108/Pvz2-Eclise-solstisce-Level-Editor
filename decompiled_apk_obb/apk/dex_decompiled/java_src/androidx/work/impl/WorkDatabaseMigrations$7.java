package androidx.work.impl;
// SourceFile: WorkDatabaseMigrations.java from classes.dex
class WorkDatabaseMigrations$7 extends androidx.room.migration.Migration {
    <init>(int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.migration.Migration.<init>(int, int):void
    }
    public migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ALTER TABLE workspec ADD COLUMN `out_of_quota_policy` INTEGER NOT NULL DEFAULT 0"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
}
