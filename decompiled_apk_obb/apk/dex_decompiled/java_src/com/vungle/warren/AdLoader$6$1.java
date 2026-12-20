package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$6$1 implements java.lang.Runnable {
    final com.vungle.warren.AdLoader$6 this$1;
    final com.vungle.warren.downloader.AssetDownloadListener$DownloadError val$downloadError;
    final com.vungle.warren.downloader.DownloadRequest val$downloadRequest;

    <init>(com.vungle.warren.AdLoader$6, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6$1->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.AdLoader$6$1->val$downloadError:com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=174, instructions=86, tries=1
        // const-string: "Download Failed"
        // const-string: "Downloaded file not found!"
        // const-string: "error in request"
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.io.IOException
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.lang.RuntimeException
        // field-ref: com.vungle.warren.AdLoader$6$1->val$downloadRequest:com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.DownloadRequest->cookieString:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // field-ref: com.vungle.warren.AdLoader$6$1->val$downloadError:com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->downloadCount:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$callback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->val$advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.AdLoader$6$1->this$1:com.vungle.warren.AdLoader$6
        // field-ref: com.vungle.warren.AdLoader$6->errors:java.util.List
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicLong.decrementAndGet():long
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader.access$2600(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, java.lang.String, java.util.List, boolean):void
    }
}
