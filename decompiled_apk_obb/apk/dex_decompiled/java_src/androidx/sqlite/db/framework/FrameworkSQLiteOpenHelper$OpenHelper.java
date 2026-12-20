package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteOpenHelper.java from classes.dex
class FrameworkSQLiteOpenHelper$OpenHelper extends android.database.sqlite.SQLiteOpenHelper {
    final androidx.sqlite.db.SupportSQLiteOpenHelper$Callback mCallback;
    final androidx.sqlite.db.framework.FrameworkSQLiteDatabase[] mDbRef;
    private boolean mMigrated;

    <init>(android.content.Context, java.lang.String, androidx.sqlite.db.framework.FrameworkSQLiteDatabase[], androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):void {
        // registers=11, insnsUnits=19, instructions=11, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper$1
        // field-ref: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback->version:int
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mDbRef:androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper$1.<init>(androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]):void
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int, android.database.DatabaseErrorHandler):void
    }
    static getWrappedDb(androidx.sqlite.db.framework.FrameworkSQLiteDatabase[], android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase.isDelegate(android.database.sqlite.SQLiteDatabase):boolean
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteDatabase.<init>(android.database.sqlite.SQLiteDatabase):void
    }
    public close():void {
        // registers=4, insnsUnits=15, instructions=11, tries=1
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mDbRef:androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]
        // invoke: android.database.sqlite.SQLiteOpenHelper.close():void
    }
    getReadableSupportDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=3, insnsUnits=30, instructions=19, tries=2
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.close():void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getReadableSupportDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
    }
    getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mDbRef:androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(androidx.sqlite.db.framework.FrameworkSQLiteDatabase[], android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
    }
    getWritableSupportDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=3, insnsUnits=30, instructions=19, tries=2
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // invoke: android.database.sqlite.SQLiteOpenHelper.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.close():void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWritableSupportDatabase():androidx.sqlite.db.SupportSQLiteDatabase
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
    }
    public onConfigure(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onConfigure(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onCreate(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onDowngrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void
    }
    public onOpen(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onOpen(androidx.sqlite.db.SupportSQLiteDatabase):void
    }
    public onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mMigrated:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWrappedDb(android.database.sqlite.SQLiteDatabase):androidx.sqlite.db.framework.FrameworkSQLiteDatabase
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper$Callback.onUpgrade(androidx.sqlite.db.SupportSQLiteDatabase, int, int):void
    }
}
