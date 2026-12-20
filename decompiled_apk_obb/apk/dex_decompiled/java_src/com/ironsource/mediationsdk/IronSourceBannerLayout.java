package com.ironsource.mediationsdk;
// from classes2.dex
public class IronSourceBannerLayout extends android.widget.FrameLayout {
    private android.view.View a;
    private com.ironsource.mediationsdk.ISBannerSize b;
    private java.lang.String c;
    private android.app.Activity d;
    private boolean e;
    private boolean f;
    private com.ironsource.mediationsdk.sdk.BannerListener g;

    public <init>(android.app.Activity, com.ironsource.mediationsdk.ISBannerSize):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->e:boolean
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->f:boolean
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->d:android.app.Activity
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->BANNER:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->b:com.ironsource.mediationsdk.ISBannerSize
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
    }
    static a(com.ironsource.mediationsdk.IronSourceBannerLayout, android.view.View):android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->a:android.view.View
    }
    static a(com.ironsource.mediationsdk.IronSourceBannerLayout):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->f:boolean
    }
    static b(com.ironsource.mediationsdk.IronSourceBannerLayout):com.ironsource.mediationsdk.sdk.BannerListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
    }
    static c(com.ironsource.mediationsdk.IronSourceBannerLayout):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->a:android.view.View
    }
    protected final a():com.ironsource.mediationsdk.IronSourceBannerLayout {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->d:android.app.Activity
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->b:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->c:java.lang.String
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.<init>(android.app.Activity, com.ironsource.mediationsdk.ISBannerSize):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.setBannerListener(com.ironsource.mediationsdk.sdk.BannerListener):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.setPlacementName(java.lang.String):void
    }
    final a(android.view.View, android.widget.FrameLayout$LayoutParams):void {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout$2
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout$2.<init>(com.ironsource.mediationsdk.IronSourceBannerLayout, android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    final a(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: "error="
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout$1
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout$1.<init>(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    final a(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "smash - "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->f:boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->f:boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerListener.onBannerAdLoaded():void
    }
    protected final b():void {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->e:boolean
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->d:android.app.Activity
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->b:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->a:android.view.View
    }
    final c():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerListener.onBannerAdClicked():void
    }
    final d():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerListener.onBannerAdScreenPresented():void
    }
    final e():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerListener.onBannerAdScreenDismissed():void
    }
    final f():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerListener.onBannerAdLeftApplication():void
    }
    public getActivity():android.app.Activity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->d:android.app.Activity
    }
    public getBannerListener():com.ironsource.mediationsdk.sdk.BannerListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
    }
    public getBannerView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->a:android.view.View
    }
    public getPlacementName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->c:java.lang.String
    }
    public getSize():com.ironsource.mediationsdk.ISBannerSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->b:com.ironsource.mediationsdk.ISBannerSize
    }
    public isDestroyed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->e:boolean
    }
    public removeBannerListener():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
    }
    public setBannerListener(com.ironsource.mediationsdk.sdk.BannerListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->g:com.ironsource.mediationsdk.sdk.BannerListener
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
    }
    public setPlacementName(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceBannerLayout->c:java.lang.String
    }
}
