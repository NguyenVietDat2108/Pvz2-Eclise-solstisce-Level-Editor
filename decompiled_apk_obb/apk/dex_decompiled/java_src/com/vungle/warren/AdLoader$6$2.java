package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$6$2 implements java.lang.Runnable {
    final com.vungle.warren.AdLoader$6 this$1;
    final com.vungle.warren.downloader.DownloadRequest val$downloadRequest;
    final java.io.File val$downloadedFile;

    <init>(com.vungle.warren.AdLoader$6, java.io.File, com.vungle.warren.downloader.DownloadRequest):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadedFile:java.io.File
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=14, insnsUnits=307, instructions=154, tries=1
        // const-string: "Downloaded file not found!"
        // const-string: "AdLoader#getAssetDownloadListener; loadAd sequence"
        // const-string: "Downloaded file %1$s doesn't exist"
        // const-string: "id is null"
        // const-string: "repository returned null"
        // const-string: "adAsset is null because %1$s, downloadRequest = %2$s"
        // const-string: "Can't save adAsset %1$s; exception = %2$s"
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.io.IOException
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.io.IOException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadedFile:java.io.File
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadedFile:java.io.File
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cookieString:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadedFile:java.io.File
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadedFile:java.io.File
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadedFile:java.io.File
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$callback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$callback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->downloadCount:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$callback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdLoader$6$2->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6$2->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.AdLoader$6.onError(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.AdLoader$6.onError(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void
        // invoke: com.vungle.warren.AdLoader.access$2700(com.vungle.warren.AdLoader, java.io.File):boolean
        // invoke: java.io.File.length():long
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.AdLoader.access$2700(com.vungle.warren.AdLoader, java.io.File):boolean
        // invoke: com.vungle.warren.AdLoader.access$2800(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):boolean
        // invoke: com.vungle.warren.AdLoader.access$2900(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.model.AdAsset, com.vungle.warren.model.Advertisement):void
        // invoke: java.util.concurrent.atomic.AtomicLong.decrementAndGet():long
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader.access$3000(com.vungle.warren.AdLoader, com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.AdLoader.access$2600(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, java.lang.String, java.util.List, boolean):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.AdLoader$6.onError(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void
    }
}
