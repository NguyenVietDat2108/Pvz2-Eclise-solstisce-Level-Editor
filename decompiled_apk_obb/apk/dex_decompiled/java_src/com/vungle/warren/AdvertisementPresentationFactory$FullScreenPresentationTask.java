package com.vungle.warren;
// SourceFile: AdvertisementPresentationFactory.java from classes2.dex
class AdvertisementPresentationFactory$FullScreenPresentationTask extends com.vungle.warren.AdvertisementPresentationFactory$BaseTask {
    private final com.vungle.warren.AdLoader adLoader;
    private com.vungle.warren.model.Advertisement advertisement;
    private final com.vungle.warren.VungleApiClient apiClient;
    private final com.vungle.warren.ui.CloseDelegate closeDelegate;
    private android.content.Context context;
    private com.vungle.warren.ui.view.FullAdWidget fullAdWidget;
    private final com.vungle.warren.PresentationFactory$FullScreenCallback fullscreenCallback;
    private final com.vungle.warren.tasks.JobRunner jobRunner;
    private final com.vungle.warren.omsdk.OMTracker$Factory omTrackerFactory;
    private final com.vungle.warren.ui.state.OptionsState optionsState;
    private final com.vungle.warren.ui.OrientationDelegate orientationDelegate;
    private final com.vungle.warren.AdRequest request;
    private final android.os.Bundle savedState;
    private final com.vungle.warren.SessionData sessionData;

    <init>(android.content.Context, com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.tasks.JobRunner, com.vungle.warren.VungleApiClient, com.vungle.warren.SessionData, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.state.OptionsState, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.PresentationFactory$FullScreenCallback, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener, android.os.Bundle, com.vungle.warren.omsdk.OMTracker$Factory):void {
        // registers=21, insnsUnits=52, instructions=32, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullAdWidget:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->optionsState:com.vungle.warren.ui.state.OptionsState
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->context:android.content.Context
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullscreenCallback:com.vungle.warren.PresentationFactory$FullScreenCallback
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->savedState:android.os.Bundle
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->orientationDelegate:com.vungle.warren.ui.OrientationDelegate
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->closeDelegate:com.vungle.warren.ui.CloseDelegate
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.<init>(com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener):void
    }
    clear():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->context:android.content.Context
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullAdWidget:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.clear():void
    }
    protected doInBackground(java.lang.Void[]):com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder {
        // registers=15, insnsUnits=312, instructions=153, tries=1
        // const-string: "Advertisement is null or assets are missing"
        // const-string: "appId"
        // const-string: "Advertisement assets dir is missing"
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.analytics.JobDelegateAnalytics
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.ui.view.VungleWebClient
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: com.vungle.warren.utility.HandlerScheduler
        // type-ref: com.vungle.warren.ui.view.MRAIDAdView
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: com.vungle.warren.utility.HandlerScheduler
        // type-ref: com.vungle.warren.ui.view.LocalAdView
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->savedState:android.os.Bundle
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->optionsState:com.vungle.warren.ui.state.OptionsState
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->context:android.content.Context
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullAdWidget:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->orientationDelegate:com.vungle.warren.ui.OrientationDelegate
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->closeDelegate:com.vungle.warren.ui.CloseDelegate
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->optionsState:com.vungle.warren.ui.state.OptionsState
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->context:android.content.Context
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullAdWidget:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->orientationDelegate:com.vungle.warren.ui.OrientationDelegate
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->closeDelegate:com.vungle.warren.ui.CloseDelegate
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask.loadPresentationData(com.vungle.warren.AdRequest, android.os.Bundle):android.util.Pair
        // invoke: com.vungle.warren.AdLoader.canRenderAd(com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.analytics.JobDelegateAnalytics.<init>(com.vungle.warren.tasks.JobRunner):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.ui.view.VungleWebClient.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getAdvertisementAssetDirectory(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.VungleApiClient.getOmEnabled():boolean
        // invoke: com.vungle.warren.model.Advertisement.getOmEnabled():boolean
        // invoke: com.vungle.warren.omsdk.OMTracker$Factory.make(boolean):com.vungle.warren.omsdk.OMTracker
        // invoke: com.vungle.warren.ui.view.VungleWebClient.setWebViewObserver(com.vungle.warren.omsdk.WebViewObserver):void
        // invoke: com.vungle.warren.utility.HandlerScheduler.<init>():void
        // invoke: com.vungle.warren.AdRequest.getImpression():java.lang.String[]
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, com.vungle.warren.persistence.Repository, com.vungle.warren.utility.Scheduler, com.vungle.warren.analytics.AdAnalytics, com.vungle.warren.ui.view.WebViewAPI, com.vungle.warren.ui.state.OptionsState, java.io.File, com.vungle.warren.SessionData, com.vungle.warren.omsdk.OMTracker, java.lang.String[]):void
        // invoke: com.vungle.warren.ui.view.MRAIDAdView.<init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter, com.vungle.warren.ui.view.VungleWebClient):void
        // invoke: com.vungle.warren.utility.HandlerScheduler.<init>():void
        // invoke: com.vungle.warren.AdRequest.getImpression():java.lang.String[]
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, com.vungle.warren.persistence.Repository, com.vungle.warren.utility.Scheduler, com.vungle.warren.analytics.AdAnalytics, com.vungle.warren.ui.view.WebViewAPI, com.vungle.warren.ui.state.OptionsState, java.io.File, com.vungle.warren.SessionData, java.lang.String[]):void
        // invoke: com.vungle.warren.ui.view.LocalAdView.<init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter, com.vungle.warren.ui.view.VungleWebClient):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask.doInBackground(java.lang.Void[]):com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
    }
    protected onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void {
        // registers=6, insnsUnits=89, instructions=42, tries=0
        // const-string: "Exception on creating presenter"
        // type-ref: android.util.Pair
        // type-ref: com.vungle.warren.ui.JavascriptBridge
        // type-ref: android.util.Pair
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullscreenCallback:com.vungle.warren.PresentationFactory$FullScreenCallback
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullscreenCallback:com.vungle.warren.PresentationFactory$FullScreenCallback
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullAdWidget:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask->fullscreenCallback:com.vungle.warren.PresentationFactory$FullScreenCallback
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask.isCancelled():boolean
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$100(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$100(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.error.VungleException
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$100(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.PresentationFactory$FullScreenCallback.onResult(android.util.Pair, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$200(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.view.VungleWebClient
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$300(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // invoke: com.vungle.warren.ui.JavascriptBridge.<init>(com.vungle.warren.ui.JavascriptBridge$MraidHandler):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.linkWebView(android.webkit.WebViewClient, com.vungle.warren.ui.JavascriptBridge):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$400(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.contract.AdContract$AdView
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$300(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$100(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.PresentationFactory$FullScreenCallback.onResult(android.util.Pair, com.vungle.warren.error.VungleException):void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask.onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void
    }
}
