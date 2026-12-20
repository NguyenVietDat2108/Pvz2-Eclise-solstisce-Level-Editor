package androidx.work.impl;
// SourceFile: WorkDatabase.java from classes.dex
class WorkDatabase$2 extends androidx.room.RoomDatabase$Callback {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.RoomDatabase$Callback.<init>():void
    }
    public onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=25, instructions=11, tries=1
        // invoke: androidx.room.RoomDatabase$Callback.onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.getPruneSQL():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.setTransactionSuccessful():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
    }
}
