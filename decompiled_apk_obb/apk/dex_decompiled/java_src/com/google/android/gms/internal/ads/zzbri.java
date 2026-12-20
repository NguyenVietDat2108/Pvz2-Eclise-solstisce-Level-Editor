package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzbri implements com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks {
    final com.google.android.gms.internal.ads.zzchl zza;
    final com.google.android.gms.internal.ads.zzbrk zzb;

    <init>(com.google.android.gms.internal.ads.zzbrk, com.google.android.gms.internal.ads.zzchl):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbri->zzb:com.google.android.gms.internal.ads.zzbrk
        // field-ref: com.google.android.gms.internal.ads.zzbri->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=3, insnsUnits=23, instructions=12, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbri->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzbri->zzb:com.google.android.gms.internal.ads.zzbrk
        // field-ref: com.google.android.gms.internal.ads.zzbri->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.internal.ads.zzbrk.zzb(com.google.android.gms.internal.ads.zzbrk):com.google.android.gms.internal.ads.zzbqx
        // invoke: com.google.android.gms.internal.ads.zzbqx.zzp():com.google.android.gms.internal.ads.zzbre
        // invoke: com.google.android.gms.internal.ads.zzchl.zzc(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
    public final onConnectionSuspended(int):void {
        // registers=6, insnsUnits=30, instructions=13, tries=0
        // const-string: "onConnectionSuspended: "
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbri->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
}
