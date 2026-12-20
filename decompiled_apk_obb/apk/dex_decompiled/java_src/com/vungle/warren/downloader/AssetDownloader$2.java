package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
class AssetDownloader$2 extends com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable {
    final com.vungle.warren.downloader.AssetDownloader this$0;
    final com.vungle.warren.downloader.DownloadRequestMediator val$mediator;

    <init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: com.vungle.warren.downloader.AssetDownloader$DownloadPriorityRunnable.<init>(com.vungle.warren.downloader.DownloadRequestMediator):void
    }
    public run():void {
        // registers=31, insnsUnits=3592, instructions=1878, tries=77
        // const-string: "Start load: url: "
        // const-string: "Abort download, wrong state "
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "already downloaded : "
        // const-string: ", file exists = "
        // const-string: "Using cache without verification, dispatch existing file"
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "ttDownloadContext"
        // const-string: "Send network request: %1$s, at: %2$d"
        // const-string: "Response code: "
        // const-string: " "
        // const-string: "request is done "
        // const-string: "Not removing connections and listener "
        // const-string: "Code: "
        // const-string: "Start download from bytes: "
        // const-string: "final offset = "
        // const-string: "AssetDownloader#load; loadAd sequence"
        // const-string: "mediator %s is not connected"
        // const-string: "Request is not connected"
        // const-string: "AssetDownloader#load; loadAd sequence"
        // const-string: "file %s does not exist"
        // const-string: "File is not existing"
        // const-string: "DOWNLOAD_COMPLETE"
        // const-string: "Last-Cache-Verification"
        // const-string: "Last-Download"
        // const-string: "State has changed, cancelling download "
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "AssetDownloader#load; loadAd sequence"
        // const-string: "response has no body %s"
        // const-string: "Response body is null"
        // const-string: "Code: "
        // const-string: "Last-Cache-Verification"
        // const-string: "Verification success, dispatch existing file"
        // const-string: "Using local cache file despite response code = "
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "Request is not connected to required network"
        // const-string: "AssetDownloader#load; loadAd sequence"
        // const-string: "No connected to required network requests in %s"
        // const-string: "Not connected to correct network"
        // const-string: "AssetDownloader#load; loadAd sequence"
        // const-string: "exception, cannot load due to %1$s, state is %2$s"
        // const-string: "Exception on download"
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "Trying to reconnect"
        // const-string: "Reconnected, starting download again"
        // const-string: "Reconnected, starting download again"
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "Not removing connections and listener "
        // const-string: "request is done "
        // const-string: "Done with request in state "
        // const-string: " "
        // const-string: "Not removing connections and listener "
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: okhttp3.Request$Builder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.Downloader$RequestException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.Downloader$RequestException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: com.vungle.warren.downloader.Downloader$RequestException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: com.vungle.warren.downloader.Downloader$RequestException
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->timestampDownloadStart:long
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->filePath:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->metaPath:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader->maxReconnectAttempts:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->sizeBytes:long
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->startBytes:long
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->progressPercent:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->progressPercent:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->progressPercent:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->progressPercent:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader->maxReconnectAttempts:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader->retryCountOnConnectionLost:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader->reconnectTimeout:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->val$mediator:com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // field-ref: com.vungle.warren.downloader.AssetDownloader$2->this$0:com.vungle.warren.downloader.AssetDownloader
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setRunnable(java.lang.Runnable):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$Progress.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.startTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setConnected(boolean):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$600(com.vungle.warren.downloader.AssetDownloader, java.io.File):java.util.HashMap
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Request$Builder.<init>():void
        // invoke: okhttp3.Request$Builder.url(java.lang.String):okhttp3.Request$Builder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$800(com.vungle.warren.downloader.AssetDownloader, long, java.io.File, java.util.HashMap, okhttp3.Request$Builder):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$900(com.vungle.warren.downloader.AssetDownloader):okhttp3.OkHttpClient
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.OkHttpClient.newCall(okhttp3.Request):okhttp3.Call
        // invoke: okhttp3.Call.execute():okhttp3.Response
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1000(com.vungle.warren.downloader.AssetDownloader, okhttp3.Response):long
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Response.code():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: okhttp3.Response.code():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1100(com.vungle.warren.downloader.AssetDownloader, java.io.File, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator, java.util.HashMap):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1200(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map, int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1400(com.vungle.warren.downloader.AssetDownloader, long, int, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1500(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, boolean):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.Call.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.downloader.Downloader$RequestException.<init>(java.lang.String):void
        // invoke: okhttp3.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1500(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, boolean):void
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1600(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, okhttp3.Headers):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1700(com.vungle.warren.downloader.AssetDownloader, java.io.File, okhttp3.Headers, java.lang.String):java.util.HashMap
        // invoke: okhttp3.internal.http.HttpHeaders.hasBody(okhttp3.Response):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.downloader.DownloaderCache.setCacheLastUpdateTimestamp(java.io.File, long):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1800(com.vungle.warren.downloader.AssetDownloader, okhttp3.Response):okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: okio.Okio.sink(java.io.File):okio.Sink
        // invoke: okio.Okio.appendingSink(java.io.File):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1900(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: okio.BufferedSource.read(okio.Buffer, long):long
        // invoke: java.io.File.exists():boolean
        // invoke: okio.BufferedSink.emit():okio.BufferedSink
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.isConnected():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2000(com.vungle.warren.downloader.AssetDownloader):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2000(com.vungle.warren.downloader.AssetDownloader):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2000(com.vungle.warren.downloader.AssetDownloader):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1900(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.Downloader$RequestException.<init>(java.lang.String):void
        // invoke: okio.BufferedSink.flush():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1300(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.util.HashMap):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1900(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.Call.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.downloader.Downloader$RequestException.<init>(java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1300(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.util.HashMap):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Response.code():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.Call.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$600(com.vungle.warren.downloader.AssetDownloader, java.io.File):java.util.HashMap
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1200(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map, int):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.Call.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setConnected(boolean):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2100(com.vungle.warren.downloader.AssetDownloader, java.lang.Throwable, boolean):int
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1900(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2200(com.vungle.warren.downloader.AssetDownloader, long):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setConnected(boolean):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setConnected(boolean):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.isConnected():boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.isPausable():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setConnected(boolean):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2300(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1500(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, boolean):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$1500(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, boolean):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.Call.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.Call.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2800(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.stopTracking(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.purge():java.util.List
    }
}
