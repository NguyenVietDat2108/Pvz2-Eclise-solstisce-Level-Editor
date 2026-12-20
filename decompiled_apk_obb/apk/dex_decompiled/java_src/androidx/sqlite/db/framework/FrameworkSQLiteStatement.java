package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteStatement.java from classes.dex
class FrameworkSQLiteStatement extends androidx.sqlite.db.framework.FrameworkSQLiteProgram implements androidx.sqlite.db.SupportSQLiteStatement {
    private final android.database.sqlite.SQLiteStatement mDelegate;

    <init>(android.database.sqlite.SQLiteStatement):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement->mDelegate:android.database.sqlite.SQLiteStatement
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteProgram.<init>(android.database.sqlite.SQLiteProgram):void
    }
    public execute():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement->mDelegate:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
    }
    public executeInsert():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement->mDelegate:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.executeInsert():long
    }
    public executeUpdateDelete():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement->mDelegate:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.executeUpdateDelete():int
    }
    public simpleQueryForLong():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement->mDelegate:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.simpleQueryForLong():long
    }
    public simpleQueryForString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteStatement->mDelegate:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.simpleQueryForString():java.lang.String
    }
}
