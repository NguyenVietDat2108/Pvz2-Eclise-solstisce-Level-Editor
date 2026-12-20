package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbxz implements com.google.android.gms.ads.mediation.MediationBannerAdCallback, com.google.android.gms.ads.mediation.MediationInterstitialAdCallback, com.google.android.gms.ads.mediation.MediationRewardedAdCallback, com.google.android.gms.ads.mediation.MediationNativeAdCallback {
    final com.google.android.gms.internal.ads.zzbvm zza;

    <init>(com.google.android.gms.internal.ads.zzbvm):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClosed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzf():void
    }
    public final onAdFailedToShow(com.google.android.gms.ads.AdError):void {
        // registers=7, insnsUnits=77, instructions=35, tries=1
        // const-string: "Mediated ad failed to show: Error Code = "
        // const-string: ". Error Message = "
        // const-string: " Error Domain = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.AdError.getDomain():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.zza():com.google.android.gms.internal.ads.zzbcz
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzy(com.google.android.gms.internal.ads.zzbcz):void
    }
    public final onAdFailedToShow(java.lang.String):void {
        // registers=5, insnsUnits=32, instructions=16, tries=1
        // const-string: "Mediated ad failed to show: "
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzv(java.lang.String):void
    }
    public final onAdLeftApplication():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzh():void
    }
    public final onAdOpened():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzi():void
    }
    public final onUserEarnedReward(com.google.android.gms.ads.rewarded.RewardItem):void {
        // registers=4, insnsUnits=11, instructions=5, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzcdj
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzcdj.<init>(com.google.android.gms.ads.rewarded.RewardItem):void
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzr(com.google.android.gms.internal.ads.zzccp):void
    }
    public final onVideoComplete():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzn():void
    }
    public final onVideoMute():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onVideoPause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzq():void
    }
    public final onVideoPlay():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzu():void
    }
    public final onVideoStart():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzo():void
    }
    public final onVideoUnmute():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final reportAdClicked():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zze():void
    }
    public final reportAdImpression():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbxz->zza:com.google.android.gms.internal.ads.zzbvm
        // invoke: com.google.android.gms.internal.ads.zzbvm.zzk():void
    }
}
