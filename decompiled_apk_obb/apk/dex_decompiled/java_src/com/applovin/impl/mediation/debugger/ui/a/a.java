package com.applovin.impl.mediation.debugger.ui.a;
// from classes.dex
public class a extends com.applovin.impl.mediation.debugger.ui.a implements com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a, com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAdViewAdListener, com.applovin.mediation.MaxRewardedAdListener {
    private com.applovin.impl.sdk.k a;
    private com.applovin.impl.mediation.debugger.a.a.a b;
    private com.applovin.impl.mediation.debugger.ui.a.b c;
    private com.applovin.impl.mediation.debugger.a.a.b d;
    private com.applovin.mediation.ads.MaxAdView e;
    private com.applovin.mediation.ads.MaxInterstitialAd f;
    private com.applovin.mediation.ads.MaxRewardedInterstitialAd g;
    private com.applovin.mediation.ads.MaxRewardedAd h;
    private com.applovin.impl.mediation.debugger.ui.a.d i;
    private android.widget.ListView j;
    private android.view.View k;
    private com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton l;
    private android.widget.TextView m;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.a.<init>():void
    }
    static a(com.applovin.impl.mediation.debugger.ui.a.a, com.applovin.impl.mediation.debugger.ui.a.d):com.applovin.impl.mediation.debugger.ui.a.d {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->i:com.applovin.impl.mediation.debugger.ui.a.d
    }
    static a(com.applovin.impl.mediation.debugger.ui.a.a):com.applovin.mediation.ads.MaxAdView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->e:com.applovin.mediation.ads.MaxAdView
    }
    private a():void {
        // registers=5, insnsUnits=121, instructions=59, tries=0
        // type-ref: com.applovin.mediation.ads.MaxAdView
        // type-ref: com.applovin.mediation.ads.MaxInterstitialAd
        // type-ref: com.applovin.mediation.ads.MaxRewardedInterstitialAd
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->e:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->f:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->g:com.applovin.mediation.ads.MaxRewardedInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->h:com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.a():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxAdView.setListener(com.applovin.mediation.MaxAdViewAdListener):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.setListener(com.applovin.mediation.MaxAdListener):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxRewardedInterstitialAd.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxRewardedInterstitialAd.setListener(com.applovin.mediation.MaxRewardedAdListener):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.getInstance(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.setListener(com.applovin.mediation.MaxRewardedAdListener):void
    }
    private a(android.content.DialogInterface$OnShowListener):void {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.d
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.a$3
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->i:com.applovin.impl.mediation.debugger.ui.a.d
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->e:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->i:com.applovin.impl.mediation.debugger.ui.a.d
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->i:com.applovin.impl.mediation.debugger.ui.a.d
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->i:com.applovin.impl.mediation.debugger.ui.a.d
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d.<init>(com.applovin.mediation.ads.MaxAdView, com.applovin.mediation.MaxAdFormat, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d.setOnShowListener(android.content.DialogInterface$OnShowListener):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a$3.<init>(com.applovin.impl.mediation.debugger.ui.a.a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d.show():void
    }
    static a(com.applovin.impl.mediation.debugger.ui.a.a, java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.startActivity(java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void
    }
    private a(com.applovin.mediation.MaxAdFormat):void {
        // registers=4, insnsUnits=89, instructions=44, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->d:com.applovin.impl.mediation.debugger.a.a.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->d:com.applovin.impl.mediation.debugger.a.a.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->e:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->f:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->g:com.applovin.mediation.ads.MaxRewardedInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->h:com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.a.a.b.b():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a(boolean):void
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.mediation.ads.MaxAdView.loadAd():void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.loadAd():void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxRewardedInterstitialAd.loadAd():void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.loadAd():void
    }
    private b(com.applovin.mediation.MaxAdFormat):void {
        // registers=3, insnsUnits=63, instructions=31, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.a$2
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->f:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->g:com.applovin.mediation.ads.MaxRewardedInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->h:com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a$2.<init>(com.applovin.impl.mediation.debugger.ui.a.a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.a(android.content.DialogInterface$OnShowListener):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.showAd():void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxRewardedInterstitialAd.showAd():void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.showAd():void
    }
    public initialize(com.applovin.impl.mediation.debugger.a.a.a, com.applovin.impl.mediation.debugger.a.a.b, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.b
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.a$1
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->d:com.applovin.impl.mediation.debugger.a.a.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->c:com.applovin.impl.mediation.debugger.ui.a.b
        // invoke: com.applovin.impl.mediation.debugger.ui.a.b.<init>(com.applovin.impl.mediation.debugger.a.a.a, com.applovin.impl.mediation.debugger.a.a.b, android.content.Context):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a$1.<init>(com.applovin.impl.mediation.debugger.ui.a.a, com.applovin.impl.sdk.k, com.applovin.impl.mediation.debugger.a.a.a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.b.a(com.applovin.impl.mediation.debugger.ui.d.d$a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.a():void
    }
    public onAdClicked(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdClicked"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onAdCollapsed(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdCollapsed"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onAdDisplayFailed(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: ""
        // const-string: "Failed to display with error code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->l:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->m:android.widget.TextView
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.showAlert(java.lang.String, java.lang.String, android.content.Context):void
    }
    public onAdDisplayed(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdDisplayed"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onAdExpanded(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdExpanded"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onAdHidden(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdHidden"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=5, insnsUnits=55, instructions=25, tries=0
        // const-string: ""
        // const-string: "No Fill"
        // const-string: "No fills often happen in live environments. Please make sure to use the Mediation Debugger test mode before you go live."
        // const-string: "Failed to load with error code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->l:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->m:android.widget.TextView
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: com.applovin.impl.sdk.utils.Utils.showAlert(java.lang.String, java.lang.String, android.content.Context):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.showAlert(java.lang.String, java.lang.String, android.content.Context):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: " ad loaded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->m:android.widget.TextView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->l:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->c:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAd.getNetworkName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.a(android.content.DialogInterface$OnShowListener):void
    }
    public onAdRevenuePaid(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdRevenuePaid"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onClick(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton):void {
        // registers=4, insnsUnits=78, instructions=38, tries=0
        // const-string: "Not Supported"
        // const-string: "Ad loads are not supported while Test Mode is enabled. Please restart the app."
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->b:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->c:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->b:com.applovin.impl.mediation.debugger.a.a.a
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.showAlert(java.lang.String, java.lang.String, android.content.Context):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getControlState():com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.a(com.applovin.mediation.MaxAdFormat):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getControlState():com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.d():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.b(com.applovin.mediation.MaxAdFormat):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=10, insnsUnits=163, instructions=80, tries=0
        // const-string: "Not Supported while Test Mode is enabled"
        // const-string: "Tap to load an ad"
        // type-ref: android.widget.ListView
        // type-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // type-ref: android.widget.TextView
        // type-ref: android.graphics.drawable.ShapeDrawable
        // type-ref: android.graphics.drawable.shapes.RectShape
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.Drawable[]
        // field-ref: com.applovin.sdk.R$layout->mediation_debugger_ad_unit_detail_activity:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->c:com.applovin.impl.mediation.debugger.ui.a.b
        // field-ref: com.applovin.sdk.R$id->listView:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->j:android.widget.ListView
        // field-ref: com.applovin.sdk.R$id->ad_presenter_view:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->k:android.view.View
        // field-ref: com.applovin.sdk.R$id->ad_control_button:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->l:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.sdk.R$id->status_textview:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->m:android.widget.TextView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->j:android.widget.ListView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->c:com.applovin.impl.mediation.debugger.ui.a.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->m:android.widget.TextView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->m:android.widget.TextView
        // field-ref: android.graphics.Typeface->DEFAULT_BOLD:android.graphics.Typeface
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->l:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->k:android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.setContentView(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.b.a():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.setTitle(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.a.a.findViewById(int):android.view.View
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setOnClickListener(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a):void
        // invoke: android.graphics.drawable.ShapeDrawable.<init>():void
        // invoke: android.graphics.drawable.ShapeDrawable.setPadding(int, int, int, int):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setShadowLayer(float, float, float, int):void
        // invoke: android.graphics.drawable.shapes.RectShape.<init>():void
        // invoke: android.graphics.drawable.ShapeDrawable.setShape(android.graphics.drawable.shapes.Shape):void
        // invoke: android.graphics.drawable.LayerDrawable.<init>(android.graphics.drawable.Drawable[]):void
        // invoke: android.graphics.drawable.LayerDrawable.setLayerInset(int, int, int, int, int):void
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=49, instructions=23, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->d:com.applovin.impl.mediation.debugger.a.a.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->e:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->f:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.a->h:com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onDestroy():void
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a(boolean):void
        // invoke: com.applovin.mediation.ads.MaxAdView.destroy():void
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.destroy():void
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.destroy():void
    }
    public onRewardedVideoCompleted(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onRewardedVideoCompleted"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onRewardedVideoStarted(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onRewardedVideoStarted"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onUserRewarded(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onUserRewarded"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
}
