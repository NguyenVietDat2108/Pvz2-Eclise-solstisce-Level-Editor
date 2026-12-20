package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
class AssetDownloader$5 implements java.lang.Runnable {
    final com.vungle.warren.downloader.AssetDownloader this$0;
    final com.vungle.warren.downloader.AssetDownloadListener$Progress val$copy;
    final com.vungle.warren.downloader.DownloadRequest val$downloadRequest;
    final com.vungle.warren.downloader.AssetDownloadListener val$listener;

    <init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$Progress):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$listener:com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$copy:com.vungle.warren.downloader.AssetDownloadListener$Progress
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=36, instructions=16, tries=0
        // const-string: "On progress "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$listener:com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$copy:com.vungle.warren.downloader.AssetDownloadListener$Progress
        // field-ref: com.vungle.warren.downloader.AssetDownloader$5->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloadListener.onProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest):void
    }
}
