package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcdk extends com.google.android.gms.internal.ads.zzccu {
    private com.google.android.gms.ads.FullScreenContentCallback zza;
    private com.google.android.gms.ads.OnUserEarnedRewardListener zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzccu.<init>():void
    }
    public final zzb(com.google.android.gms.ads.FullScreenContentCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zza:com.google.android.gms.ads.FullScreenContentCallback
    }
    public final zzc(com.google.android.gms.ads.OnUserEarnedRewardListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zzb:com.google.android.gms.ads.OnUserEarnedRewardListener
    }
    public final zze():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zza:com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdShowedFullScreenContent():void
    }
    public final zzf():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zza:com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdDismissedFullScreenContent():void
    }
    public final zzg(com.google.android.gms.internal.ads.zzccp):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcdc
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zzb:com.google.android.gms.ads.OnUserEarnedRewardListener
        // invoke: com.google.android.gms.internal.ads.zzcdc.<init>(com.google.android.gms.internal.ads.zzccp):void
        // invoke: com.google.android.gms.ads.OnUserEarnedRewardListener.onUserEarnedReward(com.google.android.gms.ads.rewarded.RewardItem):void
    }
    public final zzh(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzi(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zza:com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.internal.ads.zzbcz.zza():com.google.android.gms.ads.AdError
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdFailedToShowFullScreenContent(com.google.android.gms.ads.AdError):void
    }
    public final zzj():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zza:com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdImpression():void
    }
    public final zzk():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdk->zza:com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdClicked():void
    }
}
