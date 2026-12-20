package com.vungle.warren;
// SourceFile: DownloadCallbackWrapper.java from classes2.dex
class DownloadCallbackWrapper$1 implements java.lang.Runnable {
    final com.vungle.warren.DownloadCallbackWrapper this$0;
    final java.lang.String val$advertisementId;
    final com.vungle.warren.AdRequest val$request;

    <init>(com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.AdRequest, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$1->this$0:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$1->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$1->val$advertisementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$1->this$0:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$1->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$1->val$advertisementId:java.lang.String
        // invoke: com.vungle.warren.DownloadCallbackWrapper.access$000(com.vungle.warren.DownloadCallbackWrapper):com.vungle.warren.AdLoader$DownloadCallback
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadCompleted(com.vungle.warren.AdRequest, java.lang.String):void
    }
}
