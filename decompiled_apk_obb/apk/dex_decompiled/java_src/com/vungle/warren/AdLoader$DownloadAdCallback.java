package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$DownloadAdCallback implements com.vungle.warren.AdLoader$DownloadCallback {
    final com.vungle.warren.AdLoader this$0;

    private <init>(com.vungle.warren.AdLoader):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.<init>(com.vungle.warren.AdLoader):void
    }
    public onDownloadCompleted(com.vungle.warren.AdRequest, java.lang.String):void {
        // registers=11, insnsUnits=187, instructions=91, tries=1
        // const-string: "download completed "
        // const-string: "AdLoader#DownloadAdCallback#onDownloadCompleted; loadAd sequence"
        // const-string: "loaded placement is null: request = %1$s; advertisementId = %2$s"
        // const-string: "advertisement is null: request = %1$s; advertisementId = %2$s"
        // const-string: "Can't save/apply state READY: exception = %1$s;request = %2$s; advertisement = %3$s"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Advertisement.setFinishedDownloadingTime(long):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
    public onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void {
        // registers=15, insnsUnits=371, instructions=191, tries=2
        // const-string: "Failed to load Ad/Assets for "
        // const-string: ". Cause : "
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.LoadAdCallback
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // invoke: com.vungle.warren.AdLoader.access$400(com.vungle.warren.AdLoader):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdLoader.access$1600(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, boolean):void
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.AdLoader.access$1600(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, boolean):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.AdLoader$Operation.delay(long):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader$Operation.retryDelay(long):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader$Operation.retry(int):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdLoader$Operation):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.AdLoader$Operation.delay(long):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader$Operation.retryDelay(long):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader$Operation.retry(int):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdLoader$Operation):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    public onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=9, insnsUnits=241, instructions=116, tries=1
        // const-string: "found already cached valid adv, calling onAdLoad callback for request "
        // const-string: "loading took "
        // const-string: "ms for:"
        // const-string: "Can't save placement: exception = %1$s;placement = %2$s; advertisement = %3$s"
        // const-string: "AdLoader#DownloadAdCallback#onReady; loadAd sequence"
        // type-ref: com.vungle.warren.HeaderBiddingCallback
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.InitCallback
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.LoadAdCallback
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.RuntimeValues->headerBiddingCallback:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.RuntimeValues->initCallback:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$DownloadAdCallback->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdRequest->timeStamp:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // invoke: com.vungle.warren.AdLoader.access$1600(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, boolean):void
        // invoke: com.vungle.warren.AdLoader.access$1400(com.vungle.warren.AdLoader):com.vungle.warren.RuntimeValues
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.isHeaderBidding():boolean
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getBidToken():java.lang.String
        // invoke: com.vungle.warren.HeaderBiddingCallback.adAvailableForBidToken(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.AdLoader.access$1400(com.vungle.warren.AdLoader):com.vungle.warren.RuntimeValues
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.model.Placement.isAutoCached():boolean
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.InitCallback.onAutoCacheAdAvailable(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$400(com.vungle.warren.AdLoader):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.model.Placement.setAdSize(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.atomic.AtomicLong.get():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.LoadAdCallback.onAdLoad(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
}
