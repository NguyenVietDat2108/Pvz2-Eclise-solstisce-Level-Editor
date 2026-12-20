package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteDatabase.java from classes.dex
class FrameworkSQLiteDatabase implements androidx.sqlite.db.SupportSQLiteDatabase {
    private static final java.lang.String[] CONFLICT_VALUES;
    private static final java.lang.String[] EMPTY_STRING_ARRAY;
    private final android.database.sqlite.SQLiteDatabase mDelegate;

    static <clinit>():void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // const-string: ""
        // const-string: " OR ROLLBACK "
        // const-string: " OR ABORT "
        // const-string: " OR FAIL "
        // const-string: " OR IGNORE "
        // const-string: " OR REPLACE "
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->CONFLICT_VALUES:java.lang.String[]
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->EMPTY_STRING_ARRAY:java.lang.String[]
    }
    <init>(android.database.sqlite.SQLiteDatabase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.Object.<init>():void
    }
    public beginTransaction():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
    }
    public beginTransactionNonExclusive():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransactionNonExclusive():void
    }
    public beginTransactionWithListener(android.database.sqlite.SQLiteTransactionListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransactionWithListener(android.database.sqlite.SQLiteTransactionListener):void
    }
    public beginTransactionWithListenerNonExclusive(android.database.sqlite.SQLiteTransactionListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransactionWithListenerNonExclusive(android.database.sqlite.SQLiteTransactionListener):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.close():void
    }
    public compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteStatement.<init>(android.database.sqlite.SQLiteStatement):void
    }
    public delete(java.lang.String, java.lang.String, java.lang.Object[]):int {
        // registers=6, insnsUnits=58, instructions=26, tries=0
        // const-string: "DELETE FROM "
        // const-string: ""
        // const-string: " WHERE "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase.compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.bind(androidx.sqlite.db.SupportSQLiteProgram, java.lang.Object[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
    }
    public disableWriteAheadLogging():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.disableWriteAheadLogging():void
    }
    public enableWriteAheadLogging():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.enableWriteAheadLogging():boolean
    }
    public endTransaction():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    public execSQL(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public execSQL(java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
    }
    public getAttachedDbs():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.getAttachedDbs():java.util.List
    }
    public getMaximumSize():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.getMaximumSize():long
    }
    public getPageSize():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.getPageSize():long
    }
    public getPath():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.getPath():java.lang.String
    }
    public getVersion():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.getVersion():int
    }
    public inTransaction():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.inTransaction():boolean
    }
    public insert(java.lang.String, int, android.content.ContentValues):long {
        // registers=6, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insertWithOnConflict(java.lang.String, java.lang.String, android.content.ContentValues, int):long
    }
    public isDatabaseIntegrityOk():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.isDatabaseIntegrityOk():boolean
    }
    public isDbLockedByCurrentThread():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.isDbLockedByCurrentThread():boolean
    }
    isDelegate(android.database.sqlite.SQLiteDatabase):boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.isOpen():boolean
    }
    public isReadOnly():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.isReadOnly():boolean
    }
    public isWriteAheadLoggingEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.isWriteAheadLoggingEnabled():boolean
    }
    public needUpgrade(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.needUpgrade(int):boolean
    }
    public query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$1
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->EMPTY_STRING_ARRAY:java.lang.String[]
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$1.<init>(androidx.sqlite.db.framework.FrameworkSQLiteDatabase, androidx.sqlite.db.SupportSQLiteQuery):void
        // invoke: androidx.sqlite.db.SupportSQLiteQuery.getSql():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQueryWithFactory(android.database.sqlite.SQLiteDatabase$CursorFactory, java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
    }
    public query(androidx.sqlite.db.SupportSQLiteQuery, android.os.CancellationSignal):android.database.Cursor {
        // registers=9, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$2
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->EMPTY_STRING_ARRAY:java.lang.String[]
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$2.<init>(androidx.sqlite.db.framework.FrameworkSQLiteDatabase, androidx.sqlite.db.SupportSQLiteQuery):void
        // invoke: androidx.sqlite.db.SupportSQLiteQuery.getSql():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQueryWithFactory(android.database.sqlite.SQLiteDatabase$CursorFactory, java.lang.String, java.lang.String[], java.lang.String, android.os.CancellationSignal):android.database.Cursor
    }
    public query(java.lang.String):android.database.Cursor {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String):void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
    }
    public query(java.lang.String, java.lang.Object[]):android.database.Cursor {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String, java.lang.Object[]):void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase.query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor
    }
    public setForeignKeyConstraintsEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setForeignKeyConstraintsEnabled(boolean):void
    }
    public setLocale(java.util.Locale):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setLocale(java.util.Locale):void
    }
    public setMaxSqlCacheSize(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setMaxSqlCacheSize(int):void
    }
    public setMaximumSize(long):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setMaximumSize(long):long
    }
    public setPageSize(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setPageSize(long):void
    }
    public setTransactionSuccessful():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
    }
    public setVersion(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.setVersion(int):void
    }
    public update(java.lang.String, int, android.content.ContentValues, java.lang.String, java.lang.Object[]):int {
        // registers=12, insnsUnits=150, instructions=76, tries=0
        // const-string: "UPDATE "
        // const-string: " SET "
        // const-string: ","
        // const-string: ""
        // const-string: "=?"
        // const-string: " WHERE "
        // const-string: "Empty values"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->CONFLICT_VALUES:java.lang.String[]
        // invoke: android.content.ContentValues.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ContentValues.size():int
        // invoke: android.content.ContentValues.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ContentValues.get(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase.compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.bind(androidx.sqlite.db.SupportSQLiteProgram, java.lang.Object[]):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.executeUpdateDelete():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public yieldIfContendedSafely():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.yieldIfContendedSafely():boolean
    }
    public yieldIfContendedSafely(long):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase->mDelegate:android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.yieldIfContendedSafely(long):boolean
    }
}
