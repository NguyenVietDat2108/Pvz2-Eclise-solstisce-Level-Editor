package com.vungle.warren;
// SourceFile: LoadAdCallbackWrapper.java from classes2.dex
class LoadAdCallbackWrapper$2 implements java.lang.Runnable {
    final com.vungle.warren.LoadAdCallbackWrapper this$0;
    final com.vungle.warren.error.VungleException val$exception;
    final java.lang.String val$placementId;

    <init>(com.vungle.warren.LoadAdCallbackWrapper, java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper$2->this$0:com.vungle.warren.LoadAdCallbackWrapper
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper$2->val$exception:com.vungle.warren.error.VungleException
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper$2->this$0:com.vungle.warren.LoadAdCallbackWrapper
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper$2->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.LoadAdCallbackWrapper$2->val$exception:com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.LoadAdCallbackWrapper.access$000(com.vungle.warren.LoadAdCallbackWrapper):com.vungle.warren.LoadAdCallback
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
