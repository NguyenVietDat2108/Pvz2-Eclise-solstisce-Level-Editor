package com.vungle.warren;
// SourceFile: InitCallbackWrapper.java from classes2.dex
class InitCallbackWrapper$2 implements java.lang.Runnable {
    final com.vungle.warren.InitCallbackWrapper this$0;
    final com.vungle.warren.error.VungleException val$exception;

    <init>(com.vungle.warren.InitCallbackWrapper, com.vungle.warren.error.VungleException):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.InitCallbackWrapper$2->this$0:com.vungle.warren.InitCallbackWrapper
        // field-ref: com.vungle.warren.InitCallbackWrapper$2->val$exception:com.vungle.warren.error.VungleException
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.InitCallbackWrapper$2->this$0:com.vungle.warren.InitCallbackWrapper
        // field-ref: com.vungle.warren.InitCallbackWrapper$2->val$exception:com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.InitCallbackWrapper.access$000(com.vungle.warren.InitCallbackWrapper):com.vungle.warren.InitCallback
        // invoke: com.vungle.warren.InitCallback.onError(com.vungle.warren.error.VungleException):void
    }
}
