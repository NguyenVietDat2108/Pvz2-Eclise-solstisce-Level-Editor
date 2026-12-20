package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationRewardedAdCallback implements com.google.android.gms.ads.mediation.MediationAdCallback {
    public abstract onAdFailedToShow(com.google.android.gms.ads.AdError):void {
    }
    public abstract onAdFailedToShow(java.lang.String):void {
    }
    public abstract onUserEarnedReward(com.google.android.gms.ads.rewarded.RewardItem):void {
    }
    public abstract onVideoComplete():void {
    }
    public abstract onVideoStart():void {
    }
}
