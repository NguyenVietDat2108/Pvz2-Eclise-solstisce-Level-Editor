package com.applovin.mediation.ads;
// from classes.dex
public class MaxRewardedAd implements com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a {
    private static final java.util.Map a;
    private static final java.lang.Object b;
    private static java.lang.ref.WeakReference c;
    private final com.applovin.impl.mediation.ads.MaxFullscreenAdImpl d;

    static <clinit>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->a:java.util.Map
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->b:java.lang.Object
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->c:java.lang.ref.WeakReference
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private <init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void {
        // registers=10, insnsUnits=23, instructions=12, tries=0
        // const-string: "MaxRewardedAd"
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$a, java.lang.String, com.applovin.impl.sdk.k):void
    }
    public static getInstance(java.lang.String, android.app.Activity):com.applovin.mediation.ads.MaxRewardedAd {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.getInstance(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):com.applovin.mediation.ads.MaxRewardedAd
    }
    public static getInstance(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):com.applovin.mediation.ads.MaxRewardedAd {
        // registers=6, insnsUnits=118, instructions=57, tries=1
        // const-string: "MaxRewardedAd"
        // const-string: "getInstance(adUnitId="
        // const-string: ", sdk="
        // const-string: ", activity="
        // const-string: ")"
        // const-string: "No sdk specified"
        // const-string: "No activity specified"
        // const-string: "Empty ad unit ID specified"
        // const-string: "No ad unit ID specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.ads.MaxRewardedAd
        // type-ref: com.applovin.mediation.ads.MaxRewardedAd
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->b:java.lang.Object
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->a:java.util.Map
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
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.updateActivity(android.app.Activity):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static updateActivity(android.app.Activity):void {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // const-string: "updateActivity(activity="
        // const-string: ")"
        // const-string: "MaxRewardedAd"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->c:java.lang.ref.WeakReference
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.a.logApiCall(java.lang.String, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public destroy():void {
        // registers=4, insnsUnits=31, instructions=17, tries=2
        // const-string: "destroy()"
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->b:java.lang.Object
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->a:java.util.Map
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.destroy():void
    }
    public getActivity():android.app.Activity {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "getActivity()"
        // type-ref: android.app.Activity
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->c:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.getAdUnitId():java.lang.String
    }
    public isReady():boolean {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: "isReady() "
        // const-string: " for ad unit id "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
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
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.getActivity():android.app.Activity
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.loadAd(android.app.Activity):void
    }
    public setExtraParameter(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=41, instructions=17, tries=0
        // const-string: "setExtraParameter(key="
        // const-string: ", value="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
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
    public setListener(com.applovin.mediation.MaxRewardedAdListener):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "setListener(listener="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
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
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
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
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.showAd(java.lang.String):void
    }
    public showAd(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: "showAd(placement="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.getActivity():android.app.Activity
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.showAd(java.lang.String, android.app.Activity):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxRewardedAd->d:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
