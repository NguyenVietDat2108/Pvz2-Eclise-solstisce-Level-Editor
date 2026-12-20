package com.applovin.impl.mediation.ads;
// from classes.dex
class MaxAdViewImpl$1 implements java.lang.Runnable {
    final com.applovin.impl.mediation.ads.a$a a;
    final com.applovin.impl.mediation.ads.MaxAdViewImpl b;

    <init>(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.ads.a$a):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->a:com.applovin.impl.mediation.ads.a$a
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=219, instructions=105, tries=0
        // const-string: "viewability_flags"
        // const-string: "visible_ad_ad_unit_id"
        // const-string: "viewport_width"
        // const-string: "viewport_height"
        // const-string: "Loading banner ad for '"
        // const-string: "' and notifying "
        // const-string: "..."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->a:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->b:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$1->a:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.mediation.a.b
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.b(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.sdk.w
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.mediation.a.b
        // invoke: com.applovin.impl.sdk.w.a(com.applovin.impl.mediation.a.b):long
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.mediation.a.b
        // invoke: com.applovin.impl.mediation.a.b.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.c(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.mediation.ads.MaxAdView
        // invoke: com.applovin.mediation.ads.MaxAdView.getContext():android.content.Context
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.c(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.mediation.ads.MaxAdView
        // invoke: com.applovin.mediation.ads.MaxAdView.getWidth():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.pxToDp(android.content.Context, int):int
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.c(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.mediation.ads.MaxAdView
        // invoke: com.applovin.mediation.ads.MaxAdView.getContext():android.content.Context
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.c(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.mediation.ads.MaxAdView
        // invoke: com.applovin.mediation.ads.MaxAdView.getHeight():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.pxToDp(android.content.Context, int):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.sdk.network.i$a.a():com.applovin.impl.sdk.network.i
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.d(com.applovin.impl.mediation.ads.MaxAdViewImpl):android.app.Activity
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.loadAd(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
    }
}
