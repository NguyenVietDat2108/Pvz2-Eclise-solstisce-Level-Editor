package androidx.room;
// SourceFile: InvalidationTracker.java from classes.dex
public class InvalidationTracker {
    private static final java.lang.String CREATE_TRACKING_TABLE_SQL;
    private static final java.lang.String INVALIDATED_COLUMN_NAME;
    static final java.lang.String RESET_UPDATED_TABLES_SQL;
    static final java.lang.String SELECT_UPDATED_TABLES_SQL;
    private static final java.lang.String TABLE_ID_COLUMN_NAME;
    private static final java.lang.String[] TRIGGERS;
    private static final java.lang.String UPDATE_TABLE_NAME;
    androidx.sqlite.db.SupportSQLiteStatement mCleanupStatement;
    final androidx.room.RoomDatabase mDatabase;
    private boolean mInitialized;
    private final androidx.room.InvalidationLiveDataContainer mInvalidationLiveDataContainer;
    private androidx.room.MultiInstanceInvalidationClient mMultiInstanceInvalidationClient;
    private androidx.room.InvalidationTracker$ObservedTableTracker mObservedTableTracker;
    final androidx.arch.core.internal.SafeIterableMap mObserverMap;
    java.util.concurrent.atomic.AtomicBoolean mPendingRefresh;
    java.lang.Runnable mRefreshRunnable;
    final java.util.HashMap mTableIdLookup;
    final java.lang.String[] mTableNames;
    private java.util.Map mViewTables;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "UPDATE"
        // const-string: "DELETE"
        // const-string: "INSERT"
        // type-ref: java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker->TRIGGERS:java.lang.String[]
    }
    public <init>(androidx.room.RoomDatabase, java.util.Map, java.util.Map, java.lang.String[]):void {
        // registers=8, insnsUnits=168, instructions=83, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // type-ref: androidx.room.InvalidationTracker$1
        // type-ref: androidx.room.InvalidationTracker$ObservedTableTracker
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.InvalidationLiveDataContainer
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: androidx.room.InvalidationTracker->mPendingRefresh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.InvalidationTracker->mInitialized:boolean
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker->mRefreshRunnable:java.lang.Runnable
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mObservedTableTracker:androidx.room.InvalidationTracker$ObservedTableTracker
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // field-ref: androidx.room.InvalidationTracker->mViewTables:java.util.Map
        // field-ref: androidx.room.InvalidationTracker->mInvalidationLiveDataContainer:androidx.room.InvalidationLiveDataContainer
        // field-ref: androidx.room.InvalidationTracker->mTableNames:java.lang.String[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // field-ref: androidx.room.InvalidationTracker->mTableNames:java.lang.String[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.room.InvalidationTracker->mTableNames:java.lang.String[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.<init>():void
        // invoke: androidx.room.InvalidationTracker$1.<init>(androidx.room.InvalidationTracker):void
        // invoke: androidx.room.InvalidationTracker$ObservedTableTracker.<init>(int):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.room.InvalidationLiveDataContainer.<init>(androidx.room.RoomDatabase):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(androidx.room.RoomDatabase, java.lang.String[]):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: androidx.room.InvalidationTracker.<init>(androidx.room.RoomDatabase, java.util.Map, java.util.Map, java.lang.String[]):void
    }
    private static appendTriggerName(java.lang.StringBuilder, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=10, tries=0
        // const-string: "`"
        // const-string: "room_table_modification_trigger_"
        // const-string: "_"
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private resolveViews(java.lang.String[]):java.lang.String[] {
        // registers=8, insnsUnits=56, instructions=29, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.Collection
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.room.InvalidationTracker->mViewTables:java.util.Map
        // field-ref: androidx.room.InvalidationTracker->mViewTables:java.util.Map
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
    }
    private startTrackingTable(androidx.sqlite.db.SupportSQLiteDatabase, int):void {
        // registers=11, insnsUnits=142, instructions=60, tries=0
        // const-string: "INSERT OR IGNORE INTO room_table_modification_log VALUES("
        // const-string: ", 0)"
        // const-string: "CREATE TEMP TRIGGER IF NOT EXISTS "
        // const-string: " AFTER "
        // const-string: " ON `"
        // const-string: "` BEGIN UPDATE "
        // const-string: "room_table_modification_log"
        // const-string: " SET "
        // const-string: "invalidated"
        // const-string: " = 1"
        // const-string: " WHERE "
        // const-string: "table_id"
        // const-string: " = "
        // const-string: " AND "
        // const-string: " = 0"
        // const-string: "; END"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.InvalidationTracker->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker->TRIGGERS:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.room.InvalidationTracker.appendTriggerName(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
    private stopTrackingTable(androidx.sqlite.db.SupportSQLiteDatabase, int):void {
        // registers=10, insnsUnits=40, instructions=20, tries=0
        // const-string: "DROP TRIGGER IF EXISTS "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.InvalidationTracker->mTableNames:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker->TRIGGERS:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.room.InvalidationTracker.appendTriggerName(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
    }
    private validateAndResolveTableNames(java.lang.String[]):java.lang.String[] {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // const-string: "There is no table with name "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: androidx.room.InvalidationTracker.resolveViews(java.lang.String[]):java.lang.String[]
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addObserver(androidx.room.InvalidationTracker$Observer):void {
        // registers=9, insnsUnits=101, instructions=54, tries=2
        // const-string: "There is no table with name "
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.room.InvalidationTracker$ObserverWrapper
        // type-ref: androidx.room.InvalidationTracker$ObserverWrapper
        // field-ref: androidx.room.InvalidationTracker$Observer->mTables:java.lang.String[]
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker->mObservedTableTracker:androidx.room.InvalidationTracker$ObservedTableTracker
        // invoke: androidx.room.InvalidationTracker.resolveViews(java.lang.String[]):java.lang.String[]
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.room.InvalidationTracker$ObserverWrapper.<init>(androidx.room.InvalidationTracker$Observer, int[], java.lang.String[]):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.room.InvalidationTracker$ObservedTableTracker.onAdded(int[]):boolean
        // invoke: androidx.room.InvalidationTracker.syncTriggers():void
    }
    public addWeakObserver(androidx.room.InvalidationTracker$Observer):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.room.InvalidationTracker$WeakObserver
        // invoke: androidx.room.InvalidationTracker$WeakObserver.<init>(androidx.room.InvalidationTracker, androidx.room.InvalidationTracker$Observer):void
        // invoke: androidx.room.InvalidationTracker.addObserver(androidx.room.InvalidationTracker$Observer):void
    }
    public createLiveData(java.lang.String[], java.util.concurrent.Callable):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    public createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.room.InvalidationTracker->mInvalidationLiveDataContainer:androidx.room.InvalidationLiveDataContainer
        // invoke: androidx.room.InvalidationTracker.validateAndResolveTableNames(java.lang.String[]):java.lang.String[]
        // invoke: androidx.room.InvalidationLiveDataContainer.create(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
    ensureInitialization():boolean {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // const-string: "ROOM"
        // const-string: "database is not initialized even though it is open"
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mInitialized:boolean
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mInitialized:boolean
        // invoke: androidx.room.RoomDatabase.isOpen():boolean
        // invoke: androidx.room.RoomDatabase.getOpenHelper():androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    internalInit(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=48, instructions=26, tries=1
        // const-string: "ROOM"
        // const-string: "Invalidation tracker is initialized twice :/."
        // const-string: "PRAGMA temp_store = MEMORY;"
        // const-string: "PRAGMA recursive_triggers='ON';"
        // const-string: "CREATE TEMP TABLE room_table_modification_log(table_id INTEGER PRIMARY KEY, invalidated INTEGER NOT NULL DEFAULT 0)"
        // const-string: "UPDATE room_table_modification_log SET invalidated = 0 WHERE invalidated = 1 "
        // field-ref: androidx.room.InvalidationTracker->mInitialized:boolean
        // field-ref: androidx.room.InvalidationTracker->mCleanupStatement:androidx.sqlite.db.SupportSQLiteStatement
        // field-ref: androidx.room.InvalidationTracker->mInitialized:boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: androidx.room.InvalidationTracker.syncTriggers(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement
    }
    public notifyObserversByTableNames(java.lang.String[]):void {
        // registers=6, insnsUnits=50, instructions=29, tries=1
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.room.InvalidationTracker$Observer
        // type-ref: androidx.room.InvalidationTracker$ObserverWrapper
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.room.InvalidationTracker$Observer.isRemote():boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.room.InvalidationTracker$ObserverWrapper.notifyByTableNames(java.lang.String[]):void
    }
    public refreshVersionsAsync():void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.room.InvalidationTracker->mPendingRefresh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mRefreshRunnable:java.lang.Runnable
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: androidx.room.RoomDatabase.getQueryExecutor():java.util.concurrent.Executor
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public refreshVersionsSync():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.room.InvalidationTracker->mRefreshRunnable:java.lang.Runnable
        // invoke: androidx.room.InvalidationTracker.syncTriggers():void
        // invoke: java.lang.Runnable.run():void
    }
    public removeObserver(androidx.room.InvalidationTracker$Observer):void {
        // registers=4, insnsUnits=31, instructions=18, tries=2
        // type-ref: androidx.room.InvalidationTracker$ObserverWrapper
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker->mObserverMap:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.room.InvalidationTracker->mObservedTableTracker:androidx.room.InvalidationTracker$ObservedTableTracker
        // field-ref: androidx.room.InvalidationTracker$ObserverWrapper->mTableIds:int[]
        // invoke: androidx.arch.core.internal.SafeIterableMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.room.InvalidationTracker$ObservedTableTracker.onRemoved(int[]):boolean
        // invoke: androidx.room.InvalidationTracker.syncTriggers():void
    }
    startMultiInstanceInvalidation(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mMultiInstanceInvalidationClient:androidx.room.MultiInstanceInvalidationClient
        // invoke: androidx.room.RoomDatabase.getQueryExecutor():java.util.concurrent.Executor
        // invoke: androidx.room.MultiInstanceInvalidationClient.<init>(android.content.Context, java.lang.String, androidx.room.InvalidationTracker, java.util.concurrent.Executor):void
    }
    stopMultiInstanceInvalidation():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.room.InvalidationTracker->mMultiInstanceInvalidationClient:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.InvalidationTracker->mMultiInstanceInvalidationClient:androidx.room.MultiInstanceInvalidationClient
        // invoke: androidx.room.MultiInstanceInvalidationClient.stop():void
    }
    syncTriggers():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.isOpen():boolean
        // invoke: androidx.room.RoomDatabase.getOpenHelper():androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.room.InvalidationTracker.syncTriggers(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    syncTriggers(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=8, insnsUnits=90, instructions=48, tries=9
        // const-string: "ROOM"
        // const-string: "Cannot run invalidation tracker. Is the db closed?"
        // field-ref: androidx.room.InvalidationTracker->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.InvalidationTracker->mObservedTableTracker:androidx.room.InvalidationTracker$ObservedTableTracker
        // field-ref: androidx.room.InvalidationTracker->mObservedTableTracker:androidx.room.InvalidationTracker$ObservedTableTracker
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.inTransaction():boolean
        // invoke: androidx.room.RoomDatabase.getCloseLock():java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: androidx.room.InvalidationTracker$ObservedTableTracker.getTablesToSync():int[]
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.beginTransaction():void
        // invoke: androidx.room.InvalidationTracker.stopTrackingTable(androidx.sqlite.db.SupportSQLiteDatabase, int):void
        // invoke: androidx.room.InvalidationTracker.startTrackingTable(androidx.sqlite.db.SupportSQLiteDatabase, int):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.setTransactionSuccessful():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.room.InvalidationTracker$ObservedTableTracker.onSyncCompleted():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
