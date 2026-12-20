package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteOpenHelper.java from classes.dex
class FrameworkSQLiteOpenHelper$OpenHelper$1 implements android.database.DatabaseErrorHandler {
    final androidx.sqlite.db.SupportSQLiteOpenHelper$Callback val$callback;
    final androidx.sqlite.db.framework.FrameworkSQLiteDatabase[] val$dbRef;

    <init>(androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper$1->val$callback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper$1->val$dbRef:androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]
        // invoke: java.lang.Object.<init>():void
    }
    public onCorruption(android.database.sqlite.SQLiteDatabase):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper$1->val$callback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper$1->val$dbRef:androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(androidx.sqlite.db.framework.FrameworkSQLiteDatabase[], android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onCorruption(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
}
