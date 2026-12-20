package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzedp implements com.google.android.gms.internal.ads.zzfrz {
    final com.google.android.gms.internal.ads.zzfdw zza;

    <init>(com.google.android.gms.internal.ads.zzedq, com.google.android.gms.internal.ads.zzfdw):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedp->zza:com.google.android.gms.internal.ads.zzfdw
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.lang.Throwable):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "Failed to get offline buffered ping database: "
        // type-ref: java.lang.String
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
    }
    public final zzb(java.lang.Object):void {
        // registers=4, insnsUnits=39, instructions=20, tries=1
        // const-string: "Error executing function on offline buffered ping database: "
        // type-ref: android.database.sqlite.SQLiteDatabase
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedp->zza:com.google.android.gms.internal.ads.zzfdw
        // invoke: com.google.android.gms.internal.ads.zzfdw.zza(java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
    }
}
