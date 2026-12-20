package androidx.work.impl.model;
// SourceFile: WorkSpecDao_Impl.java from classes.dex
class WorkSpecDao_Impl$14 implements java.util.concurrent.Callable {
    final androidx.work.impl.model.WorkSpecDao_Impl this$0;
    final androidx.room.RoomSQLiteQuery val$_statement;

    <init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$14->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$14->val$_statement:androidx.room.RoomSQLiteQuery
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Long {
        // registers=5, insnsUnits=44, instructions=24, tries=1
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$14->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$14->val$_statement:androidx.room.RoomSQLiteQuery
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$14.call():java.lang.Long
    }
    protected finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$14->val$_statement:androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
}
