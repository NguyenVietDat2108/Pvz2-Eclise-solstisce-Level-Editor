package com.applovin.adview;
// from classes.dex
public class AppLovinInterstitialAd {
    private static final java.lang.Object a;
    private static com.applovin.impl.adview.q b;
    private static java.lang.ref.WeakReference c;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->a:java.lang.Object
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->c:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.impl.adview.q {
        // registers=4, insnsUnits=24, instructions=14, tries=2
        // type-ref: com.applovin.impl.adview.q
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->a:java.lang.Object
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->b:com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.<init>(com.applovin.sdk.AppLovinSdk, android.content.Context):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private static b(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.impl.adview.q {
        // registers=5, insnsUnits=43, instructions=23, tries=2
        // const-string: "AppLovinInterstitialAd"
        // const-string: "No interstitial dialog was previously created or was created with a different context. Creating new interstitial dialog"
        // type-ref: com.applovin.impl.adview.q
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->a:java.lang.Object
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.adview.AppLovinInterstitialAd->b:com.applovin.impl.adview.q
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.q.<init>(com.applovin.sdk.AppLovinSdk, android.content.Context):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public static create(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.adview.AppLovinInterstitialAdDialog {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // const-string: "No context specified"
        // const-string: "No sdk specified"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.adview.AppLovinInterstitialAd.a(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.impl.adview.q
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static isAdReadyToDisplay(android.content.Context):boolean {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.sdk.AppLovinAdService.hasPreloadedAd(com.applovin.sdk.AppLovinAdSize):boolean
    }
    public static show(android.content.Context):void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // const-string: "No context specified"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinInterstitialAd.b(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.show():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "AppLovinInterstitialAd{}"
    }
}
