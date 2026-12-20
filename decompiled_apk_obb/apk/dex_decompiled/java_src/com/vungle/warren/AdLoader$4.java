package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$4 implements java.lang.Runnable {
    final com.vungle.warren.AdLoader this$0;
    final long val$adRequestStartTimeStamp;
    final com.vungle.warren.DownloadCallbackWrapper val$listener;
    final com.vungle.warren.AdLoader$Operation val$op;

    <init>(com.vungle.warren.AdLoader, com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.AdLoader$Operation, long):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$4->val$adRequestStartTimeStamp:long
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=16, insnsUnits=1149, instructions=542, tries=4
        // const-string: "AdLoader#loadAd#execute; loadAd sequence"
        // const-string: "Vungle is not initialized"
        // const-string: "placement not found for "
        // const-string: "size is invalid, size = "
        // const-string: "cannot delete advertisement, request = "
        // const-string: "cannot save/apply ERROR state, request = "
        // const-string: "Found valid adv but not ready - downloading content"
        // const-string: "AdLoader#loadAd#execute; loadAd sequence; canReDownload branch"
        // const-string: "cannot save/apply NEW state, request = "
        // const-string: "failed to download assets, no space; request = "
        // const-string: "Placement with id %s is snoozed "
        // const-string: "AdLoader#loadAd#execute; loadAd sequence; snoozed branch"
        // const-string: "Placement "
        // const-string: " is  snoozed"
        // const-string: " is sleeping rescheduling it "
        // const-string: "advs"
        // const-string: "adv"
        // const-string: "didn't find cached "
        // const-string: " for "
        // const-string: " downloading"
        // const-string: "AdLoader#loadAd#execute; loadAd sequence; last else branch"
        // const-string: "no space to load, isAutoCached = %1$s, request = %2$s"
        // const-string: "No "
        // const-string: " for placement "
        // const-string: " getting new data "
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.VungleSettings
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.VungleSettings
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.RuntimeValues->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$adRequestStartTimeStamp:long
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.RuntimeValues->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$4->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$4->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$4->val$listener:com.vungle.warren.DownloadCallbackWrapper
        // invoke: com.vungle.warren.AdLoader.access$1000(com.vungle.warren.AdLoader):com.vungle.warren.VungleStaticApi
        // invoke: com.vungle.warren.VungleStaticApi.isInitialized():boolean
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.isValid():boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$1100(com.vungle.warren.AdLoader, com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementsForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.deleteAdvertisement(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdLoader.access$1800(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.persistence.Repository):boolean
        // invoke: com.vungle.warren.AdLoader.access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.AdRequest.getEventId():java.lang.String
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.canPlayAd(com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.AdLoader.access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.AdLoader.access$1200(com.vungle.warren.AdLoader, com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdLoader.access$1400(com.vungle.warren.AdLoader):com.vungle.warren.RuntimeValues
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$1500(com.vungle.warren.AdLoader):com.vungle.warren.persistence.CacheManager
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable():long
        // invoke: com.vungle.warren.VungleSettings.getMinimumSpaceForAd():long
        // invoke: com.vungle.warren.AdLoader.access$1600(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, boolean):void
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.setAdRequestStartTime(long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Advertisement.setAssetDownloadStartTime(long):void
        // invoke: com.vungle.warren.AdLoader.access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.AdLoader.access$1700(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):void
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getWakeupTime():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Placement.getWakeupTime():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$1400(com.vungle.warren.AdLoader):com.vungle.warren.RuntimeValues
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$1500(com.vungle.warren.AdLoader):com.vungle.warren.persistence.CacheManager
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable():long
        // invoke: com.vungle.warren.VungleSettings.getMinimumSpaceForAd():long
        // invoke: com.vungle.warren.model.Placement.isAutoCached():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.isAutoCached():boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdLoader.access$1600(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, boolean):void
        // invoke: com.vungle.warren.AdLoader.access$1900(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Placement, com.vungle.warren.AdLoader$DownloadCallback):void
    }
}
