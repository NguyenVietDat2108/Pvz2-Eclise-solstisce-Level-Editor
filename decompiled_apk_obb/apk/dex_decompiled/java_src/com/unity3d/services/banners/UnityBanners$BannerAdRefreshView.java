package com.unity3d.services.banners;
// SourceFile: UnityBanners.java from classes2.dex
class UnityBanners$BannerAdRefreshView extends android.widget.RelativeLayout {
    private com.unity3d.services.banners.BannerView bannerView;
    private boolean didLoad;
    private boolean didShow;
    private boolean didSubscribeToLifecycle;
    private com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$LifecycleListener lifecycleListener;
    private java.lang.String placementId;
    private android.os.Handler refreshHandler;
    private long refreshRate;
    private long refreshTime;
    private java.lang.Runnable reloadRunnable;
    final com.unity3d.services.banners.UnityBanners this$0;

    public <init>(com.unity3d.services.banners.UnityBanners, android.app.Activity, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void {
        // registers=8, insnsUnits=49, instructions=22, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$1
        // type-ref: com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->this$0:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didLoad:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshRate:long
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didShow:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didSubscribeToLifecycle:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->placementId:java.lang.String
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshHandler:android.os.Handler
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->reloadRunnable:java.lang.Runnable
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$1.<init>(com.unity3d.services.banners.UnityBanners$BannerAdRefreshView, com.unity3d.services.banners.UnityBanners, com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.setupLayoutParams():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.setBackgroundColor(int):void
        // invoke: com.unity3d.services.banners.BannerView.<init>(android.app.Activity, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.addView(android.view.View):void
    }
    static access$100(com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.reload():void
    }
    static access$300(com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.stopReloadTask():void
    }
    static access$400(com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.startReloadTask():void
    }
    private reload():void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshRate:long
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshTime:long
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshHandler:android.os.Handler
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->reloadRunnable:java.lang.Runnable
        // invoke: com.unity3d.services.banners.BannerView.load():void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, long):boolean
    }
    private setupLayoutParams():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    private startReloadTask():void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshTime:long
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshHandler:android.os.Handler
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->reloadRunnable:java.lang.Runnable
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, long):boolean
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.reload():void
    }
    private stopReloadTask():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshHandler:android.os.Handler
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->reloadRunnable:java.lang.Runnable
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    private subscribeToLifecycle():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$3
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didSubscribeToLifecycle:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->lifecycleListener:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$LifecycleListener
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didSubscribeToLifecycle:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->lifecycleListener:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$LifecycleListener
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$3.<init>(com.unity3d.services.banners.UnityBanners$BannerAdRefreshView, com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    private unsubscribeFromLifecycle():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didSubscribeToLifecycle:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->lifecycleListener:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$LifecycleListener
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didSubscribeToLifecycle:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->lifecycleListener:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$LifecycleListener
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public destroy():void {
        // registers=2, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$2
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.stopReloadTask():void
        // invoke: com.unity3d.services.banners.BannerView.destroy():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView$2.<init>(com.unity3d.services.banners.UnityBanners$BannerAdRefreshView, com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public getListener():com.unity3d.services.banners.BannerView$IListener {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
    }
    public getSize():com.unity3d.services.banners.UnityBannerSize {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getSize():com.unity3d.services.banners.UnityBannerSize
    }
    public load():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didLoad:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didLoad:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->placementId:java.lang.String
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->refreshRate:long
        // invoke: com.unity3d.services.banners.properties.BannerRefreshInfo.getInstance():com.unity3d.services.banners.properties.BannerRefreshInfo
        // invoke: com.unity3d.services.banners.properties.BannerRefreshInfo.getRefreshRate(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.longValue():long
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.reload():void
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didShow:boolean
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->didShow:boolean
        // invoke: android.widget.RelativeLayout.onAttachedToWindow():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.subscribeToLifecycle():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.startReloadTask():void
    }
    protected onDetachedFromWindow():void {
        // registers=1, insnsUnits=10, instructions=4, tries=0
        // invoke: android.widget.RelativeLayout.onDetachedFromWindow():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.stopReloadTask():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.unsubscribeFromLifecycle():void
    }
    public setListener(com.unity3d.services.banners.BannerView$IListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView->bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.setListener(com.unity3d.services.banners.BannerView$IListener):void
    }
}
