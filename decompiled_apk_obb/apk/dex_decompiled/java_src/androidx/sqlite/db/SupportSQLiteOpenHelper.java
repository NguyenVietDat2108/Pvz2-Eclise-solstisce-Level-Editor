package androidx.sqlite.db;
// SourceFile: SupportSQLiteOpenHelper.java from classes.dex
public  abstract interface SupportSQLiteOpenHelper implements java.io.Closeable {
    public abstract close():void {
    }
    public abstract getDatabaseName():java.lang.String {
    }
    public abstract getReadableDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
    }
    public abstract getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
    }
    public abstract setWriteAheadLoggingEnabled(boolean):void {
    }
}
