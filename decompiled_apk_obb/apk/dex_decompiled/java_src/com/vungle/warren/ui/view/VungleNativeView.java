package com.vungle.warren.ui.view;
// SourceFile: VungleNativeView.java from classes2.dex
public class VungleNativeView extends android.webkit.WebView implements com.vungle.warren.ui.contract.WebAdContract$WebAdView, com.vungle.warren.VungleNativeAd {
    private static final java.lang.String TAG;
    private android.content.BroadcastReceiver broadcastReceiver;
    private final com.vungle.warren.AdConfig config;
    private boolean destroyed;
    private java.util.concurrent.atomic.AtomicReference isAdVisible;
    private final com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener listener;
    private com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter presenter;
    com.vungle.warren.PresentationFactory presenterFactory;
    private final com.vungle.warren.AdRequest request;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.PresentationFactory, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->isAdVisible:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->listener:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->config:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setLayerType(int, android.graphics.Paint):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setBackgroundColor(int):void
    }
    static access$000(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->listener:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
    }
    static access$100(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.AdRequest {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->request:com.vungle.warren.AdRequest
    }
    static access$200(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
    }
    static access$202(com.vungle.warren.ui.view.VungleNativeView, com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter):com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
    }
    static access$300(com.vungle.warren.ui.view.VungleNativeView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.prepare():void
    }
    static access$400(com.vungle.warren.ui.view.VungleNativeView):java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->isAdVisible:java.util.concurrent.atomic.AtomicReference
    }
    private prepare():void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "Android"
        // type-ref: com.vungle.warren.ui.JavascriptBridge
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // invoke: com.vungle.warren.ui.view.WebSettingsUtils.applyDefault(android.webkit.WebView):void
        // invoke: com.vungle.warren.ui.JavascriptBridge.<init>(com.vungle.warren.ui.JavascriptBridge$MraidHandler):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.addJavascriptInterface(java.lang.Object, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
    }
    public close():void {
        // registers=4, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->listener:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter.handleExit():boolean
        // invoke: com.vungle.warren.ui.view.VungleNativeView.finishDisplayingAdInternal(boolean):void
        // invoke: com.vungle.warren.PresentationFactory.destroy():void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
    }
    public destroyAdView(long):void {
        // registers=7, insnsUnits=45, instructions=22, tries=0
        // const-string: "Android"
        // type-ref: com.vungle.warren.ui.view.VungleNativeView$1
        // type-ref: com.vungle.warren.utility.HandlerScheduler
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->destroyed:boolean
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->destroyed:boolean
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // invoke: com.vungle.warren.ui.view.VungleNativeView.removeJavascriptInterface(java.lang.String):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView$1.<init>(com.vungle.warren.ui.view.VungleNativeView):void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.vungle.warren.utility.HandlerScheduler.<init>():void
        // invoke: com.vungle.warren.utility.HandlerScheduler.schedule(java.lang.Runnable, long):void
    }
    public finishDisplayingAd():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.finishDisplayingAdInternal(boolean):void
    }
    public finishDisplayingAdInternal(boolean):void {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->listener:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter.detach(int):void
        // invoke: com.vungle.warren.PresentationFactory.destroy():void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.destroyAdView(long):void
    }
    public getWebsiteUrl():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getUrl():java.lang.String
    }
    public hasWebView():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected onAttachedToWindow():void {
        // registers=6, insnsUnits=59, instructions=26, tries=0
        // const-string: "AdvertisementBus"
        // type-ref: com.vungle.warren.ui.view.VungleNativeView$2
        // type-ref: com.vungle.warren.ui.view.VungleNativeView$3
        // type-ref: com.vungle.warren.ui.view.VungleNativeView$4
        // type-ref: android.content.IntentFilter
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->config:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->broadcastReceiver:android.content.BroadcastReceiver
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->broadcastReceiver:android.content.BroadcastReceiver
        // invoke: android.webkit.WebView.onAttachedToWindow():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView$2.<init>(com.vungle.warren.ui.view.VungleNativeView):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView$3.<init>(com.vungle.warren.ui.view.VungleNativeView):void
        // invoke: com.vungle.warren.PresentationFactory.getNativeViewPresentation(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.PresentationFactory$ViewCallback):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView$4.<init>(com.vungle.warren.ui.view.VungleNativeView):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.resumeWeb():void
    }
    protected onDetachedFromWindow():void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->broadcastReceiver:android.content.BroadcastReceiver
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: android.webkit.WebView.onDetachedFromWindow():void
        // invoke: com.vungle.warren.PresentationFactory.destroy():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.pauseWeb():void
    }
    public onPause():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.webkit.WebView.onPause():void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setAdVisibility(boolean):void
    }
    public onResume():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "Resuming Flex"
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->TAG:java.lang.String
        // invoke: android.webkit.WebView.onResume():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setAdVisibility(boolean):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.webkit.WebView.onWindowFocusChanged(boolean):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setAdVisibility(boolean):void
    }
    public open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=6, insnsUnits=53, instructions=23, tries=0
        // const-string: "Opening "
        // const-string: "Cannot open url "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->TAG:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getContext():android.content.Context
        // invoke: com.vungle.warren.utility.ExternalRouter.launch(java.lang.String, android.content.Context, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public pauseWeb():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.onPause():void
    }
    public refreshDialogIfVisible():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public removeWebView():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.view.ViewManager
        // type-ref: android.view.ViewManager
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getParent():android.view.ViewParent
        // invoke: android.view.ViewManager.removeView(android.view.View):void
    }
    public renderNativeView():android.view.View {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public resumeWeb():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.onResume():void
    }
    public setAdVisibility(boolean):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->isAdVisible:java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter.setAdVisibility(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public setImmersiveMode():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public setOrientation(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setPresenter(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setPresenter(com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter):void
    }
    public setPresenter(com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setVisibility(boolean):void {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setVisibility(int):void
    }
    public showCloseButton():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "VungleNativeView does not implement a close button"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // const-string: "VungleNativeView does not implement a dialog."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public showWebsite(java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.VungleNativeView.loadUrl(java.lang.String):void
    }
    public updateWindow():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
