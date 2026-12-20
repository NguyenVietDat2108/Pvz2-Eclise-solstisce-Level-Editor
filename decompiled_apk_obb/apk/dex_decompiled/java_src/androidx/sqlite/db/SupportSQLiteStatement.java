package androidx.sqlite.db;
// SourceFile: SupportSQLiteStatement.java from classes.dex
public  abstract interface SupportSQLiteStatement implements androidx.sqlite.db.SupportSQLiteProgram {
    public abstract execute():void {
    }
    public abstract executeInsert():long {
    }
    public abstract executeUpdateDelete():int {
    }
    public abstract simpleQueryForLong():long {
    }
    public abstract simpleQueryForString():java.lang.String {
    }
}
