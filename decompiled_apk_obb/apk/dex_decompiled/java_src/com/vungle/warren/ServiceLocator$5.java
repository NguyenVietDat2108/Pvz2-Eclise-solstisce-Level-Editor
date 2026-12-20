package com.vungle.warren;
// SourceFile: ServiceLocator.java from classes2.dex
class ServiceLocator$5 extends com.vungle.warren.ServiceLocator$Creator {
    final com.vungle.warren.ServiceLocator this$0;

    <init>(com.vungle.warren.ServiceLocator):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ServiceLocator$5->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator$Creator.<init>(com.vungle.warren.ServiceLocator, com.vungle.warren.ServiceLocator$1):void
    }
    public create():com.vungle.warren.downloader.Downloader {
        // registers=9, insnsUnits=45, instructions=24, tries=0
        // type-ref: com.vungle.warren.downloader.AssetDownloader
        // type-ref: com.vungle.warren.downloader.DownloaderCache
        // type-ref: com.vungle.warren.downloader.DownloaderCache
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // field-ref: com.vungle.warren.ServiceLocator$5->this$0:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.downloader.AssetDownloader->VERIFICATION_WINDOW:long
        // field-ref: com.vungle.warren.ServiceLocator$5->this$0:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator$5->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.access$300(com.vungle.warren.ServiceLocator):android.content.Context
        // invoke: com.vungle.warren.utility.NetworkProvider.getInstance(android.content.Context):com.vungle.warren.utility.NetworkProvider
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.downloader.AssetDownloader.<init>(com.vungle.warren.downloader.DownloaderCache, long, int, com.vungle.warren.utility.NetworkProvider, java.util.concurrent.ExecutorService):void
    }
    public create():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ServiceLocator$5.create():com.vungle.warren.downloader.Downloader
    }
}
