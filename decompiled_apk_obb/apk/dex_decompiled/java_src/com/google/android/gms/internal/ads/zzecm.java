package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzecm extends android.database.sqlite.SQLiteOpenHelper {
    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // const-string: "OfflineUpload.db"
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=9, insnsUnits=77, instructions=33, tries=0
        // const-string: "CREATE TABLE offline_signal_contents (timestamp INTEGER PRIMARY_KEY, serialized_proto_data BLOB)"
        // const-string: "CREATE TABLE offline_signal_statistics (statistic_name TEXT PRIMARY_KEY, value INTEGER)"
        // const-string: "statistic_name"
        // const-string: "failed_requests"
        // const-string: "value"
        // const-string: "offline_signal_statistics"
        // const-string: "total_requests"
        // const-string: "last_successful_request_time"
        // type-ref: android.content.ContentValues
        // type-ref: android.content.ContentValues
        // type-ref: android.content.ContentValues
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
    }
    public final onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzecm.onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "DROP TABLE IF EXISTS offline_signal_contents"
        // const-string: "DROP TABLE IF EXISTS offline_signal_statistics"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
}
