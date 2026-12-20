package androidx.work.impl.model;
// SourceFile: PreferenceDao_Impl.java from classes.dex
public final class PreferenceDao_Impl implements androidx.work.impl.model.PreferenceDao {
    private final androidx.room.RoomDatabase __db;
    private final androidx.room.EntityInsertionAdapter __insertionAdapterOfPreference;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.work.impl.model.PreferenceDao_Impl$1
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__insertionAdapterOfPreference:androidx.room.EntityInsertionAdapter
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.model.PreferenceDao_Impl$1.<init>(androidx.work.impl.model.PreferenceDao_Impl, androidx.room.RoomDatabase):void
    }
    static access$000(androidx.work.impl.model.PreferenceDao_Impl):androidx.room.RoomDatabase {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
    }
    public getLongValue(java.lang.String):java.lang.Long {
        // registers=6, insnsUnits=65, instructions=33, tries=1
        // const-string: "SELECT long_value FROM Preference where `key`=?"
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public getObservableLongValue(java.lang.String):androidx.lifecycle.LiveData {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "SELECT long_value FROM Preference where `key`=?"
        // const-string: "Preference"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.PreferenceDao_Impl$2
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.PreferenceDao_Impl$2.<init>(androidx.work.impl.model.PreferenceDao_Impl, androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public insertPreference(androidx.work.impl.model.Preference):void {
        // registers=3, insnsUnits=33, instructions=15, tries=1
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__insertionAdapterOfPreference:androidx.room.EntityInsertionAdapter
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.EntityInsertionAdapter.insert(java.lang.Object):void
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
}
