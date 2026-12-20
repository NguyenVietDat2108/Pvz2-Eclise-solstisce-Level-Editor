package androidx.work.impl.model;
// SourceFile: WorkTagDao_Impl.java from classes.dex
public final class WorkTagDao_Impl implements androidx.work.impl.model.WorkTagDao {
    private final androidx.room.RoomDatabase __db;
    private final androidx.room.EntityInsertionAdapter __insertionAdapterOfWorkTag;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.work.impl.model.WorkTagDao_Impl$1
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__insertionAdapterOfWorkTag:androidx.room.EntityInsertionAdapter
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.model.WorkTagDao_Impl$1.<init>(androidx.work.impl.model.WorkTagDao_Impl, androidx.room.RoomDatabase):void
    }
    public getTagsForWorkSpecId(java.lang.String):java.util.List {
        // registers=6, insnsUnits=69, instructions=35, tries=1
        // const-string: "SELECT DISTINCT tag FROM worktag WHERE work_spec_id=?"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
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
    public getWorkSpecIdsWithTag(java.lang.String):java.util.List {
        // registers=6, insnsUnits=69, instructions=35, tries=1
        // const-string: "SELECT work_spec_id FROM worktag WHERE tag=?"
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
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
    public insert(androidx.work.impl.model.WorkTag):void {
        // registers=3, insnsUnits=33, instructions=15, tries=1
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__insertionAdapterOfWorkTag:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkTagDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.EntityInsertionAdapter.insert(java.lang.Object):void
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
}
