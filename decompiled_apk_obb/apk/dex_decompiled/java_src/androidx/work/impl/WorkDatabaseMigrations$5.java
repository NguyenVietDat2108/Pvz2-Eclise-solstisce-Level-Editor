package androidx.work.impl;
// SourceFile: WorkDatabaseMigrations.java from classes.dex
class WorkDatabaseMigrations$5 extends androidx.room.migration.Migration {
    <init>(int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.migration.Migration.<init>(int, int):void
    }
    public migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "CREATE INDEX IF NOT EXISTS `index_WorkSpec_period_start_time` ON `workspec` (`period_start_time`)"
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
}
