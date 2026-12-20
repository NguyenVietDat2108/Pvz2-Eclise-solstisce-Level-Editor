package androidx.room;
// SourceFile: SQLiteCopyOpenHelper.java from classes.dex
class SQLiteCopyOpenHelper implements androidx.sqlite.db.SupportSQLiteOpenHelper {
    private final android.content.Context mContext;
    private final java.lang.String mCopyFromAssetPath;
    private final java.io.File mCopyFromFile;
    private androidx.room.DatabaseConfiguration mDatabaseConfiguration;
    private final int mDatabaseVersion;
    private final androidx.sqlite.db.SupportSQLiteOpenHelper mDelegate;
    private boolean mVerified;

    <init>(android.content.Context, java.lang.String, java.io.File, int, androidx.sqlite.db.SupportSQLiteOpenHelper):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mContext:android.content.Context
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mCopyFromFile:java.io.File
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDatabaseVersion:int
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: java.lang.Object.<init>():void
    }
    private copyDatabaseFile(java.io.File):void {
        // registers=6, insnsUnits=170, instructions=80, tries=0
        // const-string: "room-copy-helper"
        // const-string: ".tmp"
        // const-string: "Failed to create directories for "
        // const-string: "Failed to move intermediate file ("
        // const-string: ") to destination ("
        // const-string: ")."
        // const-string: "copyFromAssetPath and copyFromFile == null!"
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mContext:android.content.Context
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mCopyFromAssetPath:java.lang.String
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mCopyFromFile:java.io.File
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mCopyFromFile:java.io.File
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mContext:android.content.Context
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: java.nio.channels.Channels.newChannel(java.io.InputStream):java.nio.channels.ReadableByteChannel
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.File.deleteOnExit():void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.getChannel():java.nio.channels.FileChannel
        // invoke: androidx.room.util.FileUtil.copy(java.nio.channels.ReadableByteChannel, java.nio.channels.FileChannel):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private verifyDatabaseFile():void {
        // registers=9, insnsUnits=153, instructions=76, tries=10
        // const-string: "ROOM"
        // const-string: "Unable to copy database file."
        // const-string: "Failed to delete database file ("
        // const-string: ") for a copy destructive migration."
        // const-string: "Unable to read database version."
        // type-ref: androidx.room.util.CopyLock
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mContext:android.content.Context
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDatabaseConfiguration:androidx.room.DatabaseConfiguration
        // field-ref: androidx.room.DatabaseConfiguration->multiInstanceInvalidation:boolean
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mContext:android.content.Context
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDatabaseConfiguration:androidx.room.DatabaseConfiguration
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDatabaseVersion:int
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDatabaseConfiguration:androidx.room.DatabaseConfiguration
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mContext:android.content.Context
        // invoke: androidx.room.SQLiteCopyOpenHelper.getDatabaseName():java.lang.String
        // invoke: android.content.Context.getDatabasePath(java.lang.String):java.io.File
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: androidx.room.util.CopyLock.<init>(java.lang.String, java.io.File, boolean):void
        // invoke: androidx.room.util.CopyLock.lock():void
        // invoke: java.io.File.exists():boolean
        // invoke: androidx.room.SQLiteCopyOpenHelper.copyDatabaseFile(java.io.File):void
        // invoke: androidx.room.util.CopyLock.unlock():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: androidx.room.util.CopyLock.unlock():void
        // invoke: androidx.room.util.DBUtil.readVersion(java.io.File):int
        // invoke: androidx.room.util.CopyLock.unlock():void
        // invoke: androidx.room.DatabaseConfiguration.isMigrationRequired(int, int):boolean
        // invoke: androidx.room.util.CopyLock.unlock():void
        // invoke: android.content.Context.deleteDatabase(java.lang.String):boolean
        // invoke: androidx.room.SQLiteCopyOpenHelper.copyDatabaseFile(java.io.File):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.room.util.CopyLock.unlock():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.room.util.CopyLock.unlock():void
        // invoke: androidx.room.util.CopyLock.unlock():void
    }
    public close():void {
        // registers=2, insnsUnits=14, instructions=10, tries=1
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mVerified:boolean
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.close():void
    }
    public getDatabaseName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getDatabaseName():java.lang.String
    }
    public getReadableDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=2, insnsUnits=22, instructions=14, tries=1
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mVerified:boolean
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mVerified:boolean
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.SQLiteCopyOpenHelper.verifyDatabaseFile():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getReadableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
    }
    public getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase {
        // registers=2, insnsUnits=22, instructions=14, tries=1
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mVerified:boolean
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mVerified:boolean
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.room.SQLiteCopyOpenHelper.verifyDatabaseFile():void
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.getWritableDatabase():androidx.sqlite.db.SupportSQLiteDatabase
    }
    setDatabaseConfiguration(androidx.room.DatabaseConfiguration):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDatabaseConfiguration:androidx.room.DatabaseConfiguration
    }
    public setWriteAheadLoggingEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.SQLiteCopyOpenHelper->mDelegate:androidx.sqlite.db.SupportSQLiteOpenHelper
        // invoke: androidx.sqlite.db.SupportSQLiteOpenHelper.setWriteAheadLoggingEnabled(boolean):void
    }
}
