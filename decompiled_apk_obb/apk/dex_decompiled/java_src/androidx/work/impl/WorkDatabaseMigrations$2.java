package androidx.work.impl;
// SourceFile: WorkDatabaseMigrations.java from classes.dex
class WorkDatabaseMigrations$2 extends androidx.room.migration.Migration {
    <init>(int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.migration.Migration.<init>(int, int):void
    }
    public migrate(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "UPDATE workspec SET schedule_requested_at=0 WHERE state NOT IN (2, 3, 5) AND schedule_requested_at=-1 AND interval_duration<>0"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
}
