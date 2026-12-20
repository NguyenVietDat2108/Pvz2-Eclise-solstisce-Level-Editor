package com.vungle.warren;
// SourceFile: HeaderBiddingCallbackWrapper.java from classes2.dex
public class HeaderBiddingCallbackWrapper implements com.vungle.warren.HeaderBiddingCallback {
    private final com.vungle.warren.HeaderBiddingCallback callback;
    private final java.util.concurrent.ExecutorService executorService;

    <init>(java.util.concurrent.ExecutorService, com.vungle.warren.HeaderBiddingCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->callback:com.vungle.warren.HeaderBiddingCallback
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.vungle.warren.HeaderBiddingCallbackWrapper):com.vungle.warren.HeaderBiddingCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->callback:com.vungle.warren.HeaderBiddingCallback
    }
    public adAvailableForBidToken(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$2
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->callback:com.vungle.warren.HeaderBiddingCallback
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.HeaderBiddingCallbackWrapper$2.<init>(com.vungle.warren.HeaderBiddingCallbackWrapper, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public onBidTokenAvailable(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.HeaderBiddingCallbackWrapper$1
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->callback:com.vungle.warren.HeaderBiddingCallback
        // field-ref: com.vungle.warren.HeaderBiddingCallbackWrapper->executorService:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.HeaderBiddingCallbackWrapper$1.<init>(com.vungle.warren.HeaderBiddingCallbackWrapper, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
