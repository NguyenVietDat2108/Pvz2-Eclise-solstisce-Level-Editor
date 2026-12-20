package com.vungle.warren;
// SourceFile: PlayAdCallbackWrapper.java from classes2.dex
class PlayAdCallbackWrapper implements com.vungle.warren.PlayAdCallback {
    private final java.util.concurrent.ExecutorService executorService;
    private final com.vungle.warren.PlayAdCallback playAdCallback;

    public <init>(java.util.concurrent.ExecutorService, com.vungle.warren.PlayAdCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.vungle.warren.PlayAdCallbackWrapper):com.vungle.warren.PlayAdCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
    }
    public creativeId(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$1
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$1.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdClick(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$5
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$5.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdEnd(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$4
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$4.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdEnd(java.lang.String, boolean, boolean):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$3
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$3.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String, boolean, boolean):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdLeftApplication(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$6
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$6.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdRewarded(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$7
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$7.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdStart(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$2
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$2.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onAdViewed(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$9
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$9.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper$8
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->playAdCallback:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper$8.<init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
