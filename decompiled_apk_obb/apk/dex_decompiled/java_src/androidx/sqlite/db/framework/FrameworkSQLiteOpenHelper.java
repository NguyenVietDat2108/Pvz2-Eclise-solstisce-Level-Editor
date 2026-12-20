package androidx.sqlite.db.framework;
// SourceFile: FrameworkSQLiteOpenHelper.java from classes.dex
class FrameworkSQLiteOpenHelper implements androidx.sqlite.db.SupportSQLiteOpenHelper {
    private final androidx.sqlite.db.SupportSQLiteOpenHelper$Callback mCallback;
    private final android.content.Context mContext;
    private androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper mDelegate;
    private final java.lang.Object mLock;
    private final java.lang.String mName;
    private final boolean mUseNoBackupDirectory;
    private boolean mWriteAheadLoggingEnabled;

    <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, boolean):void
    }
    <init>(android.content.Context, java.lang.String, androidx.sqlite.db.SupportSQLiteOpenHelper$Callback, boolean):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mContext:android.content.Context
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mName:java.lang.String
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mUseNoBackupDirectory:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private getDelegate():androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper {
        // registers=7, insnsUnits=86, instructions=45, tries=1
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteDatabase[]
        // type-ref: java.io.File
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // type-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mLock:java.lang.Object
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mDelegate:androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mName:java.lang.String
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mUseNoBackupDirectory:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mContext:android.content.Context
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mName:java.lang.String
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mContext:android.content.Context
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mDelegate:androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mContext:android.content.Context
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mName:java.lang.String
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mCallback:androidx.sqlite.db.SupportSQLiteOpenHelper$Callback
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mDelegate:androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mDelegate:androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mWriteAheadLoggingEnabled:boolean
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mDelegate:androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // invoke: android.content.Context.getNoBackupFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.framework.FrameworkSQLiteDatabase[], androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.<init>(android.content.Context, java.lang.String, androidx.sqlite.db.framework.FrameworkSQLiteDatabase[], androidx.sqlite.db.SupportSQLiteOpenHelper$Callback):void
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.setWriteAheadLoggingEnabled(boolean):void
    }
    public close():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper.getDelegate():androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.close():void
    }
    public getDatabaseName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mName:java.lang.String
    }
    public getReadableDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper.getDelegate():androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getReadableSupportDatabase():androidx.sqlite.db.SupportSQLiteDatabase
    }
    public getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper.getDelegate():androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.getWritableSupportDatabase():androidx.sqlite.db.SupportSQLiteDatabase
    }
    public setWriteAheadLoggingEnabled(boolean):void {
        // registers=4, insnsUnits=17, instructions=11, tries=1
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mLock:java.lang.Object
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mDelegate:androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper
        // field-ref: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper->mWriteAheadLoggingEnabled:boolean
        // invoke: androidx.sqlite.db.framework.FrameworkSQLiteOpenHelper$OpenHelper.setWriteAheadLoggingEnabled(boolean):void
    }
}
