package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbsh extends com.google.android.gms.ads.admanager.AdManagerInterstitialAd {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzbdk zzb;
    private final com.google.android.gms.internal.ads.zzbfn zzc;
    private final java.lang.String zzd;
    private final com.google.android.gms.internal.ads.zzbvd zze;
    private com.google.android.gms.ads.admanager.AppEventListener zzf;
    private com.google.android.gms.ads.FullScreenContentCallback zzg;
    private com.google.android.gms.ads.OnPaidEventListener zzh;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=6, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // type-ref: com.google.android.gms.internal.ads.zzbdl
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zze:com.google.android.gms.internal.ads.zzbvd
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdk->zza:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzb:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.ads.admanager.AdManagerInterstitialAd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbdl.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzk(android.content.Context, com.google.android.gms.internal.ads.zzbdl, java.lang.String, com.google.android.gms.internal.ads.zzbvg):com.google.android.gms.internal.ads.zzbfn
    }
    public final getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzd:java.lang.String
    }
    public final getAppEventListener():com.google.android.gms.ads.admanager.AppEventListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzf:com.google.android.gms.ads.admanager.AppEventListener
    }
    public final getFullScreenContentCallback():com.google.android.gms.ads.FullScreenContentCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzg:com.google.android.gms.ads.FullScreenContentCallback
    }
    public final getOnPaidEventListener():com.google.android.gms.ads.OnPaidEventListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzh:com.google.android.gms.ads.OnPaidEventListener
    }
    public final getResponseInfo():com.google.android.gms.ads.ResponseInfo {
        // registers=4, insnsUnits=21, instructions=12, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzA():com.google.android.gms.internal.ads.zzbgz
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.ResponseInfo.zzc(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo
    }
    public final setAppEventListener(com.google.android.gms.ads.admanager.AppEventListener):void {
        // registers=4, insnsUnits=26, instructions=14, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzawr
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzf:com.google.android.gms.ads.admanager.AppEventListener
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.internal.ads.zzawr.<init>(com.google.android.gms.ads.admanager.AppEventListener):void
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzp(com.google.android.gms.internal.ads.zzbfu):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzbeu
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzg:com.google.android.gms.ads.FullScreenContentCallback
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.internal.ads.zzbeu.<init>(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzaa(com.google.android.gms.internal.ads.zzbgb):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setImmersiveMode(boolean):void {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzQ(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzbil
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzh:com.google.android.gms.ads.OnPaidEventListener
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.internal.ads.zzbil.<init>(com.google.android.gms.ads.OnPaidEventListener):void
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzX(com.google.android.gms.internal.ads.zzbgw):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final show(android.app.Activity):void {
        // registers=3, insnsUnits=26, instructions=13, tries=1
        // const-string: "The activity for show is null, will proceed with show using the context provided when loading the ad."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzZ(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.internal.ads.zzbhj, com.google.android.gms.ads.AdLoadCallback):void {
        // registers=10, insnsUnits=55, instructions=28, tries=1
        // const-string: "#007 Could not call remote method."
        // const-string: "Internal Error."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.internal.ads.zzbdc
        // type-ref: com.google.android.gms.ads.LoadAdError
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zze:com.google.android.gms.internal.ads.zzbvd
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzc:com.google.android.gms.internal.ads.zzbfn
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zzb:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.internal.ads.zzbsh->zza:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzn():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzbvd.zze(java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzbdk.zza(android.content.Context, com.google.android.gms.internal.ads.zzbhj):com.google.android.gms.internal.ads.zzbdg
        // invoke: com.google.android.gms.internal.ads.zzbdc.<init>(com.google.android.gms.ads.AdLoadCallback, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbfn.zzY(com.google.android.gms.internal.ads.zzbdg, com.google.android.gms.internal.ads.zzbfd):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.LoadAdError.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError, com.google.android.gms.ads.ResponseInfo):void
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
    }
}
