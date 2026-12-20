package com.applovin.impl.sdk.b;
// from classes.dex
public class a {
    protected final com.applovin.impl.sdk.k a;
    protected final com.applovin.impl.sdk.AppLovinAdServiceImpl b;
    private com.applovin.sdk.AppLovinAd c;
    private java.lang.String d;
    private java.lang.ref.SoftReference e;
    private final java.lang.Object f;
    private java.lang.String g;
    private boolean h;

    public <init>(java.lang.String, com.applovin.sdk.AppLovinSdk):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.b.a->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b.a->h:boolean
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.b.a->d:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
    }
    static a(com.applovin.impl.sdk.b.a):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.b.a.e():java.lang.String
    }
    private a(com.applovin.impl.sdk.AppLovinAdBase, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=15, insnsUnits=113, instructions=55, tries=0
        // const-string: "Failed to render an ad of type "
        // const-string: " in an Incentivized Ad interstitial."
        // const-string: "IncentivizedAdController"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.b.a$b
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getType():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getType():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getType():com.applovin.sdk.AppLovinAdType
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.impl.sdk.utils.Utils.maybeRetrieveNonDummyAd(com.applovin.sdk.AppLovinAd, com.applovin.impl.sdk.k):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinInterstitialAd.create(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.adview.AppLovinInterstitialAdDialog
        // invoke: com.applovin.impl.sdk.b.a$b.<init>(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener, com.applovin.impl.sdk.b.a$1):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.showAndRender(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.a.g, com.applovin.sdk.AppLovinAdRewardListener):void
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener):void
    }
    private a(com.applovin.impl.sdk.a.g, com.applovin.sdk.AppLovinAdRewardListener):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.applovin.impl.sdk.e.z
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->i:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.e.z.<init>(com.applovin.impl.sdk.a.g, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    static a(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAd):void
    }
    static a(com.applovin.impl.sdk.b.a, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.b.a.a(java.lang.String):void
    }
    private a(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.a.h
        // field-ref: com.applovin.impl.sdk.b.a->c:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.b.a->c:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.a.h.a():com.applovin.sdk.AppLovinAd
    }
    private a(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=14, insnsUnits=31, instructions=19, tries=0
        // const-string: "IncentivizedAdController"
        // const-string: "Skipping incentivized video playback: user attempted to play an incentivized video before one was preloaded."
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // field-ref: com.applovin.impl.sdk.b.a->c:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.AppLovinAdBase, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.a.d():void
    }
    private a(com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener):void {
        // registers=7, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->j:com.applovin.impl.sdk.d.f
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
    }
    private a(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.applovin.impl.sdk.b.a->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b.a->g:java.lang.String
    }
    static a(com.applovin.impl.sdk.b.a, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->h:boolean
    }
    static b(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->c:com.applovin.sdk.AppLovinAd
    }
    private b(com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.b.a->d:java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.loadNextIncentivizedAd(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    static b(com.applovin.impl.sdk.b.a):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->h:boolean
    }
    private d():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.b.a->e:java.lang.ref.SoftReference
        // invoke: java.lang.ref.SoftReference.get():java.lang.Object
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
    }
    private e():java.lang.String {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.applovin.impl.sdk.b.a->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b.a->g:java.lang.String
    }
    private f():com.applovin.sdk.AppLovinAdRewardListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.b.a$1
        // invoke: com.applovin.impl.sdk.b.a$1.<init>(com.applovin.impl.sdk.b.a):void
    }
    public a(com.applovin.sdk.AppLovinAd, android.content.Context, java.lang.String, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=15, insnsUnits=17, instructions=12, tries=0
        // invoke: com.applovin.impl.sdk.b.a.f():com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public a(com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "IncentivizedAdController"
        // const-string: "User requested preload of incentivized ad..."
        // const-string: "Attempted to call preloadAndNotify: while an ad was already loaded or currently being played. Do not call preloadAndNotify: again until the last ad has been closed (adHidden)."
        // type-ref: java.lang.ref.SoftReference
        // type-ref: com.applovin.impl.sdk.b.a$a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a->e:java.lang.ref.SoftReference
        // field-ref: com.applovin.impl.sdk.b.a->c:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.ref.SoftReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.b.a.a():boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.adReceived(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.b.a$a.<init>(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: com.applovin.impl.sdk.b.a.b(com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public a():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->c:com.applovin.sdk.AppLovinAd
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.a->d:java.lang.String
    }
    public c():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
