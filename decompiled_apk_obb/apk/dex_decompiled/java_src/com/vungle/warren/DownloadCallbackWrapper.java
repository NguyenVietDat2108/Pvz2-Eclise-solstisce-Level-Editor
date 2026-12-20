package com.vungle.warren;
// SourceFile: DownloadCallbackWrapper.java from classes2.dex
class DownloadCallbackWrapper implements com.vungle.warren.AdLoader$DownloadCallback {
    private final com.vungle.warren.AdLoader$DownloadCallback downloadCallback;
    private final java.util.concurrent.ExecutorService executorService;

    public <init>(java.util.concurrent.ExecutorService, com.vungle.warren.AdLoader$DownloadCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.vungle.warren.DownloadCallbackWrapper):com.vungle.warren.AdLoader$DownloadCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
    }
    public onDownloadCompleted(com.vungle.warren.AdRequest, java.lang.String):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.DownloadCallbackWrapper$1
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.DownloadCallbackWrapper$1.<init>(com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.DownloadCallbackWrapper$2
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.DownloadCallbackWrapper$2.<init>(com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.DownloadCallbackWrapper$3
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.DownloadCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.DownloadCallbackWrapper$3.<init>(com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
