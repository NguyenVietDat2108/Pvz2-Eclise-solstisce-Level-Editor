package androidx.work.impl.model;
// SourceFile: SystemIdInfoDao_Impl.java from classes.dex
public final class SystemIdInfoDao_Impl implements androidx.work.impl.model.SystemIdInfoDao {
    private final androidx.room.RoomDatabase __db;
    private final androidx.room.EntityInsertionAdapter __insertionAdapterOfSystemIdInfo;
    private final androidx.room.SharedSQLiteStatement __preparedStmtOfRemoveSystemIdInfo;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: androidx.work.impl.model.SystemIdInfoDao_Impl$1
        // type-ref: androidx.work.impl.model.SystemIdInfoDao_Impl$2
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__insertionAdapterOfSystemIdInfo:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__preparedStmtOfRemoveSystemIdInfo:androidx.room.SharedSQLiteStatement
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.model.SystemIdInfoDao_Impl$1.<init>(androidx.work.impl.model.SystemIdInfoDao_Impl, androidx.room.RoomDatabase):void
        // invoke: androidx.work.impl.model.SystemIdInfoDao_Impl$2.<init>(androidx.work.impl.model.SystemIdInfoDao_Impl, androidx.room.RoomDatabase):void
    }
    public getSystemIdInfo(java.lang.String):androidx.work.impl.model.SystemIdInfo {
        // registers=7, insnsUnits=76, instructions=38, tries=1
        // const-string: "SELECT `SystemIdInfo`.`work_spec_id` AS `work_spec_id`, `SystemIdInfo`.`system_id` AS `system_id` FROM SystemIdInfo WHERE work_spec_id=?"
        // const-string: "work_spec_id"
        // const-string: "system_id"
        // type-ref: androidx.work.impl.model.SystemIdInfo
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.SystemIdInfo.<init>(java.lang.String, int):void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getWorkSpecIds():java.util.List {
        // registers=6, insnsUnits=59, instructions=30, tries=1
        // const-string: "SELECT DISTINCT work_spec_id FROM SystemIdInfo"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public insertSystemIdInfo(androidx.work.impl.model.SystemIdInfo):void {
        // registers=3, insnsUnits=33, instructions=15, tries=1
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__insertionAdapterOfSystemIdInfo:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.EntityInsertionAdapter.insert(java.lang.Object):void
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public removeSystemIdInfo(java.lang.String):void {
        // registers=4, insnsUnits=57, instructions=26, tries=1
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__preparedStmtOfRemoveSystemIdInfo:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__preparedStmtOfRemoveSystemIdInfo:androidx.room.SharedSQLiteStatement
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.SystemIdInfoDao_Impl->__preparedStmtOfRemoveSystemIdInfo:androidx.room.SharedSQLiteStatement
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
}
