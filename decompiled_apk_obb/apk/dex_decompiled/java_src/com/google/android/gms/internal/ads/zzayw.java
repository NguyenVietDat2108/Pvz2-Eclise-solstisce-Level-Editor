package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzayw implements com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    final com.google.android.gms.internal.ads.zzchl zza;
    final com.google.android.gms.internal.ads.zzayx zzb;

    <init>(com.google.android.gms.internal.ads.zzayx, com.google.android.gms.internal.ads.zzchl):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzayw->zzb:com.google.android.gms.internal.ads.zzayx
        // field-ref: com.google.android.gms.internal.ads.zzayw->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: java.lang.Object.<init>():void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=5, insnsUnits=24, instructions=14, tries=1
        // const-string: "Connection failed."
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzayw->zzb:com.google.android.gms.internal.ads.zzayx
        // field-ref: com.google.android.gms.internal.ads.zzayw->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.internal.ads.zzayx.zzd(com.google.android.gms.internal.ads.zzayx):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
}
