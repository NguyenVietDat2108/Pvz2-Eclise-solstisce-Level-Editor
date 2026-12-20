package androidx.work.impl.model;
// SourceFile: WorkSpecDao_Impl.java from classes.dex
class WorkSpecDao_Impl$10 implements java.util.concurrent.Callable {
    final androidx.work.impl.model.WorkSpecDao_Impl this$0;
    final androidx.room.RoomSQLiteQuery val$_statement;

    <init>(androidx.work.impl.model.WorkSpecDao_Impl, androidx.room.RoomSQLiteQuery):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->val$_statement:androidx.room.RoomSQLiteQuery
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl$10.call():java.util.List
    }
    public call():java.util.List {
        // registers=5, insnsUnits=86, instructions=44, tries=4
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->val$_statement:androidx.room.RoomSQLiteQuery
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->this$0:androidx.work.impl.model.WorkSpecDao_Impl
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.work.impl.model.WorkSpecDao_Impl.access$000(androidx.work.impl.model.WorkSpecDao_Impl):androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    protected finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.WorkSpecDao_Impl$10->val$_statement:androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
}
