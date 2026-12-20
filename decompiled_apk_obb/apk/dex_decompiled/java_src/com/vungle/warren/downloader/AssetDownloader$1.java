package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
class AssetDownloader$1 extends com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable {
    final com.vungle.warren.downloader.AssetDownloader this$0;
    final com.vungle.warren.downloader.AssetDownloadListener val$downloadListener;
    final com.vungle.warren.downloader.DownloadRequest val$downloadRequest;

    <init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetPriority, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadListener:com.vungle.warren.downloader.AssetDownloadListener
        // invoke: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable.<init>(com.vungle.warren.downloader.AssetPriority):void
    }
    public run():void {
        // registers=8, insnsUnits=92, instructions=45, tries=1
        // const-string: "Start to download asset %1$s, at: %2$d"
        // const-string: "ttDownloadContext"
        // const-string: "cannot launch request due to "
        // const-string: "AssetDownloader#download; loadAd sequence"
        // const-string: "Error on launching request"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadListener:com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader$1->val$downloadListener:com.vungle.warren.downloader.AssetDownloadListener
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$100(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$200(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
    }
}
