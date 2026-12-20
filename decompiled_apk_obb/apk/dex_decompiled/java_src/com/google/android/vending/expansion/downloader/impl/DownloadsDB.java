package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadsDB.java from classes2.dex
public class DownloadsDB {
    private static final int CONTROL_IDX;
    private static final int CURRENTBYTES_IDX;
    private static final java.lang.String DATABASE_NAME;
    private static final int DATABASE_VERSION;
    private static final java.lang.String[] DC_PROJECTION;
    private static final int ETAG_IDX;
    private static final int FILENAME_IDX;
    private static final int INDEX_IDX;
    private static final int LASTMOD_IDX;
    public static final java.lang.String LOG_TAG;
    private static final int NUM_FAILED_IDX;
    private static final int REDIRECT_COUNT_IDX;
    private static final int RETRY_AFTER_IDX;
    private static final int STATUS_IDX;
    private static final int TOTALBYTES_IDX;
    private static final int URI_IDX;
    private static com.google.android.vending.expansion.downloader.impl.DownloadsDB mDownloadsDB;
    int mFlags;
    android.database.sqlite.SQLiteStatement mGetDownloadByIndex;
    final android.database.sqlite.SQLiteOpenHelper mHelper;
    long mMetadataRowID;
    int mStatus;
    android.database.sqlite.SQLiteStatement mUpdateCurrentBytes;
    int mVersionCode;

    static <clinit>():void {
        // registers=12, insnsUnits=31, instructions=16, tries=0
        // const-string: "FN"
        // const-string: "URI"
        // const-string: "ETAG"
        // const-string: "TOTALBYTES"
        // const-string: "CURRENTBYTES"
        // const-string: "LASTMOD"
        // const-string: "STATUS"
        // const-string: "CONTROL"
        // const-string: "FAILCOUNT"
        // const-string: "RETRYAFTER"
        // const-string: "REDIRECTCOUNT"
        // const-string: "FILEIDX"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->DC_PROJECTION:java.lang.String[]
    }
    private <init>(android.content.Context):void {
        // registers=4, insnsUnits=72, instructions=38, tries=0
        // const-string: "SELECT APKVERSION,_id,DOWNLOADSTATUS,DOWNLOADFLAGS FROM MetadataColumns LIMIT 1"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mMetadataRowID:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mVersionCode:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mVersionCode:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mMetadataRowID:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mFlags:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mDownloadsDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB$DownloadsContentDBHelper.<init>(android.content.Context):void
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
    }
    public static getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB {
        // registers=3, insnsUnits=19, instructions=13, tries=1
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mDownloadsDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.<init>(android.content.Context):void
    }
    private getDownloadByIndexStatement():android.database.sqlite.SQLiteStatement {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "SELECT _id FROM DownloadColumns WHERE FILEIDX = ?"
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mGetDownloadByIndex:android.database.sqlite.SQLiteStatement
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mGetDownloadByIndex:android.database.sqlite.SQLiteStatement
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mGetDownloadByIndex:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
    }
    private getUpdateCurrentBytesStatement():android.database.sqlite.SQLiteStatement {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "UPDATE DownloadColumns SET CURRENTBYTES = ? WHERE FILEIDX = ?"
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mUpdateCurrentBytes:android.database.sqlite.SQLiteStatement
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mUpdateCurrentBytes:android.database.sqlite.SQLiteStatement
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mUpdateCurrentBytes:android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.compileStatement(java.lang.String):android.database.sqlite.SQLiteStatement
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // invoke: android.database.sqlite.SQLiteOpenHelper.close():void
    }
    protected getDownloadInfoByFileName(java.lang.String):com.google.android.vending.expansion.downloader.impl.DownloadInfo {
        // registers=12, insnsUnits=62, instructions=37, tries=2
        // const-string: "DownloadColumns"
        // const-string: "FN = ?"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->DC_PROJECTION:java.lang.String[]
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloadInfoFromCursor(android.database.Cursor):com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public getDownloadInfoFromCursor(android.database.Cursor):com.google.android.vending.expansion.downloader.impl.DownloadInfo {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadInfo.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.setDownloadInfoFromCursor(com.google.android.vending.expansion.downloader.impl.DownloadInfo, android.database.Cursor):void
    }
    public getDownloads():com.google.android.vending.expansion.downloader.impl.DownloadInfo[] {
        // registers=11, insnsUnits=77, instructions=47, tries=2
        // const-string: "DownloadColumns"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->DC_PROJECTION:java.lang.String[]
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getCount():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloadInfoFromCursor(android.database.Cursor):com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public getFlags():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mFlags:int
    }
    public getIDByIndex(int):long {
        // registers=5, insnsUnits=20, instructions=11, tries=1
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloadByIndexStatement():android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.clearBindings():void
        // invoke: android.database.sqlite.SQLiteStatement.bindLong(int, long):void
        // invoke: android.database.sqlite.SQLiteStatement.simpleQueryForLong():long
    }
    public getIDForDownloadInfo(com.google.android.vending.expansion.downloader.impl.DownloadInfo):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mIndex:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getIDByIndex(int):long
    }
    public getLastCheckedVersionCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mVersionCode:int
    }
    public isDownloadRequired():boolean {
        // registers=5, insnsUnits=50, instructions=28, tries=1
        // const-string: "SELECT Count(*) FROM DownloadColumns WHERE STATUS <> 0"
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public setDownloadInfoFromCursor(com.google.android.vending.expansion.downloader.impl.DownloadInfo, android.database.Cursor):void {
        // registers=5, insnsUnits=74, instructions=41, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRedirectCount:int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
    }
    public updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean {
        // registers=5, insnsUnits=130, instructions=59, tries=0
        // const-string: "FILEIDX"
        // const-string: "FN"
        // const-string: "URI"
        // const-string: "ETAG"
        // const-string: "TOTALBYTES"
        // const-string: "CURRENTBYTES"
        // const-string: "LASTMOD"
        // const-string: "STATUS"
        // const-string: "CONTROL"
        // const-string: "FAILCOUNT"
        // const-string: "RETRYAFTER"
        // const-string: "REDIRECTCOUNT"
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mIndex:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mControl:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRedirectCount:int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo, android.content.ContentValues):boolean
    }
    public updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo, android.content.ContentValues):boolean {
        // registers=11, insnsUnits=66, instructions=36, tries=2
        // const-string: "DownloadColumns"
        // const-string: "DownloadColumns._id = "
        // const-string: "URI"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getIDForDownloadInfo(com.google.android.vending.expansion.downloader.impl.DownloadInfo):long
        // invoke: android.database.sqlite.SQLiteOpenHelper.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.database.sqlite.SQLiteException.printStackTrace():void
    }
    public updateDownloadCurrentBytes(com.google.android.vending.expansion.downloader.impl.DownloadInfo):void {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mIndex:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getUpdateCurrentBytesStatement():android.database.sqlite.SQLiteStatement
        // invoke: android.database.sqlite.SQLiteStatement.clearBindings():void
        // invoke: android.database.sqlite.SQLiteStatement.bindLong(int, long):void
        // invoke: android.database.sqlite.SQLiteStatement.bindLong(int, long):void
        // invoke: android.database.sqlite.SQLiteStatement.execute():void
    }
    public updateFlags(int):boolean {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // const-string: "DOWNLOADFLAGS"
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mFlags:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mFlags:int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateMetadata(android.content.ContentValues):boolean
    }
    public updateFromDb(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean {
        // registers=13, insnsUnits=58, instructions=32, tries=1
        // const-string: "DownloadColumns"
        // const-string: "FN= ?"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->DC_PROJECTION:java.lang.String[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // invoke: android.database.sqlite.SQLiteOpenHelper.getReadableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.setDownloadInfoFromCursor(com.google.android.vending.expansion.downloader.impl.DownloadInfo, android.database.Cursor):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public updateMetadata(int, int):boolean {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // const-string: "APKVERSION"
        // const-string: "DOWNLOADSTATUS"
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mVersionCode:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateMetadata(android.content.ContentValues):boolean
    }
    public updateMetadata(android.content.ContentValues):boolean {
        // registers=10, insnsUnits=60, instructions=32, tries=0
        // const-string: "MetadataColumns"
        // const-string: "APKVERSION"
        // const-string: "_id = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mHelper:android.database.sqlite.SQLiteOpenHelper
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mMetadataRowID:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mMetadataRowID:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mMetadataRowID:long
        // invoke: android.database.sqlite.SQLiteOpenHelper.getWritableDatabase():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
    }
    public updateStatus(int):boolean {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // const-string: "DOWNLOADSTATUS"
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadsDB->mStatus:int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateMetadata(android.content.ContentValues):boolean
    }
}
