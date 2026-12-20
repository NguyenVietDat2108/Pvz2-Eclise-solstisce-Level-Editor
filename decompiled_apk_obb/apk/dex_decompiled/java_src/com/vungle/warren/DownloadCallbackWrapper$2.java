package com.vungle.warren;
// SourceFile: DownloadCallbackWrapper.java from classes2.dex
class DownloadCallbackWrapper$2 implements java.lang.Runnable {
    final com.vungle.warren.DownloadCallbackWrapper this$0;
    final java.lang.String val$advertisementId;
    final com.vungle.warren.error.VungleException val$exception;
    final com.vungle.warren.AdRequest val$request;

    <init>(com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->this$0:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->val$exception:com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->val$advertisementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->this$0:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->val$exception:com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$2->val$advertisementId:java.lang.String
        // invoke: com.vungle.warren.DownloadCallbackWrapper.access$000(com.vungle.warren.DownloadCallbackWrapper):com.vungle.warren.AdLoader$DownloadCallback
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
}
