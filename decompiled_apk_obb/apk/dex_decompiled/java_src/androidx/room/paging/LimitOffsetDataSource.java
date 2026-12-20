package androidx.room.paging;
// SourceFile: LimitOffsetDataSource.java from classes.dex
public abstract class LimitOffsetDataSource extends androidx.paging.PositionalDataSource {
    private final java.lang.String mCountQuery;
    private final androidx.room.RoomDatabase mDb;
    private final boolean mInTransaction;
    private final java.lang.String mLimitOffsetQuery;
    private final androidx.room.InvalidationTracker$Observer mObserver;
    private final androidx.room.RoomSQLiteQuery mSourceQuery;

    protected <init>(androidx.room.RoomDatabase, androidx.room.RoomSQLiteQuery, boolean, java.lang.String[]):void {
        // registers=6, insnsUnits=80, instructions=35, tries=0
        // const-string: "SELECT COUNT(*) FROM ( "
        // const-string: " )"
        // const-string: "SELECT * FROM ( "
        // const-string: " ) LIMIT ? OFFSET ?"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.room.paging.LimitOffsetDataSource$1
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mSourceQuery:androidx.room.RoomSQLiteQuery
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mInTransaction:boolean
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mCountQuery:java.lang.String
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mLimitOffsetQuery:java.lang.String
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: androidx.paging.PositionalDataSource.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.room.RoomSQLiteQuery.getSql():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.room.RoomSQLiteQuery.getSql():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.paging.LimitOffsetDataSource$1.<init>(androidx.room.paging.LimitOffsetDataSource, java.lang.String[]):void
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.room.InvalidationTracker.addWeakObserver(androidx.room.InvalidationTracker$Observer):void
    }
    protected <init>(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, java.lang.String[]):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.room.RoomSQLiteQuery.copyFrom(androidx.sqlite.db.SupportSQLiteQuery):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.paging.LimitOffsetDataSource.<init>(androidx.room.RoomDatabase, androidx.room.RoomSQLiteQuery, boolean, java.lang.String[]):void
    }
    private getSQLiteQuery(int, int):androidx.room.RoomSQLiteQuery {
        // registers=7, insnsUnits=38, instructions=19, tries=0
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mLimitOffsetQuery:java.lang.String
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mSourceQuery:androidx.room.RoomSQLiteQuery
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mSourceQuery:androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.getArgCount():int
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.copyArgumentsFrom(androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.RoomSQLiteQuery.getArgCount():int
        // invoke: androidx.room.RoomSQLiteQuery.bindLong(int, long):void
        // invoke: androidx.room.RoomSQLiteQuery.getArgCount():int
        // invoke: androidx.room.RoomSQLiteQuery.bindLong(int, long):void
    }
    protected abstract convertRows(android.database.Cursor):java.util.List {
    }
    public countItems():int {
        // registers=5, insnsUnits=56, instructions=27, tries=1
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mCountQuery:java.lang.String
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mSourceQuery:androidx.room.RoomSQLiteQuery
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mSourceQuery:androidx.room.RoomSQLiteQuery
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomSQLiteQuery.getArgCount():int
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomSQLiteQuery.copyArgumentsFrom(androidx.room.RoomSQLiteQuery):void
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public isInvalid():boolean {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.room.InvalidationTracker.refreshVersionsSync():void
        // invoke: androidx.paging.PositionalDataSource.isInvalid():boolean
    }
    public loadInitial(androidx.paging.PositionalDataSource$LoadInitialParams, androidx.paging.PositionalDataSource$LoadInitialCallback):void {
        // registers=9, insnsUnits=89, instructions=47, tries=2
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.paging.LimitOffsetDataSource.countItems():int
        // invoke: androidx.room.paging.LimitOffsetDataSource.computeInitialLoadPosition(androidx.paging.PositionalDataSource$LoadInitialParams, int):int
        // invoke: androidx.room.paging.LimitOffsetDataSource.computeInitialLoadSize(androidx.paging.PositionalDataSource$LoadInitialParams, int, int):int
        // invoke: androidx.room.paging.LimitOffsetDataSource.getSQLiteQuery(int, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
        // invoke: androidx.room.paging.LimitOffsetDataSource.convertRows(android.database.Cursor):java.util.List
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.paging.PositionalDataSource$LoadInitialCallback.onResult(java.util.List, int, int):void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public loadRange(int, int):java.util.List {
        // registers=5, insnsUnits=83, instructions=39, tries=2
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mInTransaction:boolean
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // field-ref: androidx.room.paging.LimitOffsetDataSource->mDb:androidx.room.RoomDatabase
        // invoke: androidx.room.paging.LimitOffsetDataSource.getSQLiteQuery(int, int):androidx.room.RoomSQLiteQuery
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
        // invoke: androidx.room.paging.LimitOffsetDataSource.convertRows(android.database.Cursor):java.util.List
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
        // invoke: androidx.room.paging.LimitOffsetDataSource.convertRows(android.database.Cursor):java.util.List
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.RoomSQLiteQuery.release():void
    }
    public loadRange(androidx.paging.PositionalDataSource$LoadRangeParams, androidx.paging.PositionalDataSource$LoadRangeCallback):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.paging.PositionalDataSource$LoadRangeParams->startPosition:int
        // field-ref: androidx.paging.PositionalDataSource$LoadRangeParams->loadSize:int
        // invoke: androidx.room.paging.LimitOffsetDataSource.loadRange(int, int):java.util.List
        // invoke: androidx.paging.PositionalDataSource$LoadRangeCallback.onResult(java.util.List):void
    }
}
