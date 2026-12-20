package com.vungle.warren;
// SourceFile: DownloadCallbackWrapper.java from classes2.dex
class DownloadCallbackWrapper$3 implements java.lang.Runnable {
    final com.vungle.warren.DownloadCallbackWrapper this$0;
    final com.vungle.warren.model.Advertisement val$advertisement;
    final com.vungle.warren.model.Placement val$placement;
    final com.vungle.warren.AdRequest val$request;

    <init>(com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->this$0:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->val$placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->val$advertisement:com.vungle.warren.model.Advertisement
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->this$0:com.vungle.warren.DownloadCallbackWrapper
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->val$placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.DownloadCallbackWrapper$3->val$advertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.DownloadCallbackWrapper.access$000(com.vungle.warren.DownloadCallbackWrapper):com.vungle.warren.AdLoader$DownloadCallback
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
    }
}
