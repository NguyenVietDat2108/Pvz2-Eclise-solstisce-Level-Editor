package com.vungle.warren;
// SourceFile: AdvertisementPresentationFactory.java from classes2.dex
public class AdvertisementPresentationFactory implements com.vungle.warren.PresentationFactory {
    private static final java.lang.String EXTRA_ADVERTISEMENT;
    private static final java.lang.String TAG;
    private final com.vungle.warren.AdLoader adLoader;
    private com.vungle.warren.VungleApiClient apiClient;
    private com.vungle.warren.model.Advertisement currentAdvertisement;
    private final com.vungle.warren.tasks.JobRunner jobRunner;
    private final com.vungle.warren.omsdk.OMTracker$Factory omTrackerFactory;
    private com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener onModelLoadListener;
    private com.vungle.warren.persistence.Repository repository;
    private final com.vungle.warren.SessionData sessionData;
    private com.vungle.warren.AdvertisementPresentationFactory$BaseTask task;
    private final java.util.concurrent.ExecutorService taskExecutor;
    private com.vungle.warren.VungleStaticApi vungleStaticApi;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.vungle.warren.AdLoader, com.vungle.warren.VungleStaticApi, com.vungle.warren.persistence.Repository, com.vungle.warren.VungleApiClient, com.vungle.warren.tasks.JobRunner, com.vungle.warren.RuntimeValues, com.vungle.warren.omsdk.OMTracker$Factory, java.util.concurrent.ExecutorService):void {
        // registers=10, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$1
        // type-ref: com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->onModelLoadListener:com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->vungleStaticApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.RuntimeValues->sessionData:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->taskExecutor:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$1.<init>(com.vungle.warren.AdvertisementPresentationFactory):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->TAG:java.lang.String
    }
    static access$502(com.vungle.warren.AdvertisementPresentationFactory, com.vungle.warren.model.Advertisement):com.vungle.warren.model.Advertisement {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->currentAdvertisement:com.vungle.warren.model.Advertisement
    }
    private cancelTask():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->task:com.vungle.warren.AdvertisementPresentationFactory$BaseTask
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->task:com.vungle.warren.AdvertisementPresentationFactory$BaseTask
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.cancel(boolean):boolean
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.clear():void
    }
    public destroy():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.cancelTask():void
    }
    public getFullScreenPresentation(android.content.Context, com.vungle.warren.AdRequest, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.state.OptionsState, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.ui.OrientationDelegate, android.os.Bundle, com.vungle.warren.PresentationFactory$FullScreenCallback):void {
        // registers=28, insnsUnits=66, instructions=33, tries=0
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask
        // type-ref: java.lang.Void[]
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->vungleStaticApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->onModelLoadListener:com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->task:com.vungle.warren.AdvertisementPresentationFactory$BaseTask
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->taskExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.cancelTask():void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$FullScreenPresentationTask.<init>(android.content.Context, com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.tasks.JobRunner, com.vungle.warren.VungleApiClient, com.vungle.warren.SessionData, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.state.OptionsState, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.PresentationFactory$FullScreenCallback, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener, android.os.Bundle, com.vungle.warren.omsdk.OMTracker$Factory):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
    }
    public getNativeViewPresentation(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.PresentationFactory$ViewCallback):void {
        // registers=20, insnsUnits=44, instructions=23, tries=0
        // type-ref: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask
        // type-ref: java.lang.Void[]
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->vungleStaticApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->onModelLoadListener:com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->omTrackerFactory:com.vungle.warren.omsdk.OMTracker$Factory
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->task:com.vungle.warren.AdvertisementPresentationFactory$BaseTask
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->taskExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdvertisementPresentationFactory.cancelTask():void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$NativeViewPresentationTask.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.AdLoader, com.vungle.warren.persistence.Repository, com.vungle.warren.VungleStaticApi, com.vungle.warren.tasks.JobRunner, com.vungle.warren.PresentationFactory$ViewCallback, android.os.Bundle, com.vungle.warren.SessionData, com.vungle.warren.AdvertisementPresentationFactory$BaseTask$OnModelLoadListener, com.vungle.warren.VungleApiClient, com.vungle.warren.omsdk.OMTracker$Factory):void
        // invoke: com.vungle.warren.AdvertisementPresentationFactory$BaseTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
    }
    public saveState(android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "ADV_FACTORY_ADVERTISEMENT"
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory->currentAdvertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
}
