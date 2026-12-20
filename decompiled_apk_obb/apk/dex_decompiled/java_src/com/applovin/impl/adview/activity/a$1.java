package com.applovin.impl.adview.activity;
// from classes.dex
class a$1 implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.applovin.impl.adview.activity.a a;

    <init>(com.applovin.impl.adview.activity.a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.a$1->a:com.applovin.impl.adview.activity.a
        // invoke: java.lang.Object.<init>():void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=6, insnsUnits=68, instructions=32, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Presenting ad..."
        // const-string: "Unable to present ad, parent activity has been GC'd - "
        // type-ref: com.applovin.adview.AppLovinFullscreenActivity
        // type-ref: com.applovin.impl.adview.activity.a$a
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.a$1->a:com.applovin.impl.adview.activity.a
        // field-ref: com.applovin.impl.adview.activity.a$1->a:com.applovin.impl.adview.activity.a
        // field-ref: com.applovin.impl.adview.activity.a$1->a:com.applovin.impl.adview.activity.a
        // field-ref: com.applovin.impl.adview.activity.a$1->a:com.applovin.impl.adview.activity.a
        // invoke: com.applovin.impl.adview.activity.a.a(com.applovin.impl.adview.activity.a):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.adview.activity.a.b(com.applovin.impl.adview.activity.a):com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.a$a.<init>(com.applovin.impl.adview.activity.a, com.applovin.impl.adview.activity.a$1):void
        // invoke: com.applovin.adview.AppLovinFullscreenActivity.present(com.applovin.impl.sdk.a.g, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: com.applovin.impl.adview.activity.a.b(com.applovin.impl.adview.activity.a):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public failedToReceiveAd(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.a$1->a:com.applovin.impl.adview.activity.a
        // invoke: com.applovin.impl.adview.activity.a.c(com.applovin.impl.adview.activity.a):void
    }
}
