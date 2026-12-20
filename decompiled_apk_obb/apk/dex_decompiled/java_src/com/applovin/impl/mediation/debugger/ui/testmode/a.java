package com.applovin.impl.mediation.debugger.ui.testmode;
// from classes.dex
public class a extends com.applovin.impl.mediation.debugger.ui.a implements com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a, com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAdViewAdListener, com.applovin.mediation.MaxRewardedAdListener {
    private com.applovin.impl.mediation.debugger.a.b.b a;
    private com.applovin.impl.sdk.k b;
    private com.applovin.mediation.ads.MaxAdView c;
    private com.applovin.mediation.ads.MaxAdView d;
    private com.applovin.mediation.ads.MaxInterstitialAd e;
    private com.applovin.mediation.ads.MaxRewardedInterstitialAd f;
    private com.applovin.mediation.ads.MaxRewardedAd g;
    private java.lang.String h;
    private com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton i;
    private com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton j;
    private com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton k;
    private com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton l;
    private com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton m;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.a.<init>():void
    }
    private a(java.lang.String):com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton {
        // registers=5, insnsUnits=87, instructions=45, tries=0
        // const-string: "test_mode_banner"
        // const-string: "test_mode_leader"
        // const-string: "test_mode_mrec"
        // const-string: "test_mode_interstitial"
        // const-string: "test_mode_rewarded_interstitial"
        // const-string: "Invalid test mode ad unit identifier provided "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->j:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->k:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->l:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->h:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->m:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->i:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a():void {
        // registers=7, insnsUnits=132, instructions=63, tries=0
        // const-string: "Leader"
        // const-string: "test_mode_leader"
        // const-string: "test_mode_banner"
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.TextView
        // type-ref: com.applovin.mediation.ads.MaxAdView
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.sdk.R$id->banner_ad_view_container:int
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$id->banner_label:int
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->c:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->c:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.sdk.R$id->banner_control_button:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->i:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->i:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.sdk.R$id->banner_control_view:int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isTablet(android.content.Context):boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.o():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxAdView.setListener(com.applovin.mediation.MaxAdViewAdListener):void
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getWidth():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getHeight():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setOnClickListener(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setFormat(com.applovin.mediation.MaxAdFormat):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
    }
    private a(com.applovin.mediation.MaxAdFormat):void {
        // registers=4, insnsUnits=67, instructions=34, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->d:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->e:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->f:com.applovin.mediation.ads.MaxRewardedInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->g:com.applovin.mediation.ads.MaxRewardedAd
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->c:com.applovin.mediation.ads.MaxAdView
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.g():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a(java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.loadAd():void
        // invoke: com.applovin.mediation.ads.MaxRewardedInterstitialAd.loadAd():void
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.loadAd():void
        // invoke: com.applovin.mediation.ads.MaxAdView.loadAd():void
    }
    private b():void {
        // registers=6, insnsUnits=89, instructions=42, tries=0
        // const-string: "test_mode_mrec"
        // type-ref: android.widget.FrameLayout
        // type-ref: com.applovin.mediation.ads.MaxAdView
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.sdk.R$id->mrec_ad_view_container:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->d:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->d:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.sdk.R$id->mrec_control_button:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->j:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->j:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$id->mrec_control_view:int
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.o():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxAdView.setListener(com.applovin.mediation.MaxAdViewAdListener):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setOnClickListener(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setFormat(com.applovin.mediation.MaxAdFormat):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
    }
    private b(com.applovin.mediation.MaxAdFormat):void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->e:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->f:com.applovin.mediation.ads.MaxRewardedInterstitialAd
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->g:com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.showAd():void
        // invoke: com.applovin.mediation.ads.MaxRewardedInterstitialAd.showAd():void
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.showAd():void
    }
    private c():void {
        // registers=4, insnsUnits=65, instructions=31, tries=0
        // const-string: "test_mode_interstitial"
        // type-ref: com.applovin.mediation.ads.MaxInterstitialAd
        // type-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->e:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.sdk.R$id->interstitial_control_button:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->k:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->k:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$id->interstitial_control_view:int
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.o():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxInterstitialAd.setListener(com.applovin.mediation.MaxAdListener):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setOnClickListener(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setFormat(com.applovin.mediation.MaxAdFormat):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
    }
    private d():void {
        // registers=3, insnsUnits=87, instructions=41, tries=0
        // const-string: "test_mode_rewarded_"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->h:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->g:com.applovin.mediation.ads.MaxRewardedAd
        // field-ref: com.applovin.sdk.R$id->rewarded_control_button:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->m:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->m:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$id->rewarded_control_view:int
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.o():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.getInstance(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.mediation.ads.MaxRewardedAd.setListener(com.applovin.mediation.MaxRewardedAdListener):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setOnClickListener(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setFormat(com.applovin.mediation.MaxAdFormat):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
    }
    public initialize(com.applovin.impl.mediation.debugger.a.b.b):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.s():com.applovin.impl.sdk.k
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
        // registers=5, insnsUnits=56, instructions=25, tries=0
        // const-string: "Failed to display "
        // const-string: " with error code: "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.mediation.MaxAd.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.a(java.lang.String):com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getDisplayName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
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
        // registers=5, insnsUnits=52, instructions=23, tries=0
        // const-string: "Failed to load "
        // const-string: " with error code: "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.a(java.lang.String):com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.showAlert(java.lang.String, java.lang.String, android.content.Context):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->c:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.mediation.MaxAd.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.a(java.lang.String):com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
    }
    public onAdRevenuePaid(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "onAdRevenuePaid"
        // invoke: com.applovin.impl.sdk.utils.Utils.showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void
    }
    public onClick(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton):void {
        // registers=4, insnsUnits=42, instructions=20, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->b:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->c:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b->a:com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getControlState():com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.a(com.applovin.mediation.MaxAdFormat):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getControlState():com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.setControlState(com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton$b):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.AdControlButton.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.b(com.applovin.mediation.MaxAdFormat):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=4, insnsUnits=83, instructions=37, tries=1
        // const-string: "MaxDebuggerMultiAdActivity"
        // const-string: "Failed to initialize activity with a network model."
        // const-string: " Test Ads"
        // const-string: "AppLovinSdk"
        // const-string: "Failed to set portrait orientation"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.sdk.R$layout->mediation_debugger_multi_ad_activity:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->a:com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.sdk.R$id->rewarded_interstitial_control_view:int
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.setContentView(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.h():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.setTitle(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.a():void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.b():void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.c():void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.d():void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.a.setRequestedOrientation(int):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=42, instructions=19, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->c:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->d:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->e:com.applovin.mediation.ads.MaxInterstitialAd
        // field-ref: com.applovin.impl.mediation.debugger.ui.testmode.a->g:com.applovin.mediation.ads.MaxRewardedAd
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onDestroy():void
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a(java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxAdView.destroy():void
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
