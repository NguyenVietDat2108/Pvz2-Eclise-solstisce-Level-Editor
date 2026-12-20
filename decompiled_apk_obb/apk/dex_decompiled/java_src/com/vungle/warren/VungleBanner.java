package com.vungle.warren;
// SourceFile: VungleBanner.java from classes2.dex
public class VungleBanner extends android.widget.RelativeLayout {
    private static final java.lang.String TAG;
    private com.vungle.warren.ui.view.VungleNativeView bannerAd;
    private com.vungle.warren.BannerAdConfig bannerAdConfig;
    private int calculatedPixelHeight;
    private int calculatedPixelWidth;
    private boolean destroyed;
    private boolean disableRenderManagement;
    private com.vungle.warren.LoadAdCallback loadAdCallback;
    private java.lang.String placementId;
    private com.vungle.warren.PlayAdCallback playAdCallback;
    private java.lang.Runnable refreshAdRunnable;
    private com.vungle.warren.utility.RefreshHandler refreshHandler;
    private boolean renderAdRequested;
    private boolean renderWhenAvailable;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    protected <init>(android.content.Context, java.lang.String, com.vungle.warren.AdMarkup, int, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):void {
        // registers=23, insnsUnits=148, instructions=73, tries=0
        // const-string: "Creating banner ad, id = %1$s, at: %2$d"
        // const-string: "ttDownloadContext"
        // const-string: "Banner ad created, id = %1$s, elapsed time: %2$dms"
        // type-ref: com.vungle.warren.VungleBanner$1
        // type-ref: com.vungle.warren.VungleBanner$2
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: com.vungle.warren.utility.RefreshHandler
        // type-ref: com.vungle.warren.utility.WeakRunnable
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.VungleBanner->refreshAdRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.VungleBanner->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->placementId:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->bannerAdConfig:com.vungle.warren.BannerAdConfig
        // field-ref: com.vungle.warren.VungleBanner->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.VungleBanner->calculatedPixelHeight:int
        // field-ref: com.vungle.warren.VungleBanner->calculatedPixelWidth:int
        // field-ref: com.vungle.warren.VungleBanner->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.VungleBanner->bannerAd:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.VungleBanner->refreshAdRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.VungleBanner->refreshHandler:com.vungle.warren.utility.RefreshHandler
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.vungle.warren.VungleBanner$1.<init>(com.vungle.warren.VungleBanner):void
        // invoke: com.vungle.warren.VungleBanner$2.<init>(com.vungle.warren.VungleBanner):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.BannerAdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.getHeight():int
        // invoke: com.vungle.warren.utility.ViewUtility.dpToPixels(android.content.Context, int):int
        // invoke: com.vungle.warren.AdConfig$AdSize.getWidth():int
        // invoke: com.vungle.warren.utility.ViewUtility.dpToPixels(android.content.Context, int):int
        // invoke: com.vungle.warren.AdConfig.<init>(com.vungle.warren.BaseAdConfig):void
        // invoke: com.vungle.warren.Vungle.getNativeAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.ui.view.VungleNativeView
        // invoke: com.vungle.warren.utility.WeakRunnable.<init>(java.lang.Runnable):void
        // invoke: com.vungle.warren.utility.RefreshHandler.<init>(java.lang.Runnable, long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
    }
    static access$100(com.vungle.warren.VungleBanner):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->renderWhenAvailable:boolean
    }
    static access$102(com.vungle.warren.VungleBanner, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->renderWhenAvailable:boolean
    }
    static access$200(com.vungle.warren.VungleBanner):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.VungleBanner.canRender():boolean
    }
    static access$300(com.vungle.warren.VungleBanner, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.VungleBanner.finishAdInternal(boolean):void
    }
    static access$400(com.vungle.warren.VungleBanner):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->placementId:java.lang.String
    }
    static access$500(com.vungle.warren.VungleBanner):com.vungle.warren.BannerAdConfig {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->bannerAdConfig:com.vungle.warren.BannerAdConfig
    }
    static access$600(com.vungle.warren.VungleBanner):com.vungle.warren.PlayAdCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->playAdCallback:com.vungle.warren.PlayAdCallback
    }
    static access$702(com.vungle.warren.VungleBanner, com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.view.VungleNativeView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->bannerAd:com.vungle.warren.ui.view.VungleNativeView
    }
    static access$800(com.vungle.warren.VungleBanner):com.vungle.warren.utility.RefreshHandler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->refreshHandler:com.vungle.warren.utility.RefreshHandler
    }
    private canRender():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.vungle.warren.VungleBanner->destroyed:boolean
        // field-ref: com.vungle.warren.VungleBanner->disableRenderManagement:boolean
        // field-ref: com.vungle.warren.VungleBanner->renderAdRequested:boolean
    }
    private finishAdInternal(boolean):void {
        // registers=3, insnsUnits=24, instructions=14, tries=1
        // field-ref: com.vungle.warren.VungleBanner->refreshHandler:com.vungle.warren.utility.RefreshHandler
        // field-ref: com.vungle.warren.VungleBanner->bannerAd:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.VungleBanner->bannerAd:com.vungle.warren.ui.view.VungleNativeView
        // invoke: com.vungle.warren.utility.RefreshHandler.clean():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.finishDisplayingAdInternal(boolean):void
        // invoke: com.vungle.warren.VungleBanner.removeAllViews():void
    }
    public destroyAd():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.vungle.warren.VungleBanner->destroyed:boolean
        // field-ref: com.vungle.warren.VungleBanner->playAdCallback:com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.VungleBanner.finishAdInternal(boolean):void
    }
    public disableLifeCycleManagement(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleBanner->disableRenderManagement:boolean
    }
    public finishAd():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.VungleBanner.finishAdInternal(boolean):void
    }
    protected loadAdInternal():void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // const-string: "Loading Ad"
        // type-ref: com.vungle.warren.utility.WeakLoadAdCallback
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->placementId:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->bannerAdConfig:com.vungle.warren.BannerAdConfig
        // field-ref: com.vungle.warren.VungleBanner->loadAdCallback:com.vungle.warren.LoadAdCallback
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.WeakLoadAdCallback.<init>(com.vungle.warren.LoadAdCallback):void
        // invoke: com.vungle.warren.Banners.loadBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void
    }
    protected onAttachedToWindow():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "Banner onAttachedToWindow"
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->disableRenderManagement:boolean
        // invoke: android.widget.RelativeLayout.onAttachedToWindow():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleBanner.renderAd():void
    }
    protected onDetachedFromWindow():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "Banner onDetachedFromWindow: render management disabled, do nothing"
        // field-ref: com.vungle.warren.VungleBanner->disableRenderManagement:boolean
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // invoke: android.widget.RelativeLayout.onDetachedFromWindow():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleBanner.finishAdInternal(boolean):void
    }
    protected onVisibilityChanged(android.view.View, int):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: android.widget.RelativeLayout.onVisibilityChanged(android.view.View, int):void
        // invoke: com.vungle.warren.VungleBanner.setAdVisibility(boolean):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.VungleBanner.setAdVisibility(boolean):void
    }
    protected onWindowVisibilityChanged(int):void {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // const-string: "Banner onWindowVisibilityChanged: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // invoke: android.widget.RelativeLayout.onWindowVisibilityChanged(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleBanner.setAdVisibility(boolean):void
    }
    public renderAd():void {
        // registers=4, insnsUnits=97, instructions=46, tries=0
        // const-string: "Add VungleNativeView to Parent"
        // const-string: "Rendering new ad for: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.VungleBanner->renderAdRequested:boolean
        // field-ref: com.vungle.warren.VungleBanner->bannerAd:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.VungleBanner->renderWhenAvailable:boolean
        // field-ref: com.vungle.warren.VungleBanner->calculatedPixelWidth:int
        // field-ref: com.vungle.warren.VungleBanner->calculatedPixelHeight:int
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->placementId:java.lang.String
        // field-ref: com.vungle.warren.VungleBanner->calculatedPixelHeight:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: com.vungle.warren.VungleBanner->calculatedPixelWidth:int
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: com.vungle.warren.VungleBanner->refreshHandler:com.vungle.warren.utility.RefreshHandler
        // invoke: com.vungle.warren.VungleBanner.getVisibility():int
        // invoke: com.vungle.warren.VungleBanner.canRender():boolean
        // invoke: com.vungle.warren.VungleBanner.loadAdInternal():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.renderNativeView():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: com.vungle.warren.VungleBanner.addView(android.view.View, int, int):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleBanner.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: com.vungle.warren.VungleBanner.requestLayout():void
        // invoke: com.vungle.warren.utility.RefreshHandler.start():void
    }
    public setAdVisibility(boolean):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.vungle.warren.VungleBanner->refreshHandler:com.vungle.warren.utility.RefreshHandler
        // field-ref: com.vungle.warren.VungleBanner->refreshHandler:com.vungle.warren.utility.RefreshHandler
        // field-ref: com.vungle.warren.VungleBanner->bannerAd:com.vungle.warren.ui.view.VungleNativeView
        // invoke: com.vungle.warren.VungleBanner.canRender():boolean
        // invoke: com.vungle.warren.utility.RefreshHandler.start():void
        // invoke: com.vungle.warren.utility.RefreshHandler.pause():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setAdVisibility(boolean):void
    }
}
