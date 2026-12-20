package com.vungle.warren;
// SourceFile: InitCallbackWrapper.java from classes2.dex
class InitCallbackWrapper implements com.vungle.warren.InitCallback {
    private final com.vungle.warren.InitCallback callback;
    private final java.util.concurrent.ExecutorService executorService;

    <init>(java.util.concurrent.ExecutorService, com.vungle.warren.InitCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.InitCallbackWrapper->callback:com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.InitCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.vungle.warren.InitCallbackWrapper):com.vungle.warren.InitCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.InitCallbackWrapper->callback:com.vungle.warren.InitCallback
    }
    public onAutoCacheAdAvailable(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.InitCallbackWrapper$3
        // field-ref: com.vungle.warren.InitCallbackWrapper->callback:com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.InitCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.InitCallbackWrapper$3.<init>(com.vungle.warren.InitCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onError(com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.InitCallbackWrapper$2
        // field-ref: com.vungle.warren.InitCallbackWrapper->callback:com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.InitCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.InitCallbackWrapper$2.<init>(com.vungle.warren.InitCallbackWrapper, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onSuccess():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.InitCallbackWrapper$1
        // field-ref: com.vungle.warren.InitCallbackWrapper->callback:com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.InitCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.InitCallbackWrapper$1.<init>(com.vungle.warren.InitCallbackWrapper):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
