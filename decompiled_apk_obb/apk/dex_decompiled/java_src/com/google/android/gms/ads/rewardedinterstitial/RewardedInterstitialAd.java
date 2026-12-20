package com.google.android.gms.ads.rewardedinterstitial;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class RewardedInterstitialAd {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "Context cannot be null."
        // const-string: "AdUnitId cannot be null."
        // const-string: "AdRequest cannot be null."
        // const-string: "LoadCallback cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzcdm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcdm.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzcdm.zza(com.google.android.gms.internal.ads.zzbhj, com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback):void
    }
    public static load(android.content.Context, java.lang.String, com.google.android.gms.ads.admanager.AdManagerAdRequest, com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "Context cannot be null."
        // const-string: "AdUnitId cannot be null."
        // const-string: "AdManagerAdRequest cannot be null."
        // const-string: "LoadCallback cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzcdm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcdm.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzcdm.zza(com.google.android.gms.internal.ads.zzbhj, com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback):void
    }
    public abstract getAdMetadata():android.os.Bundle {
    }
    public abstract getAdUnitId():java.lang.String {
    }
    public abstract getFullScreenContentCallback():com.google.android.gms.ads.FullScreenContentCallback {
    }
    public abstract getOnAdMetadataChangedListener():com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener {
    }
    public abstract getOnPaidEventListener():com.google.android.gms.ads.OnPaidEventListener {
    }
    public abstract getResponseInfo():com.google.android.gms.ads.ResponseInfo {
    }
    public abstract getRewardItem():com.google.android.gms.ads.rewarded.RewardItem {
    }
    public abstract setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void {
    }
    public abstract setImmersiveMode(boolean):void {
    }
    public abstract setOnAdMetadataChangedListener(com.google.android.gms.ads.rewarded.OnAdMetadataChangedListener):void {
    }
    public abstract setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
    }
    public abstract setServerSideVerificationOptions(com.google.android.gms.ads.rewarded.ServerSideVerificationOptions):void {
    }
    public abstract show(android.app.Activity, com.google.android.gms.ads.OnUserEarnedRewardListener):void {
    }
}
