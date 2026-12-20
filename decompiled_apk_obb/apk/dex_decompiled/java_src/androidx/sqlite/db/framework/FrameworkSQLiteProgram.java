package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteProgram.java from classes.dex
class FrameworkSQLiteProgram implements androidx.sqlite.db.SupportSQLiteProgram {
    private final android.database.sqlite.SQLiteProgram mDelegate;

    <init>(android.database.sqlite.SQLiteProgram):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: java.lang.Object.<init>():void
    }
    public bindBlob(int, byte[]):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.bindBlob(int, byte[]):void
    }
    public bindDouble(int, double):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.bindDouble(int, double):void
    }
    public bindLong(int, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.bindLong(int, long):void
    }
    public bindNull(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.bindNull(int):void
    }
    public bindString(int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.bindString(int, java.lang.String):void
    }
    public clearBindings():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.clearBindings():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram->mDelegate:android.database.sqlite.SQLiteProgram
        // invoke: android.database.sqlite.SQLiteProgram.close():void
    }
}
