package com.vungle.warren;
// SourceFile: AdvertisementPresentationFactory.java from classes2.dex
class AdvertisementPresentationFactory$NativeViewPresentationTask extends com.vungle.warren.AdvertisementPresentationFactory$BaseTask {
    private final com.vungle.warren.AdConfig adConfig;
    private final com.vungle.warren.AdLoader adLoader;
    private final com.vungle.warren.VungleApiClient apiClient;
    private final com.vungle.warren.tasks.JobRunner jobRunner;
    private final com.vungle.warren.omsdk.OMTracker$Factory omTrackerFactory;
    private final com.vungle.warren.AdRequest request;
    private final android.os.Bundle savedState;
    private final com.vungle.warren.SessionData sessionData;
    private final com.vungle.warren.PresentationFactory$ViewCallback viewCallback;

    <init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.AdLoader, com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.tasks.JobRunner, com.vungle.warren.PresentationFactory$ViewCallback, android.os.Bundle, com.vungle.warren.SessionData, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener, com.vungle.warren.VungleApiClient, com.vungle.warren.omsdk.OMTracker$Factory):void {
        // registers=13, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->viewCallback:com.vungle.warren.PresentationFactory$ViewCallback
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->savedState:android.os.Bundle
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.<init>(com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener):void
    }
    protected doInBackground(java.lang.Void[]):com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder {
        // registers=16, insnsUnits=280, instructions=137, tries=2
        // const-string: "Invalid Ad Type for Native Ad."
        // const-string: "Advertisement is null or assets are missing"
        // const-string: "mrec"
        // const-string: "Corresponding AdConfig#setAdSize must be passed for the type/size of native ad"
        // const-string: "Advertisement assets dir is missing"
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.analytics.JobDelegateAnalytics
        // type-ref: com.vungle.warren.ui.view.VungleWebClient
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: com.vungle.warren.utility.HandlerScheduler
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->savedState:android.os.Bundle
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->adConfig:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask.loadPresentationData(com.vungle.warren.AdRequest, android.os.Bundle):android.util.Pair
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdLoader.canPlayAd(com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.analytics.JobDelegateAnalytics.<init>(com.vungle.warren.tasks.JobRunner):void
        // invoke: com.vungle.warren.ui.view.VungleWebClient.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getAdvertisementAssetDirectory(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.model.Advertisement.getTemplateType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.model.Advertisement.configure(com.vungle.warren.AdConfig):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.VungleApiClient.getOmEnabled():boolean
        // invoke: com.vungle.warren.model.Advertisement.getOmEnabled():boolean
        // invoke: com.vungle.warren.omsdk.OMTracker$Factory.make(boolean):com.vungle.warren.omsdk.OMTracker
        // invoke: com.vungle.warren.ui.view.VungleWebClient.setWebViewObserver(com.vungle.warren.omsdk.WebViewObserver):void
        // invoke: com.vungle.warren.utility.HandlerScheduler.<init>():void
        // invoke: com.vungle.warren.AdRequest.getImpression():java.lang.String[]
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, com.vungle.warren.persistence.Repository, com.vungle.warren.utility.Scheduler, com.vungle.warren.analytics.AdAnalytics, com.vungle.warren.ui.view.WebViewAPI, com.vungle.warren.ui.state.OptionsState, java.io.File, com.vungle.warren.SessionData, com.vungle.warren.omsdk.OMTracker, java.lang.String[]):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter, com.vungle.warren.ui.view.VungleWebClient):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.<init>(com.vungle.warren.error.VungleException):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask.doInBackground(java.lang.Void[]):com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
    }
    protected onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void {
        // registers=6, insnsUnits=36, instructions=17, tries=0
        // type-ref: android.util.Pair
        // type-ref: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask->viewCallback:com.vungle.warren.PresentationFactory$ViewCallback
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask.isCancelled():boolean
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$300(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$200(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.view.VungleWebClient
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder.access$100(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.PresentationFactory$ViewCallback.onResult(android.util.Pair, com.vungle.warren.error.VungleException):void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask.onPostExecute(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):void
    }
}
