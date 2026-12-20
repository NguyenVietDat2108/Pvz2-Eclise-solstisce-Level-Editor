package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzerz implements java.lang.Runnable {
    private final com.google.android.gms.internal.ads.zzery zza;
    private final long zzb;

    <init>(com.google.android.gms.internal.ads.zzery, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzerz->zza:com.google.android.gms.internal.ads.zzery
        // field-ref: com.google.android.gms.internal.ads.zzerz->zzb:long
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=8, insnsUnits=60, instructions=28, tries=0
        // const-string: "Signal runtime : "
        // const-string: " = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzerz->zza:com.google.android.gms.internal.ads.zzery
        // field-ref: com.google.android.gms.internal.ads.zzerz->zzb:long
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
}
