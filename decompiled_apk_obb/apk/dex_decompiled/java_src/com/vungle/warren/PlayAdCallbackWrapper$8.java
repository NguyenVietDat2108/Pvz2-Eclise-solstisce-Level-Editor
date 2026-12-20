package com.vungle.warren;
// SourceFile: PlayAdCallbackWrapper.java from classes2.dex
class PlayAdCallbackWrapper$8 implements java.lang.Runnable {
    final com.vungle.warren.PlayAdCallbackWrapper this$0;
    final com.vungle.warren.error.VungleException val$exception;
    final java.lang.String val$placementId;

    <init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$8->this$0:com.vungle.warren.PlayAdCallbackWrapper
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$8->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$8->val$exception:com.vungle.warren.error.VungleException
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$8->this$0:com.vungle.warren.PlayAdCallbackWrapper
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$8->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$8->val$exception:com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.PlayAdCallbackWrapper.access$000(com.vungle.warren.PlayAdCallbackWrapper):com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
