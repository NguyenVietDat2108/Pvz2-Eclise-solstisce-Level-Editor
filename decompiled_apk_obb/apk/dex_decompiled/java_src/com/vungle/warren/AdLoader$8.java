package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$8 implements com.vungle.warren.persistence.Repository$SaveCallback {
    final com.vungle.warren.AdLoader this$0;
    final java.io.File val$downloadedFile;

    <init>(com.vungle.warren.AdLoader, java.io.File):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdLoader$8->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$8->val$downloadedFile:java.io.File
        // invoke: java.lang.Object.<init>():void
    }
    public onError(java.lang.Exception):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSaved():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.AdLoader$8$1
        // field-ref: com.vungle.warren.AdLoader$8->this$0:com.vungle.warren.AdLoader
        // invoke: com.vungle.warren.AdLoader.access$2500(com.vungle.warren.AdLoader):com.vungle.warren.utility.Executors
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$8$1.<init>(com.vungle.warren.AdLoader$8):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
