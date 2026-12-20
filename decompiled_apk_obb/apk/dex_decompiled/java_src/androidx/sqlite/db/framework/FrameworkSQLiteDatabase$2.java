package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteDatabase.java from classes.dex
class FrameworkSQLiteDatabase$2 implements android.database.sqlite.SQLiteDatabase$CursorFactory {
    final androidx.sqlite.db.framework.FrameworkSQLiteDatabase this$0;
    final androidx.sqlite.db.SupportSQLiteQuery val$supportQuery;

    <init>(androidx.sqlite.db.framework.FrameworkSQLiteDatabase, androidx.sqlite.db.SupportSQLiteQuery):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$2->this$0:androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$2->val$supportQuery:androidx.sqlite.db.SupportSQLiteQuery
        // invoke: java.lang.Object.<init>():void
    }
    public newCursor(android.database.sqlite.SQLiteDatabase, android.database.sqlite.SQLiteCursorDriver, java.lang.String, android.database.sqlite.SQLiteQuery):android.database.Cursor {
        // registers=6, insnsUnits=16, instructions=7, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteProgram
        // type-ref: android.database.sqlite.SQLiteCursor
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase$2->val$supportQuery:androidx.sqlite.db.SupportSQLiteQuery
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteProgram.<init>(android.database.sqlite.SQLiteProgram):void
        // invoke: androidx.sqlite.db.SupportSQLiteQuery.bindTo(androidx.sqlite.db.SupportSQLiteProgram):void
        // invoke: android.database.sqlite.SQLiteCursor.<init>(android.database.sqlite.SQLiteCursorDriver, java.lang.String, android.database.sqlite.SQLiteQuery):void
    }
}
