package androidx.room;
// SourceFile: RoomDatabase.java from classes.dex
public abstract class RoomDatabase {
    private static final java.lang.String DB_IMPL_SUFFIX;
    public static final int MAX_BIND_PARAMETER_CNT;
    private boolean mAllowMainThreadQueries;
    private final java.util.Map mBackingFieldMap;
    protected java.util.List mCallbacks;
    private final java.util.concurrent.locks.ReentrantReadWriteLock mCloseLock;
    protected androidx.sqlite.db.SupportSQLiteDatabase mDatabase;
    private final androidx.room.InvalidationTracker mInvalidationTracker;
    private androidx.sqlite.db.SupportSQLiteOpenHelper mOpenHelper;
    private java.util.concurrent.Executor mQueryExecutor;
    private final java.lang.ThreadLocal mSuspendingTransactionId;
    private java.util.concurrent.Executor mTransactionExecutor;
    boolean mWriteAheadLoggingEnabled;

    public <init>():void {
        // registers=2, insnsUnits=31, instructions=14, tries=0
        // type-ref: java.util.concurrent.locks.ReentrantReadWriteLock
        // type-ref: java.lang.ThreadLocal
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: androidx.room.RoomDatabase->mCloseLock:java.util.concurrent.locks.ReentrantReadWriteLock
        // field-ref: androidx.room.RoomDatabase->mSuspendingTransactionId:java.lang.ThreadLocal
        // field-ref: androidx.room.RoomDatabase->mBackingFieldMap:java.util.Map
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.<init>():void
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: androidx.room.RoomDatabase.createInvalidationTracker():androidx.room.InvalidationTracker
    }
    private static isMainThread():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
    }
    public assertNotMainThread():void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "Cannot access database on the main thread since it may potentially lock the UI for a long period of time."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.room.RoomDatabase->mAllowMainThreadQueries:boolean
        // invoke: androidx.room.RoomDatabase.isMainThread():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public assertNotSuspendingTransaction():void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "Cannot access database on a different coroutine context inherited from a suspending transaction."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.room.RoomDatabase->mSuspendingTransactionId:java.lang.ThreadLocal
        // invoke: androidx.room.RoomDatabase.inTransaction():boolean
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public beginTransaction():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
        // invoke: androidx.room.RoomDatabase.assertNotMainThread():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.room.InvalidationTracker.syncTriggers(androidx.sqlite.db.SupportSQLiteDatabase):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.beginTransaction():void
    }
    public abstract clearAllTables():void {
    }
    public close():void {
        // registers=3, insnsUnits=35, instructions=17, tries=1
        // field-ref: androidx.room.RoomDatabase->mCloseLock:java.util.concurrent.locks.ReentrantReadWriteLock
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.RoomDatabase.isOpen():boolean
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.writeLock():java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: androidx.room.InvalidationTracker.stopMultiInstanceInvalidation():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.close():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.RoomDatabase.assertNotMainThread():void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement
    }
    protected abstract createInvalidationTracker():androidx.room.InvalidationTracker {
    }
    protected abstract createOpenHelper(androidx.room.DatabaseConfiguration):androidx.sqlite.db.SupportSQLiteOpenHelper {
    }
    public endTransaction():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.inTransaction():boolean
        // invoke: androidx.room.InvalidationTracker.refreshVersionsAsync():void
    }
    getBackingFieldMap():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase->mBackingFieldMap:java.util.Map
    }
    getCloseLock():java.util.concurrent.locks.Lock {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.room.RoomDatabase->mCloseLock:java.util.concurrent.locks.ReentrantReadWriteLock
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.readLock():java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock
    }
    public getInvalidationTracker():androidx.room.InvalidationTracker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
    }
    public getOpenHelper():androidx.sqlite.db.SupportSQLiteOpenHelper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
    }
    public getQueryExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase->mQueryExecutor:java.util.concurrent.Executor
    }
    getSuspendingTransactionId():java.lang.ThreadLocal {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase->mSuspendingTransactionId:java.lang.ThreadLocal
    }
    public getTransactionExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.RoomDatabase->mTransactionExecutor:java.util.concurrent.Executor
    }
    public inTransaction():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.inTransaction():boolean
    }
    public init(androidx.room.DatabaseConfiguration):void {
        // registers=5, insnsUnits=72, instructions=36, tries=0
        // type-ref: androidx.room.SQLiteCopyOpenHelper
        // type-ref: androidx.room.SQLiteCopyOpenHelper
        // type-ref: androidx.room.TransactionExecutor
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.room.DatabaseConfiguration->journalMode:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$JournalMode->WRITE_AHEAD_LOGGING:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // field-ref: androidx.room.DatabaseConfiguration->callbacks:java.util.List
        // field-ref: androidx.room.RoomDatabase->mCallbacks:java.util.List
        // field-ref: androidx.room.DatabaseConfiguration->queryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase->mQueryExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.DatabaseConfiguration->transactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.RoomDatabase->mTransactionExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.DatabaseConfiguration->allowMainThreadQueries:boolean
        // field-ref: androidx.room.RoomDatabase->mAllowMainThreadQueries:boolean
        // field-ref: androidx.room.RoomDatabase->mWriteAheadLoggingEnabled:boolean
        // field-ref: androidx.room.DatabaseConfiguration->multiInstanceInvalidation:boolean
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.DatabaseConfiguration->context:android.content.Context
        // field-ref: androidx.room.DatabaseConfiguration->name:java.lang.String
        // invoke: androidx.room.RoomDatabase.createOpenHelper(androidx.room.DatabaseConfiguration):androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.SQLiteCopyOpenHelper.setDatabaseConfiguration(androidx.room.DatabaseConfiguration):void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.setWriteAheadLoggingEnabled(boolean):void
        // invoke: androidx.room.TransactionExecutor.<init>(java.util.concurrent.Executor):void
        // invoke: androidx.room.InvalidationTracker.startMultiInstanceInvalidation(android.content.Context, java.lang.String):void
    }
    protected internalInitInvalidationTracker(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.RoomDatabase->mInvalidationTracker:androidx.room.InvalidationTracker
        // invoke: androidx.room.InvalidationTracker.internalInit(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.room.RoomDatabase->mDatabase:androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.isOpen():boolean
    }
    public query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery, android.os.CancellationSignal):android.database.Cursor
    }
    public query(androidx.sqlite.db.SupportSQLiteQuery, android.os.CancellationSignal):android.database.Cursor {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.RoomDatabase.assertNotMainThread():void
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(androidx.sqlite.db.SupportSQLiteQuery, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
    }
    public query(java.lang.String, java.lang.Object[]):android.database.Cursor {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String, java.lang.Object[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
    }
    public runInTransaction(java.util.concurrent.Callable):java.lang.Object {
        // registers=2, insnsUnits=31, instructions=17, tries=3
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.util.SneakyThrow.reThrow(java.lang.Exception):void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public runInTransaction(java.lang.Runnable):void {
        // registers=2, insnsUnits=18, instructions=8, tries=1
        // invoke: androidx.room.RoomDatabase.beginTransaction():void
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.room.RoomDatabase.setTransactionSuccessful():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
        // invoke: androidx.room.RoomDatabase.endTransaction():void
    }
    public setTransactionSuccessful():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.room.RoomDatabase->mOpenHelper:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.setTransactionSuccessful():void
    }
}
