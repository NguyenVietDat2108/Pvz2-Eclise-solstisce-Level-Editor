package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzecz implements com.google.android.gms.internal.ads.zzfdw {
    private final com.google.android.gms.internal.ads.zzeda zza;
    private final boolean zzb;
    private final java.util.ArrayList zzc;
    private final com.google.android.gms.internal.ads.zzbbd zzd;
    private final com.google.android.gms.internal.ads.zzbbm zze;

    <init>(com.google.android.gms.internal.ads.zzeda, boolean, java.util.ArrayList, com.google.android.gms.internal.ads.zzbbd, com.google.android.gms.internal.ads.zzbbm):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzecz->zza:com.google.android.gms.internal.ads.zzeda
        // field-ref: com.google.android.gms.internal.ads.zzecz->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzecz->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzecz->zzd:com.google.android.gms.internal.ads.zzbbd
        // field-ref: com.google.android.gms.internal.ads.zzecz->zze:com.google.android.gms.internal.ads.zzbbm
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.lang.Object):java.lang.Object {
        // registers=9, insnsUnits=97, instructions=48, tries=0
        // const-string: "timestamp"
        // const-string: "serialized_proto_data"
        // const-string: "offline_signal_contents"
        // const-string: "total_requests"
        // const-string: "UPDATE offline_signal_statistics SET value = value+1 WHERE statistic_name = '%s'"
        // const-string: "failed_requests"
        // type-ref: android.database.sqlite.SQLiteDatabase
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzecz->zza:com.google.android.gms.internal.ads.zzeda
        // field-ref: com.google.android.gms.internal.ads.zzecz->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzecz->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzecz->zzd:com.google.android.gms.internal.ads.zzbbd
        // field-ref: com.google.android.gms.internal.ads.zzecz->zze:com.google.android.gms.internal.ads.zzbbm
        // field-ref: com.google.android.gms.internal.ads.zzeda->zzb:com.google.android.gms.internal.ads.zzedb
        // field-ref: com.google.android.gms.internal.ads.zzeda->zzb:com.google.android.gms.internal.ads.zzedb
        // invoke: com.google.android.gms.internal.ads.zzedb.zzb(com.google.android.gms.internal.ads.zzedb):com.google.android.gms.ads.internal.util.zzg
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzC():boolean
        // invoke: com.google.android.gms.internal.ads.zzedb.zze(com.google.android.gms.internal.ads.zzedb, boolean, java.util.ArrayList, com.google.android.gms.internal.ads.zzbbd, com.google.android.gms.internal.ads.zzbbm):byte[]
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: android.database.sqlite.SQLiteDatabase.insert(java.lang.String, java.lang.String, android.content.ContentValues):long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
}
