package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$9$1 implements com.vungle.warren.network.Callback {
    final com.vungle.warren.Vungle$9 this$0;
    final com.vungle.warren.model.Advertisement val$finalAdvertisement;
    final boolean val$finalStreamingOnly;
    final com.vungle.warren.model.Placement val$placement;
    final com.vungle.warren.AdRequest val$request;

    <init>(com.vungle.warren.Vungle$9, boolean, com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9$1->val$finalStreamingOnly:boolean
        // field-ref: com.vungle.warren.Vungle$9$1->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.Vungle$9$1->val$placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.Vungle$9$1->val$finalAdvertisement:com.vungle.warren.model.Advertisement
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(com.vungle.warren.network.Call, java.lang.Throwable):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.Vungle$9$1$2
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$sdkExecutors:com.vungle.warren.utility.Executors
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$9$1$2.<init>(com.vungle.warren.Vungle$9$1):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onResponse(com.vungle.warren.network.Call, com.vungle.warren.network.Response):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.Vungle$9$1$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$sdkExecutors:com.vungle.warren.utility.Executors
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$9$1$1.<init>(com.vungle.warren.Vungle$9$1, com.vungle.warren.network.Response):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
