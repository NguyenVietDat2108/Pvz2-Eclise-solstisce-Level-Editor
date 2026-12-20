package androidx.sqlite.db;
// SourceFile: SupportSQLiteDatabase.java from classes.dex
public  abstract interface SupportSQLiteDatabase implements java.io.Closeable {
    public abstract beginTransaction():void {
    }
    public abstract beginTransactionNonExclusive():void {
    }
    public abstract beginTransactionWithListener(android.database.sqlite.SQLiteTransactionListener):void {
    }
    public abstract beginTransactionWithListenerNonExclusive(android.database.sqlite.SQLiteTransactionListener):void {
    }
    public abstract compileStatement(java.lang.String):androidx.sqlite.db.SupportSQLiteStatement {
    }
    public abstract delete(java.lang.String, java.lang.String, java.lang.Object[]):int {
    }
    public abstract disableWriteAheadLogging():void {
    }
    public abstract enableWriteAheadLogging():boolean {
    }
    public abstract endTransaction():void {
    }
    public abstract execSQL(java.lang.String):void {
    }
    public abstract execSQL(java.lang.String, java.lang.Object[]):void {
    }
    public abstract getAttachedDbs():java.util.List {
    }
    public abstract getMaximumSize():long {
    }
    public abstract getPageSize():long {
    }
    public abstract getPath():java.lang.String {
    }
    public abstract getVersion():int {
    }
    public abstract inTransaction():boolean {
    }
    public abstract insert(java.lang.String, int, android.content.ContentValues):long {
    }
    public abstract isDatabaseIntegrityOk():boolean {
    }
    public abstract isDbLockedByCurrentThread():boolean {
    }
    public abstract isOpen():boolean {
    }
    public abstract isReadOnly():boolean {
    }
    public abstract isWriteAheadLoggingEnabled():boolean {
    }
    public abstract needUpgrade(int):boolean {
    }
    public abstract query(androidx.sqlite.db.SupportSQLiteQuery):android.database.Cursor {
    }
    public abstract query(androidx.sqlite.db.SupportSQLiteQuery, android.os.CancellationSignal):android.database.Cursor {
    }
    public abstract query(java.lang.String):android.database.Cursor {
    }
    public abstract query(java.lang.String, java.lang.Object[]):android.database.Cursor {
    }
    public abstract setForeignKeyConstraintsEnabled(boolean):void {
    }
    public abstract setLocale(java.util.Locale):void {
    }
    public abstract setMaxSqlCacheSize(int):void {
    }
    public abstract setMaximumSize(long):long {
    }
    public abstract setPageSize(long):void {
    }
    public abstract setTransactionSuccessful():void {
    }
    public abstract setVersion(int):void {
    }
    public abstract update(java.lang.String, int, android.content.ContentValues, java.lang.String, java.lang.Object[]):int {
    }
    public abstract yieldIfContendedSafely():boolean {
    }
    public abstract yieldIfContendedSafely(long):boolean {
    }
}
