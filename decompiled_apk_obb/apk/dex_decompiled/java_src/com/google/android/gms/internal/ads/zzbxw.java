package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbxw implements com.google.android.gms.ads.mediation.rtb.SignalCallbacks {
    final com.google.android.gms.internal.ads.zzbxq zza;

    <init>(com.google.android.gms.internal.ads.zzbxy, com.google.android.gms.internal.ads.zzbxq):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbxw->zza:com.google.android.gms.internal.ads.zzbxq
        // invoke: java.lang.Object.<init>():void
    }
    public final onFailure(com.google.android.gms.ads.AdError):void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbxw->zza:com.google.android.gms.internal.ads.zzbxq
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbxq.zzg(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onFailure(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbxw->zza:com.google.android.gms.internal.ads.zzbxq
        // invoke: com.google.android.gms.internal.ads.zzbxq.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final onSuccess(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbxw->zza:com.google.android.gms.internal.ads.zzbxq
        // invoke: com.google.android.gms.internal.ads.zzbxq.zze(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
