package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzcdb extends com.google.android.gms.ads.rewarded.RewardedAd {
    private final java.lang.String zza;
    private final com.google.android.gms.internal.ads.zzccs zzb;
    private final android.content.Context zzc;
    private final com.google.android.gms.internal.ads.zzcdk zzd;
    private com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener zze;
    private com.google.android.gms.ads.OnPaidEventListener zzf;
    private com.google.android.gms.ads.FullScreenContentCallback zzg;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // type-ref: com.google.android.gms.internal.ads.zzcdk
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzc:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzd:com.google.android.gms.internal.ads.zzcdk
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzo(android.content.Context, java.lang.String, com.google.android.gms.internal.ads.zzbvg):com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzcdk.<init>():void
    }
    public final getAdMetadata():android.os.Bundle {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzccs.zzg():android.os.Bundle
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: android.os.Bundle.<init>():void
    }
    public final getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zza:java.lang.String
    }
    public final getFullScreenContentCallback():com.google.android.gms.ads.FullScreenContentCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzg:com.google.android.gms.ads.FullScreenContentCallback
    }
    public final getOnAdMetadataChangedListener():com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zze:com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener
    }
    public final getOnPaidEventListener():com.google.android.gms.ads.OnPaidEventListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzf:com.google.android.gms.ads.OnPaidEventListener
    }
    public final getResponseInfo():com.google.android.gms.ads.ResponseInfo {
        // registers=4, insnsUnits=21, instructions=12, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzccs.zzm():com.google.android.gms.internal.ads.zzbgz
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.ResponseInfo.zzc(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo
    }
    public final getRewardItem():com.google.android.gms.ads.rewarded.RewardItem {
        // registers=3, insnsUnits=31, instructions=18, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzcdc
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // field-ref: com.google.android.gms.ads.rewarded.RewardItem->DEFAULT_REWARD:com.google.android.gms.ads.rewarded.RewardItem
        // field-ref: com.google.android.gms.ads.rewarded.RewardItem->DEFAULT_REWARD:com.google.android.gms.ads.rewarded.RewardItem
        // invoke: com.google.android.gms.internal.ads.zzccs.zzl():com.google.android.gms.internal.ads.zzccp
        // invoke: com.google.android.gms.internal.ads.zzcdc.<init>(com.google.android.gms.internal.ads.zzccp):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzg:com.google.android.gms.ads.FullScreenContentCallback
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzd:com.google.android.gms.internal.ads.zzcdk
        // invoke: com.google.android.gms.internal.ads.zzcdk.zzb(com.google.android.gms.ads.FullScreenContentCallback):void
    }
    public final setImmersiveMode(boolean):void {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzccs.zzo(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setOnAdMetadataChangedListener(com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzbik
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zze:com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzbik.<init>(com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener):void
        // invoke: com.google.android.gms.internal.ads.zzccs.zzf(com.google.android.gms.internal.ads.zzbgt):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzbil
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzf:com.google.android.gms.ads.OnPaidEventListener
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzbil.<init>(com.google.android.gms.ads.OnPaidEventListener):void
        // invoke: com.google.android.gms.internal.ads.zzccs.zzn(com.google.android.gms.internal.ads.zzbgw):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final setServerSideVerificationOptions(com.google.android.gms.ads.rewarded.ServerSideVerificationOptions):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzcdg
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzcdg.<init>(com.google.android.gms.ads.rewarded.ServerSideVerificationOptions):void
        // invoke: com.google.android.gms.internal.ads.zzccs.zzh(com.google.android.gms.internal.ads.zzcdg):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final show(android.app.Activity, com.google.android.gms.ads.OnUserEarnedRewardListener):void {
        // registers=4, insnsUnits=38, instructions=18, tries=1
        // const-string: "The activity for show is null, will proceed with show using the context provided when loading the ad."
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzd:com.google.android.gms.internal.ads.zzcdk
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzd:com.google.android.gms.internal.ads.zzcdk
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // invoke: com.google.android.gms.internal.ads.zzcdk.zzc(com.google.android.gms.ads.OnUserEarnedRewardListener):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzccs.zze(com.google.android.gms.internal.ads.zzccv):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzccs.zzb(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.internal.ads.zzbhj, com.google.android.gms.ads.rewarded.RewardedAdLoadCallback):void {
        // registers=6, insnsUnits=28, instructions=14, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: com.google.android.gms.internal.ads.zzcdf
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzb:com.google.android.gms.internal.ads.zzccs
        // field-ref: com.google.android.gms.internal.ads.zzbdk->zza:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.internal.ads.zzcdb->zzc:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbdk.zza(android.content.Context, com.google.android.gms.internal.ads.zzbhj):com.google.android.gms.internal.ads.zzbdg
        // invoke: com.google.android.gms.internal.ads.zzcdf.<init>(com.google.android.gms.ads.rewarded.RewardedAdLoadCallback, com.google.android.gms.ads.rewarded.RewardedAd):void
        // invoke: com.google.android.gms.internal.ads.zzccs.zzc(com.google.android.gms.internal.ads.zzbdg, com.google.android.gms.internal.ads.zzccz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
}
