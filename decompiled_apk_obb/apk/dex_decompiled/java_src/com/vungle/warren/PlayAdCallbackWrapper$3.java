package com.vungle.warren;
// SourceFile: PlayAdCallbackWrapper.java from classes2.dex
class PlayAdCallbackWrapper$3 implements java.lang.Runnable {
    final com.vungle.warren.PlayAdCallbackWrapper this$0;
    final boolean val$completed;
    final boolean val$isCTAClicked;
    final java.lang.String val$placementId;

    <init>(com.vungle.warren.PlayAdCallbackWrapper, java.lang.String, boolean, boolean):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->this$0:com.vungle.warren.PlayAdCallbackWrapper
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->val$completed:boolean
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->val$isCTAClicked:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->this$0:com.vungle.warren.PlayAdCallbackWrapper
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->val$completed:boolean
        // field-ref: com.vungle.warren.PlayAdCallbackWrapper$3->val$isCTAClicked:boolean
        // invoke: com.vungle.warren.PlayAdCallbackWrapper.access$000(com.vungle.warren.PlayAdCallbackWrapper):com.vungle.warren.PlayAdCallback
        // invoke: com.vungle.warren.PlayAdCallback.onAdEnd(java.lang.String, boolean, boolean):void
    }
}
