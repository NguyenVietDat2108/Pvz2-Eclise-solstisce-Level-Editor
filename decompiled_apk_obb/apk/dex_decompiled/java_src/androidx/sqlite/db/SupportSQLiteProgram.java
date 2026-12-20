package androidx.sqlite.db;
// SourceFile: SupportSQLiteProgram.java from classes.dex
public  abstract interface SupportSQLiteProgram implements java.io.Closeable {
    public abstract bindBlob(int, byte[]):void {
    }
    public abstract bindDouble(int, double):void {
    }
    public abstract bindLong(int, long):void {
    }
    public abstract bindNull(int):void {
    }
    public abstract bindString(int, java.lang.String):void {
    }
    public abstract clearBindings():void {
    }
}
