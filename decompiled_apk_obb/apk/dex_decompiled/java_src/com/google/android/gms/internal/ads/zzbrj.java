package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzbrj implements com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    final com.google.android.gms.internal.ads.zzchl zza;

    <init>(com.google.android.gms.internal.ads.zzbrk, com.google.android.gms.internal.ads.zzchl):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbrj->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Connection failed."
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzbrj->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
}
