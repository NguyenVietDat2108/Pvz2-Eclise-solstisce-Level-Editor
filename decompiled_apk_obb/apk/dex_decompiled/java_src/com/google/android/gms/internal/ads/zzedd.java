package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzedd {
    public static zza(android.database.sqlite.SQLiteDatabase):java.util.ArrayList {
        // registers=11, insnsUnits=63, instructions=34, tries=1
        // const-string: "serialized_proto_data"
        // const-string: "offline_signal_contents"
        // const-string: "Unable to deserialize proto from offline signals database:"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzi(byte[]):com.google.android.gms.internal.ads.zzbbi
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzggm.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: android.database.Cursor.close():void
    }
    public static zzb(android.database.sqlite.SQLiteDatabase, int):int {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // const-string: "value"
        // invoke: com.google.android.gms.internal.ads.zzedd.zzd(android.database.sqlite.SQLiteDatabase, int):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.close():void
    }
    public static zzc(android.database.sqlite.SQLiteDatabase, int):long {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // const-string: "value"
        // invoke: com.google.android.gms.internal.ads.zzedd.zzd(android.database.sqlite.SQLiteDatabase, int):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.database.Cursor.close():void
    }
    private static zzd(android.database.sqlite.SQLiteDatabase, int):android.database.Cursor {
        // registers=11, insnsUnits=41, instructions=25, tries=0
        // const-string: "value"
        // const-string: "last_successful_request_time"
        // const-string: "total_requests"
        // const-string: "failed_requests"
        // const-string: "offline_signal_statistics"
        // const-string: "statistic_name = ?"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
    }
}
