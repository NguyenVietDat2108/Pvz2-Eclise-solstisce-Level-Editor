package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$5 implements com.vungle.warren.network.Callback {
    final com.vungle.warren.AdLoader this$0;
    final com.vungle.warren.HeaderBiddingCallback val$bidTokenCallBack;
    final com.vungle.warren.AdLoader$DownloadCallback val$downloadCallback;
    final com.vungle.warren.AdLoader$Operation val$op;
    final long val$requestStartTime;

    <init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, long, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.HeaderBiddingCallback):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$5->val$requestStartTime:long
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5->val$bidTokenCallBack:com.vungle.warren.HeaderBiddingCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(com.vungle.warren.network.Call, java.lang.Throwable):void {
        // registers=11, insnsUnits=77, instructions=40, tries=0
        // const-string: "Request ad failed, request = %1$s, elapsed time = %2$dms"
        // const-string: "ttDownloadContext"
        // const-string: "failed to request ad, request = %1$s, throwable = %2$s"
        // const-string: "AdLoader#fetchAdMetadata; loadAd sequence"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5->val$requestStartTime:long
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$2000(com.vungle.warren.AdLoader, java.lang.Throwable):com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
    public onResponse(com.vungle.warren.network.Call, com.vungle.warren.network.Response):void {
        // registers=8, insnsUnits=58, instructions=30, tries=0
        // const-string: "Request ad got response, request = %1$s, elapsed time = %2$dms"
        // const-string: "ttDownloadContext"
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.AdLoader$5$1
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5->val$requestStartTime:long
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$2500(com.vungle.warren.AdLoader):com.vungle.warren.utility.Executors
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$5$1.<init>(com.vungle.warren.AdLoader$5, com.vungle.warren.network.Response):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
