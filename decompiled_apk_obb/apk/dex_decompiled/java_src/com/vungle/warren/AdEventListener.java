package com.vungle.warren;
// SourceFile: AdEventListener.java from classes2.dex
public class AdEventListener implements com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener {
    private static final java.lang.String TAG;
    private final com.vungle.warren.AdLoader adLoader;
    private boolean adRewarded;
    private com.vungle.warren.model.Advertisement advertisement;
    private final com.vungle.warren.tasks.JobRunner jobRunner;
    private int percentViewed;
    private com.vungle.warren.model.Placement placement;
    private final com.vungle.warren.PlayAdCallback playAdCallback;
    private final java.util.Map playOperations;
    private final com.vungle.warren.persistence.Repository repository;
    private final com.vungle.warren.AdRequest request;
    private boolean successfulView;
    private final com.vungle.warren.VisionController visionController;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.vungle.warren.AdRequest, java.util.Map, com.vungle.warren.PlayAdCallback, com.vungle.warren.persistence.Repository, com.vungle.warren.AdLoader, com.vungle.warren.tasks.JobRunner, com.vungle.warren.VisionController, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=11, insnsUnits=37, instructions=19, tries=0
        // field-ref: com.vungle.warren.AdEventListener->percentViewed:int
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->playOperations:java.util.Map
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdEventListener->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdEventListener->visionController:com.vungle.warren.VisionController
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private loadAdvertisement():void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
    }
    private loadPlacement():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
    }
    public onError(com.vungle.warren.error.VungleException, java.lang.String):void {
        // registers=8, insnsUnits=129, instructions=60, tries=1
        // const-string: " :"
        // const-string: "AdEventListener#PlayAdCallback"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.AdEventListener.loadAdvertisement():void
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader.dropCache(java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.AdEventListener.loadPlacement():void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdEventListener.onFinished():void
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    protected onFinished():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.AdEventListener->playOperations:java.util.Map
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public onNext(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=613, instructions=282, tries=2
        // const-string: "AdEventListener#PlayAdCallback"
        // const-string: "No Advertisement for ID"
        // const-string: ": AD_UNABLE_TO_PLAY"
        // const-string: "No Placement for ID"
        // const-string: "PLACEMENT_NOT_FOUND: "
        // const-string: "start"
        // const-string: "onAdStart: "
        // const-string: "end"
        // const-string: "Vungle"
        // const-string: "Cleaning up metadata and assets for placement "
        // const-string: " and advertisement "
        // const-string: "isCTAClicked"
        // const-string: "onAdEnd: "
        // const-string: "onAdRewarded: "
        // const-string: "successfulView"
        // const-string: "percentViewed"
        // const-string: ":"
        // const-string: "open"
        // const-string: "adClick"
        // const-string: "onAdClick: "
        // const-string: "adLeftApplication"
        // const-string: "onAdLeftApplication: "
        // const-string: "adViewed"
        // const-string: "attach"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->percentViewed:int
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdEventListener->visionController:com.vungle.warren.VisionController
        // field-ref: com.vungle.warren.AdEventListener->visionController:com.vungle.warren.VisionController
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdEventListener->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdEventListener->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->successfulView:boolean
        // field-ref: com.vungle.warren.AdEventListener->percentViewed:int
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->successfulView:boolean
        // field-ref: com.vungle.warren.AdEventListener->adRewarded:boolean
        // field-ref: com.vungle.warren.AdEventListener->adRewarded:boolean
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.AdEventListener->percentViewed:int
        // field-ref: com.vungle.warren.AdEventListener->adRewarded:boolean
        // field-ref: com.vungle.warren.AdEventListener->percentViewed:int
        // field-ref: com.vungle.warren.AdEventListener->adRewarded:boolean
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.AdEventListener->playAdCallback:com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.AdEventListener.loadAdvertisement():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdEventListener.onFinished():void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdEventListener.loadPlacement():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdEventListener.onFinished():void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.PlayAdCallback.onAdStart(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.VisionController.isEnabled():boolean
        // invoke: com.vungle.warren.model.Advertisement.getCreativeId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getCampaignId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getAdvertiserAppId():java.lang.String
        // invoke: com.vungle.warren.VisionController.reportData(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.model.Advertisement.getAppID():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.updateAndSaveReportState(java.lang.String, java.lang.String, int, int):void
        // invoke: com.vungle.warren.tasks.SendReportsJob.makeJobInfo(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: com.vungle.warren.AdEventListener.onFinished():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.PlayAdCallback.onAdEnd(java.lang.String, boolean, boolean):void
        // invoke: com.vungle.warren.PlayAdCallback.onAdEnd(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.PlayAdCallback.onAdRewarded(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.vungle.warren.PlayAdCallback.onAdRewarded(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.PlayAdCallback.onAdClick(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.PlayAdCallback.onAdLeftApplication(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.PlayAdCallback.onAdViewed(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.PlayAdCallback.creativeId(java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdEventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
    }
}
