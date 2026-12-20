package com.vungle.warren;
// SourceFile: LoadAdCallbackWrapper.java from classes2.dex
class LoadAdCallbackWrapper implements com.vungle.warren.LoadAdCallback {
    private final java.util.concurrent.ExecutorService executorService;
    private final com.vungle.warren.LoadAdCallback loadAdCallback;

    public <init>(java.util.concurrent.ExecutorService, com.vungle.warren.LoadAdCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.vungle.warren.LoadAdCallbackWrapper):com.vungle.warren.LoadAdCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=55, instructions=33, tries=0
        // type-ref: com.vungle.warren.LoadAdCallbackWrapper
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public onAdLoad(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.LoadAdCallbackWrapper$1
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.LoadAdCallbackWrapper$1.<init>(com.vungle.warren.LoadAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.LoadAdCallbackWrapper$2
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->loadAdCallback:com.vungle.warren.LoadAdCallback
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.LoadAdCallbackWrapper$2.<init>(com.vungle.warren.LoadAdCallbackWrapper, java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
