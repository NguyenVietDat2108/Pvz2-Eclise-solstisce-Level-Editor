package com.applovin.mediation.ads;
// from classes.dex
public class MaxInterstitialAd implements com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a {
    private static java.lang.ref.WeakReference a;
    private final com.applovin.impl.mediation.ads.MaxFullscreenAdImpl b;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->a:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public <init>(java.lang.String, android.app.Activity):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
    }
    public <init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void {
        // registers=11, insnsUnits=117, instructions=54, tries=0
        // const-string: "MaxInterstitialAd(adUnitId="
        // const-string: ", sdk="
        // const-string: ", activity="
        // const-string: ")"
        // const-string: "MaxInterstitialAd"
        // const-string: "MaxInterstitialAd"
        // const-string: "No sdk specified"
        // const-string: "No activity specified"
        // const-string: "Empty ad unit ID specified"
        // const-string: "No ad unit ID specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->a:java.lang.ref.WeakReference
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.a.logApiCall(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a, java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public destroy():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "destroy()"
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.destroy():void
    }
    public getActivity():android.app.Activity {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "getActivity()"
        // type-ref: android.app.Activity
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->a:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
    }
    public isReady():boolean {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: "isReady() "
        // const-string: " for ad unit id "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.isReady():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
    }
    public loadAd():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "loadAd()"
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.getActivity():android.app.Activity
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.loadAd(android.app.Activity):void
    }
    public setExtraParameter(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=41, instructions=17, tries=0
        // const-string: "setExtraParameter(key="
        // const-string: ", value="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.setExtraParameter(java.lang.String, java.lang.String):void
    }
    public setListener(com.applovin.mediation.MaxAdListener):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "setListener(listener="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.setListener(com.applovin.mediation.MaxAdListener):void
    }
    public setRevenueListener(com.applovin.mediation.MaxAdRevenueListener):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "setRevenueListener(listener="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.setRevenueListener(com.applovin.mediation.MaxAdRevenueListener):void
    }
    public showAd():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.showAd(java.lang.String):void
    }
    public showAd(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: "showAd(placement="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.getActivity():android.app.Activity
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.showAd(java.lang.String, android.app.Activity):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxInterstitialAd->b:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
