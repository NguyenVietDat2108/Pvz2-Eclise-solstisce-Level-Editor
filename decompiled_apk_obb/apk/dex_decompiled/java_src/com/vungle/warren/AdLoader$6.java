package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$6 implements com.vungle.warren.downloader.AssetDownloadListener {
    java.util.concurrent.atomic.AtomicLong downloadCount;
    java.util.List errors;
    final com.vungle.warren.AdLoader this$0;
    final com.vungle.warren.model.Advertisement val$advertisement;
    final com.vungle.warren.AdLoader$DownloadCallback val$callback;
    final com.vungle.warren.AdLoader$Operation val$op;

    <init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.model.Advertisement):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$6->val$callback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$6->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader$6->downloadCount:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
    }
    public onError(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.AdLoader$6$1
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // invoke: com.vungle.warren.AdLoader.access$2500(com.vungle.warren.AdLoader):com.vungle.warren.utility.Executors
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$6$1.<init>(com.vungle.warren.AdLoader$6, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onSuccess(java.io.File, com.vungle.warren.downloader.DownloadRequest):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.AdLoader$6$2
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // invoke: com.vungle.warren.AdLoader.access$2500(com.vungle.warren.AdLoader):com.vungle.warren.utility.Executors
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$6$2.<init>(com.vungle.warren.AdLoader$6, java.io.File, com.vungle.warren.downloader.DownloadRequest):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
