package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzaxs extends com.google.android.gms.ads.appopen.AppOpenAd {
    com.google.android.gms.ads.FullScreenContentCallback zza;
    private final com.google.android.gms.internal.ads.zzaxw zzb;
    private final java.lang.String zzc;
    private final com.google.android.gms.internal.ads.zzaxt zzd;
    private com.google.android.gms.ads.OnPaidEventListener zze;

    public <init>(com.google.android.gms.internal.ads.zzaxw, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaxt
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzd:com.google.android.gms.internal.ads.zzaxt
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzb:com.google.android.gms.internal.ads.zzaxw
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzc:java.lang.String
        // invoke: com.google.android.gms.ads.appopen.AppOpenAd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaxt.<init>():void
    }
    public final getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzc:java.lang.String
    }
    public final getFullScreenContentCallback():com.google.android.gms.ads.FullScreenContentCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zza:com.google.android.gms.ads.FullScreenContentCallback
    }
    public final getOnPaidEventListener():com.google.android.gms.ads.OnPaidEventListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zze:com.google.android.gms.ads.OnPaidEventListener
    }
    public final getResponseInfo():com.google.android.gms.ads.ResponseInfo {
        // registers=3, insnsUnits=19, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzb:com.google.android.gms.internal.ads.zzaxw
        // invoke: com.google.android.gms.internal.ads.zzaxw.zzg():com.google.android.gms.internal.ads.zzbgz
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.ResponseInfo.zzc(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo
    }
    public final setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zza:com.google.android.gms.ads.FullScreenContentCallback
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzd:com.google.android.gms.internal.ads.zzaxt
        // invoke: com.google.android.gms.internal.ads.zzaxt.zzb(com.google.android.gms.ads.FullScreenContentCallback):void
    }
    public final setImmersiveMode(boolean):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzb:com.google.android.gms.internal.ads.zzaxw
        // invoke: com.google.android.gms.internal.ads.zzaxw.zzh(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
        // registers=4, insnsUnits=20, instructions=10, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzbil
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zze:com.google.android.gms.ads.OnPaidEventListener
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzb:com.google.android.gms.internal.ads.zzaxw
        // invoke: com.google.android.gms.internal.ads.zzbil.<init>(com.google.android.gms.ads.OnPaidEventListener):void
        // invoke: com.google.android.gms.internal.ads.zzaxw.zzi(com.google.android.gms.internal.ads.zzbgw):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final show(android.app.Activity):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzb:com.google.android.gms.internal.ads.zzaxw
        // field-ref: com.google.android.gms.internal.ads.zzaxs->zzd:com.google.android.gms.internal.ads.zzaxt
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzaxw.zzf(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.ads.zzayd):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
}
