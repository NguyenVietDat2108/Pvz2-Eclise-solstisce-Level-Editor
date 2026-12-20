package androidx.room;
// SourceFile: InvalidationTracker.java from classes.dex
class InvalidationTracker$1 implements java.lang.Runnable {
    final androidx.room.InvalidationTracker this$0;

    <init>(androidx.room.InvalidationTracker):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // invoke: java.lang.Object.<init>():void
    }
    private checkUpdatedTable():java.util.Set {
        // registers=5, insnsUnits=63, instructions=32, tries=1
        // const-string: "SELECT * FROM room_table_modification_log WHERE invalidated = 1;"
        // type-ref: java.util.HashSet
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mCleanupStatement:androidx.sqlite.db.SupportSQLiteStatement
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String):void
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: android.database.Cursor.close():void
    }
    public run():void {
        // registers=6, insnsUnits=168, instructions=91, tries=8
        // const-string: "ROOM"
        // const-string: "Cannot run invalidation tracker. Is the db closed?"
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.room.InvalidationTracker$ObserverWrapper
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mPendingRefresh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.RoomDatabase->mWriteAheadLoggingEnabled:boolean
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker$1->this$0:androidx.room.InvalidationTracker
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.room.RoomDatabase.getCloseLock():java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: androidx.room.InvalidationTracker.ensureInitialization():boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: androidx.room.RoomDatabase.inTransaction():boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: androidx.room.RoomDatabase.getOpenHelper():androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.beginTransaction():void
        // invoke: androidx.room.InvalidationTracker$1.checkUpdatedTable():java.util.Set
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.setTransactionSuccessful():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.room.InvalidationTracker$1.checkUpdatedTable():java.util.Set
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.room.InvalidationTracker$ObserverWrapper.notifyByTableInvalidStatus(java.util.Set):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
}
