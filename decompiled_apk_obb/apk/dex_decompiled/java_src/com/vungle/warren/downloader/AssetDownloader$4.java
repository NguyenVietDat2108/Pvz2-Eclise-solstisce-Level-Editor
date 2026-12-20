package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
class AssetDownloader$4 implements java.lang.Runnable {
    final com.vungle.warren.downloader.AssetDownloader this$0;
    final com.vungle.warren.downloader.AssetDownloadListener val$downloadListener;
    final com.vungle.warren.downloader.DownloadRequest val$downloadRequest;
    final com.vungle.warren.downloader.AssetDownloadListener$DownloadError val$error;

    <init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->val$downloadListener:com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->val$error:com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->val$downloadListener:com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->val$error:com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // field-ref: com.vungle.warren.downloader.AssetDownloader$4->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // invoke: com.vungle.warren.downloader.AssetDownloadListener.onError(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void
    }
}
