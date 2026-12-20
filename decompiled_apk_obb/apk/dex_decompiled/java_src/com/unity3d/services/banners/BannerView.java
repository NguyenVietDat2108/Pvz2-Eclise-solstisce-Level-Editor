package com.unity3d.services.banners;
// SourceFile: BannerView.java from classes2.dex
public class BannerView extends android.widget.RelativeLayout {
    private com.unity3d.services.banners.view.BannerWebPlayerContainer bannerWebPlayerContainer;
    private com.unity3d.services.core.configuration.IInitializationListener initializationListener;
    private com.unity3d.services.banners.BannerView$IListener listener;
    private java.lang.String placementId;
    private com.unity3d.services.banners.UnityBannerSize size;
    private java.lang.String viewId;

    public <init>(android.app.Activity, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->viewId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->placementId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->size:com.unity3d.services.banners.UnityBannerSize
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.unity3d.services.banners.BannerView.setupLayoutParams():void
        // invoke: com.unity3d.services.banners.BannerView.setBackgroundColor(int):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.setActivity(android.app.Activity):void
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.addBannerView(com.unity3d.services.banners.BannerView):java.lang.String
    }
    static access$000(com.unity3d.services.banners.BannerView):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->viewId:java.lang.String
    }
    static access$100(com.unity3d.services.banners.BannerView):com.unity3d.services.banners.view.BannerWebPlayerContainer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->bannerWebPlayerContainer:com.unity3d.services.banners.view.BannerWebPlayerContainer
    }
    static access$102(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.view.BannerWebPlayerContainer):com.unity3d.services.banners.view.BannerWebPlayerContainer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->bannerWebPlayerContainer:com.unity3d.services.banners.view.BannerWebPlayerContainer
    }
    static access$200(com.unity3d.services.banners.BannerView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.banners.BannerView.unregisterInitializeListener():void
    }
    static access$300(com.unity3d.services.banners.BannerView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.banners.BannerView.bridgeLoad():void
    }
    private bridgeLoad():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->placementId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->viewId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->size:com.unity3d.services.banners.UnityBannerSize
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.load(java.lang.String, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void
    }
    private registerInitializeListener():void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.unity3d.services.banners.BannerView$3
        // field-ref: com.unity3d.services.banners.BannerView->initializationListener:com.unity3d.services.core.configuration.IInitializationListener
        // field-ref: com.unity3d.services.banners.BannerView->initializationListener:com.unity3d.services.core.configuration.IInitializationListener
        // invoke: com.unity3d.services.banners.BannerView.unregisterInitializeListener():void
        // invoke: com.unity3d.services.banners.BannerView$3.<init>(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.getInstance():com.unity3d.services.core.configuration.InitializationNotificationCenter
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.addListener(com.unity3d.services.core.configuration.IInitializationListener):void
    }
    private setupLayoutParams():void {
        // registers=4, insnsUnits=55, instructions=27, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.unity3d.services.banners.BannerView->size:com.unity3d.services.banners.UnityBannerSize
        // field-ref: com.unity3d.services.banners.BannerView->size:com.unity3d.services.banners.UnityBannerSize
        // invoke: com.unity3d.services.banners.BannerView.getContext():android.content.Context
        // invoke: com.unity3d.services.banners.UnityBannerSize.getWidth():int
        // invoke: com.unity3d.services.core.misc.ViewUtilities.pxFromDp(android.content.Context, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: com.unity3d.services.banners.BannerView.getContext():android.content.Context
        // invoke: com.unity3d.services.banners.UnityBannerSize.getHeight():int
        // invoke: com.unity3d.services.core.misc.ViewUtilities.pxFromDp(android.content.Context, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: com.unity3d.services.banners.BannerView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.unity3d.services.banners.BannerView.setGravity(int):void
        // invoke: com.unity3d.services.banners.BannerView.requestLayout():void
    }
    private unregisterInitializeListener():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->initializationListener:com.unity3d.services.core.configuration.IInitializationListener
        // field-ref: com.unity3d.services.banners.BannerView->initializationListener:com.unity3d.services.core.configuration.IInitializationListener
        // field-ref: com.unity3d.services.banners.BannerView->initializationListener:com.unity3d.services.core.configuration.IInitializationListener
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.getInstance():com.unity3d.services.core.configuration.InitializationNotificationCenter
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.removeListener(com.unity3d.services.core.configuration.IInitializationListener):void
    }
    public destroy():void {
        // registers=3, insnsUnits=67, instructions=29, tries=0
        // const-string: "Banner ["
        // const-string: "] was destroyed"
        // type-ref: com.unity3d.services.banners.BannerView$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.banners.BannerView->viewId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->placementId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->bannerWebPlayerContainer:com.unity3d.services.banners.view.BannerWebPlayerContainer
        // field-ref: com.unity3d.services.banners.BannerView->placementId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->viewId:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerView->listener:com.unity3d.services.banners.BannerView$IListener
        // field-ref: com.unity3d.services.banners.BannerView->bannerWebPlayerContainer:com.unity3d.services.banners.view.BannerWebPlayerContainer
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.removeBannerView(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView.unregisterInitializeListener():void
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.destroy(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView$1.<init>(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.destroy():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
    }
    public getListener():com.unity3d.services.banners.BannerView$IListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->listener:com.unity3d.services.banners.BannerView$IListener
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->placementId:java.lang.String
    }
    public getSize():com.unity3d.services.banners.UnityBannerSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->size:com.unity3d.services.banners.UnityBannerSize
    }
    getViewId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->viewId:java.lang.String
    }
    public load():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.isInitialized():boolean
        // invoke: com.unity3d.services.banners.BannerView.bridgeLoad():void
        // invoke: com.unity3d.services.banners.BannerView.registerInitializeListener():void
    }
    loadWebPlayer(com.unity3d.services.banners.UnityBannerSize):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.banners.BannerView$2
        // invoke: com.unity3d.services.banners.BannerView$2.<init>(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerView, com.unity3d.services.banners.UnityBannerSize):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public setListener(com.unity3d.services.banners.BannerView$IListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.BannerView->listener:com.unity3d.services.banners.BannerView$IListener
    }
}
