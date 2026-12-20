package com.applovin.adview;
// from classes.dex
public class AppLovinIncentivizedInterstitial {
    private final com.applovin.impl.sdk.b.a a;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.<init>(com.applovin.sdk.AppLovinSdk):void
    }
    public <init>(com.applovin.sdk.AppLovinSdk):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void
    }
    public <init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "No sdk specified"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.createIncentivizedAdController(java.lang.String, com.applovin.sdk.AppLovinSdk):com.applovin.impl.sdk.b.a
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static create(android.content.Context):com.applovin.adview.AppLovinIncentivizedInterstitial {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.create(com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial
    }
    public static create(com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.create(java.lang.String, com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial
    }
    public static create(java.lang.String, com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.adview.AppLovinIncentivizedInterstitial
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void
    }
    protected createIncentivizedAdController(java.lang.String, com.applovin.sdk.AppLovinSdk):com.applovin.impl.sdk.b.a {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.b.a.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void
    }
    public dismiss():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.b.a.c():void
    }
    public getUserIdentifier():java.lang.String {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "AppLovinIncentivizedInterstitial"
        // const-string: "Please use AppLovinSdk.getUserIdentifier() instead to properly identify your users in our system. This property is now deprecated and will be removed in a future SDK version."
        // type-ref: com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinSdk.a():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.sdk.AppLovinSdk.getUserIdentifier():java.lang.String
    }
    public getZoneId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.b.a.b():java.lang.String
    }
    public isAdReadyToDisplay():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.b.a.a():boolean
    }
    public preload(com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "AppLovinIncentivizedInterstitial"
        // const-string: "AppLovinAdLoadListener was null when preloading incentivized interstitials; using a listener is highly recommended."
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.r.g(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public setUserIdentifier(java.lang.String):void {
        // registers=4, insnsUnits=52, instructions=24, tries=0
        // const-string: "Please use AppLovinSdk.setUserIdentifier(\""
        // const-string: "\") instead to properly identify your users in our system. This property is now deprecated and will be removed in a future SDK version."
        // const-string: "AppLovinIncentivizedInterstitial"
        // type-ref: com.applovin.sdk.AppLovinSdk
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.sdk.AppLovinSdk.a():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.sdk.AppLovinSdk.setUserIdentifier(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public show(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
    }
    public show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
    }
    public show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener):void
    }
    public show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=13, insnsUnits=11, instructions=9, tries=0
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(android.content.Context, java.lang.String, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public show(android.content.Context, java.lang.String, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=15, insnsUnits=14, instructions=10, tries=0
        // const-string: ""
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAd, android.content.Context, java.lang.String, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public show(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=15, insnsUnits=13, instructions=10, tries=0
        // field-ref: com.applovin.adview.AppLovinIncentivizedInterstitial->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAd, android.content.Context, java.lang.String, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "AppLovinIncentivizedInterstitial{zoneId='"
        // const-string: "', isAdReadyToDisplay="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.getZoneId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.isAdReadyToDisplay():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
