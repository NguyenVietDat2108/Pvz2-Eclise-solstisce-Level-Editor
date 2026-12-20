package androidx.work.impl;
// SourceFile: WorkDatabaseMigrations.java from classes.dex
class WorkDatabaseMigrations$3 extends androidx.room.migration.Migration {
    <init>(int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.migration.Migration.<init>(int, int):void
    }
    public migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "ALTER TABLE workspec ADD COLUMN `trigger_content_update_delay` INTEGER NOT NULL DEFAULT -1"
        // const-string: "ALTER TABLE workspec ADD COLUMN `trigger_max_content_delay` INTEGER NOT NULL DEFAULT -1"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
}
