package androidx.work.impl.model;
// SourceFile: WorkProgressDao_Impl.java from classes.dex
public final class WorkProgressDao_Impl implements androidx.work.impl.model.WorkProgressDao {
    private final androidx.room.RoomDatabase __db;
    private final androidx.room.EntityInsertionAdapter __insertionAdapterOfWorkProgress;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfDelete;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfDeleteAll;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // type-ref: androidx.work.impl.model.WorkProgressDao_Impl$1
        // type-ref: androidx.work.impl.model.WorkProgressDao_Impl$2
        // type-ref: androidx.work.impl.model.WorkProgressDao_Impl$3
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__insertionAdapterOfWorkProgress:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDeleteAll:androidx.room.SharedSQLiteStatement
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.model.WorkProgressDao_Impl$1.<init>(androidx.work.impl.model.WorkProgressDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkProgressDao_Impl$2.<init>(androidx.work.impl.model.WorkProgressDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.WorkProgressDao_Impl$3.<init>(androidx.work.impl.model.WorkProgressDao_Impl, androidx.room.RoomDatabase):void
    }
    public delete(java.lang.String):void {
        // registers=4, insnsUnits=57, instructions=26, tries=1
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDelete:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public deleteAll():void {
        // registers=4, insnsUnits=47, instructions=21, tries=1
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDeleteAll:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDeleteAll:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__preparedStmtOfDeleteAll:androidx.room.SharedSQLiteStatement
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.acquire():androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.SharedSQLiteStatement.release(androidx.sqlite.db.SupportSQLiteStatement):void
    }
    public getProgressForWorkSpecId(java.lang.String):androidx.work.Data {
        // registers=6, insnsUnits=58, instructions=29, tries=1
        // const-string: "SELECT progress FROM WorkProgress WHERE work_spec_id=?"
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getProgressForWorkSpecIds(java.util.List):java.util.List {
        // registers=6, insnsUnits=116, instructions=58, tries=1
        // const-string: "SELECT progress FROM WorkProgress WHERE work_spec_id IN ("
        // const-string: ")"
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public insert(androidx.work.impl.model.WorkProgress):void {
        // registers=3, insnsUnits=33, instructions=15, tries=1
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__insertionAdapterOfWorkProgress:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkProgressDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.EntityInsertionAdapter.insert(java.lang.Object):void
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
}
