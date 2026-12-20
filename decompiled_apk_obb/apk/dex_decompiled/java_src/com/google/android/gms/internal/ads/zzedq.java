package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzedq extends android.database.sqlite.SQLiteOpenHelper {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzfsn zzb;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzfsn):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // const-string: "AdMobOfflineBufferedPings.db"
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfZ:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzedq->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedq->zzb:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
    }
    static final zzg(android.database.sqlite.SQLiteDatabase, java.lang.String, com.google.android.gms.internal.ads.zzcgy):void {
        // registers=7, insnsUnits=31, instructions=15, tries=0
        // const-string: "event_state"
        // const-string: "offline_buffered_pings"
        // const-string: "gws_query_id = ?"
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.internal.ads.zzedq.zzj(android.database.sqlite.SQLiteDatabase, com.google.android.gms.internal.ads.zzcgy):void
    }
    static final zzh(com.google.android.gms.internal.ads.zzcgy, android.database.sqlite.SQLiteDatabase):java.lang.Void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzedq.zzj(android.database.sqlite.SQLiteDatabase, com.google.android.gms.internal.ads.zzcgy):void
    }
    static final zzi(android.database.sqlite.SQLiteDatabase, java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // const-string: "offline_buffered_pings"
        // const-string: "gws_query_id = ? AND event_state = ?"
        // type-ref: java.lang.String[]
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
    }
    private static zzj(android.database.sqlite.SQLiteDatabase, com.google.android.gms.internal.ads.zzcgy):void {
        // registers=13, insnsUnits=114, instructions=60, tries=1
        // const-string: "url"
        // const-string: "event_state = "
        // const-string: "offline_buffered_pings"
        // const-string: "timestamp ASC"
        // const-string: "event_state = ?"
        // const-string: "offline_buffered_pings"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: android.database.sqlite.SQLiteDatabase.beginTransaction():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: android.database.sqlite.SQLiteDatabase.setTransactionSuccessful():void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
        // invoke: com.google.android.gms.internal.ads.zzcgy.zza(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.endTransaction():void
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "CREATE TABLE offline_buffered_pings (timestamp INTEGER PRIMARY_KEY, gws_query_id TEXT, url TEXT, event_state INTEGER)"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public final onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: "DROP TABLE IF EXISTS offline_buffered_pings"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: "DROP TABLE IF EXISTS offline_buffered_pings"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    final zza(com.google.android.gms.internal.ads.zzfdw):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzedj
        // type-ref: com.google.android.gms.internal.ads.zzedp
        // field-ref: com.google.android.gms.internal.ads.zzedq->zzb:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzedq->zzb:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzedj.<init>(com.google.android.gms.internal.ads.zzedq):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzedp.<init>(com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzfdw):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzp(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfrz, java.util.concurrent.Executor):void
    }
    final zzb(android.database.sqlite.SQLiteDatabase, com.google.android.gms.internal.ads.zzcgy, java.lang.String):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzedl
        // field-ref: com.google.android.gms.internal.ads.zzedq->zzb:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzedl.<init>(android.database.sqlite.SQLiteDatabase, java.lang.String, com.google.android.gms.internal.ads.zzcgy):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
    }
    public final zzc(com.google.android.gms.internal.ads.zzcgy, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzedm
        // invoke: com.google.android.gms.internal.ads.zzedm.<init>(com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzcgy, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zza(com.google.android.gms.internal.ads.zzfdw):void
    }
    public final zzd(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzedn
        // invoke: com.google.android.gms.internal.ads.zzedn.<init>(com.google.android.gms.internal.ads.zzedq, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zza(com.google.android.gms.internal.ads.zzfdw):void
    }
    public final zze(com.google.android.gms.internal.ads.zzeds):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzedo
        // invoke: com.google.android.gms.internal.ads.zzedo.<init>(com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzeds):void
        // invoke: com.google.android.gms.internal.ads.zzedq.zza(com.google.android.gms.internal.ads.zzfdw):void
    }
    final zzf(com.google.android.gms.internal.ads.zzeds, android.database.sqlite.SQLiteDatabase):java.lang.Void {
        // registers=6, insnsUnits=77, instructions=36, tries=1
        // const-string: "timestamp"
        // const-string: "gws_query_id"
        // const-string: "url"
        // const-string: "event_state"
        // const-string: "offline_buffered_pings"
        // const-string: "Failed to schedule offline ping sender."
        // type-ref: android.content.ContentValues
        // field-ref: com.google.android.gms.internal.ads.zzeds->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzeds->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzeds->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzeds->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzedq->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedq->zza:android.content.Context
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzD(android.content.Context):com.google.android.gms.ads.internal.util.zzbu
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.ads.internal.util.zzbu.zzf(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzb(java.lang.String, java.lang.Throwable):void
    }
}
