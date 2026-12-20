package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$17 implements java.lang.Runnable {
    final com.applovin.mediation.MaxAdListener a;
    final com.applovin.mediation.MaxAd b;
    final com.applovin.mediation.MaxReward c;

    <init>(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$17->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$17->b:com.applovin.mediation.MaxAd
        // field-ref: com.applovin.impl.sdk.utils.i$17->c:com.applovin.mediation.MaxReward
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about user being rewarded"
        // type-ref: com.applovin.mediation.MaxRewardedAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$17->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$17->b:com.applovin.mediation.MaxAd
        // field-ref: com.applovin.impl.sdk.utils.i$17->c:com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.MaxRewardedAdListener.onUserRewarded(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
