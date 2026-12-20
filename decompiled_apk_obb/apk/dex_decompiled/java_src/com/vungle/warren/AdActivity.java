package com.vungle.warren;
// SourceFile: AdActivity.java from classes2.dex
public abstract class AdActivity extends android.app.Activity {
    public static final java.lang.String PRESENTER_STATE;
    private static final java.lang.String REQUEST_KEY_EXTRA;
    private static final java.lang.String TAG;
    private static com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener bus;
    private android.content.BroadcastReceiver broadcastReceiver;
    private com.vungle.warren.PresentationFactory$FullScreenCallback fullscreenCallback;
    private java.util.concurrent.atomic.AtomicBoolean pendingStart;
    private com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter presenter;
    private com.vungle.warren.PresentationFactory presenterFactory;
    private com.vungle.warren.AdRequest request;
    private boolean resumed;
    private boolean started;
    private com.vungle.warren.ui.state.OptionsState state;

    public <init>():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.vungle.warren.AdActivity$4
        // field-ref: com.vungle.warren.AdActivity->pendingStart:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.AdActivity->started:boolean
        // field-ref: com.vungle.warren.AdActivity->resumed:boolean
        // field-ref: com.vungle.warren.AdActivity->fullscreenCallback:com.vungle.warren.PresentationFactory$FullScreenCallback
        // invoke: android.app.Activity.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.vungle.warren.AdActivity$4.<init>(com.vungle.warren.AdActivity):void
    }
    static access$002(com.vungle.warren.AdActivity, com.vungle.warren.PresentationFactory):com.vungle.warren.PresentationFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->presenterFactory:com.vungle.warren.PresentationFactory
    }
    static access$100(com.vungle.warren.AdActivity):com.vungle.warren.AdRequest {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
    }
    static access$200(com.vungle.warren.AdActivity, int, com.vungle.warren.AdRequest):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdActivity.deliverError(int, com.vungle.warren.AdRequest):void
    }
    static access$300(com.vungle.warren.AdActivity):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
    }
    static access$302(com.vungle.warren.AdActivity, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
    }
    static access$400():com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
    }
    static access$500(com.vungle.warren.AdActivity):com.vungle.warren.ui.state.OptionsState {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->state:com.vungle.warren.ui.state.OptionsState
    }
    static access$600(com.vungle.warren.AdActivity):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->pendingStart:java.util.concurrent.atomic.AtomicBoolean
    }
    static access$700(com.vungle.warren.AdActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdActivity.start():void
    }
    private connectBroadcastReceiver():void {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // const-string: "AdvertisementBus"
        // type-ref: com.vungle.warren.AdActivity$3
        // type-ref: android.content.IntentFilter
        // field-ref: com.vungle.warren.AdActivity->broadcastReceiver:android.content.BroadcastReceiver
        // field-ref: com.vungle.warren.AdActivity->broadcastReceiver:android.content.BroadcastReceiver
        // invoke: com.vungle.warren.AdActivity$3.<init>(com.vungle.warren.AdActivity):void
        // invoke: com.vungle.warren.AdActivity.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):void
    }
    public static createIntent(android.content.Context, com.vungle.warren.AdRequest):android.content.Intent {
        // registers=4, insnsUnits=26, instructions=11, tries=0
        // const-string: "request"
        // type-ref: android.content.Intent
        // type-ref: com.vungle.warren.ui.VungleActivity
        // type-ref: android.os.Bundle
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
    }
    private deliverError(int, com.vungle.warren.AdRequest):void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: "#deliverError"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.AdActivity
        // field-ref: com.vungle.warren.AdActivity->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    protected static getEventListener():com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
    }
    static getRequest(android.content.Intent):com.vungle.warren.AdRequest {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "request"
        // type-ref: com.vungle.warren.AdRequest
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getSerializable(java.lang.String):java.io.Serializable
    }
    public static setEventListener(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdActivity->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
    }
    private start():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdActivity->pendingStart:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.AdActivity->started:boolean
        // field-ref: com.vungle.warren.AdActivity->resumed:boolean
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdActivity->started:boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.AdActivity.hasWindowFocus():boolean
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.start():void
    }
    private stop():void {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdActivity->started:boolean
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdActivity->started:boolean
        // field-ref: com.vungle.warren.AdActivity->pendingStart:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.vungle.warren.AdActivity.isChangingConfigurations():boolean
        // invoke: com.vungle.warren.AdActivity.isFinishing():boolean
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.stop(int):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    protected abstract canRotate():boolean {
    }
    public onBackPressed():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.handleExit():boolean
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // const-string: "VungleActivity"
        // const-string: "landscape"
        // const-string: "portrait"
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.onViewConfigurationChanged():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=22, insnsUnits=225, instructions=111, tries=1
        // const-string: "Creating ad, request = %1$s, at: %2$d"
        // const-string: "VungleActivity"
        // const-string: "ttDownloadContext"
        // const-string: "presenter_state"
        // const-string: "Ad created, request = %1$s, elapsed time: %2$dms"
        // type-ref: com.vungle.warren.VungleStaticApi
        // type-ref: com.vungle.warren.VungleStaticApi
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.ui.view.FullAdWidget
        // type-ref: com.vungle.warren.PresentationFactory
        // type-ref: com.vungle.warren.PresentationFactory
        // type-ref: com.vungle.warren.ui.state.OptionsState
        // type-ref: com.vungle.warren.AdActivity$1
        // type-ref: com.vungle.warren.AdActivity$2
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdActivity->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdActivity->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.AdActivity->state:com.vungle.warren.ui.state.OptionsState
        // field-ref: com.vungle.warren.AdActivity->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdActivity->fullscreenCallback:com.vungle.warren.PresentationFactory$FullScreenCallback
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.vungle.warren.AdActivity.requestWindowFeature(int):boolean
        // invoke: com.vungle.warren.AdActivity.getWindow():android.view.Window
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: com.vungle.warren.AdActivity.getIntent():android.content.Intent
        // invoke: com.vungle.warren.AdActivity.getRequest(android.content.Intent):com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.VungleStaticApi.isInitialized():boolean
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdActivity.getWindow():android.view.Window
        // invoke: com.vungle.warren.ui.view.FullAdWidget.<init>(android.content.Context, android.view.Window):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.vungle.warren.AdActivity$1.<init>(com.vungle.warren.AdActivity):void
        // invoke: com.vungle.warren.AdActivity$2.<init>(com.vungle.warren.AdActivity):void
        // invoke: com.vungle.warren.PresentationFactory.getFullScreenPresentation(android.content.Context, com.vungle.warren.AdRequest, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.state.OptionsState, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.ui.OrientationDelegate, android.os.Bundle, com.vungle.warren.PresentationFactory$FullScreenCallback):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: com.vungle.warren.AdActivity.setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.vungle.warren.AdActivity.connectBroadcastReceiver():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdActivity.deliverError(int, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.AdActivity.finish():void
        // invoke: com.vungle.warren.AdActivity.finish():void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // field-ref: com.vungle.warren.AdActivity->broadcastReceiver:android.content.BroadcastReceiver
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdActivity->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.AdActivity->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.AdActivity->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdActivity.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.vungle.warren.AdActivity.isChangingConfigurations():boolean
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.detach(int):void
        // invoke: com.vungle.warren.PresentationFactory.destroy():void
        // invoke: com.vungle.warren.AdActivity.deliverError(int, com.vungle.warren.AdRequest):void
        // invoke: android.app.Activity.onDestroy():void
    }
    protected onNewIntent(android.content.Intent):void {
        // registers=6, insnsUnits=117, instructions=56, tries=0
        // const-string: "Tried to play another placement "
        // const-string: " while playing "
        // const-string: "VungleActivity"
        // const-string: "#onNewIntent"
        // const-string: "Tried to play another placement %1$s while playing %2$s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.AdActivity
        // type-ref: java.lang.Object[]
        // invoke: android.app.Activity.onNewIntent(android.content.Intent):void
        // invoke: com.vungle.warren.AdActivity.getIntent():android.content.Intent
        // invoke: com.vungle.warren.AdActivity.getRequest(android.content.Intent):com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdActivity.getRequest(android.content.Intent):com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdActivity.deliverError(int, com.vungle.warren.AdRequest):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
    }
    protected onPause():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdActivity->resumed:boolean
        // invoke: android.app.Activity.onPause():void
        // invoke: com.vungle.warren.AdActivity.stop():void
    }
    protected onRestoreInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=48, instructions=21, tries=0
        // const-string: "onRestoreInstanceState("
        // const-string: ")"
        // const-string: "VungleActivity"
        // const-string: "presenter_state"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.state.OptionsState
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // invoke: android.app.Activity.onRestoreInstanceState(android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.restoreFromSave(com.vungle.warren.ui.state.OptionsState):void
    }
    protected onResume():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdActivity->resumed:boolean
        // invoke: android.app.Activity.onResume():void
        // invoke: com.vungle.warren.AdActivity.start():void
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // const-string: "VungleActivity"
        // const-string: "onSaveInstanceState"
        // const-string: "presenter_state"
        // type-ref: com.vungle.warren.ui.state.BundleOptionsState
        // field-ref: com.vungle.warren.AdActivity->presenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdActivity->presenterFactory:com.vungle.warren.PresentationFactory
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.state.BundleOptionsState.<init>():void
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter.generateSaveState(com.vungle.warren.ui.state.OptionsState):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: com.vungle.warren.PresentationFactory.saveState(android.os.Bundle):void
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // invoke: android.app.Activity.onWindowFocusChanged(boolean):void
        // invoke: com.vungle.warren.AdActivity.start():void
        // invoke: com.vungle.warren.AdActivity.stop():void
    }
    public setRequestedOrientation(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.vungle.warren.AdActivity.canRotate():boolean
        // invoke: android.app.Activity.setRequestedOrientation(int):void
    }
}
