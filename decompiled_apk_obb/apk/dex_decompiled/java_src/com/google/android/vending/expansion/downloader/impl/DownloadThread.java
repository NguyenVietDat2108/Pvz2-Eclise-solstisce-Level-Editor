package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadThread.java from classes2.dex
public class DownloadThread {
    private android.content.Context mContext;
    private final com.google.android.vending.expansion.downloader.impl.DownloadsDB mDB;
    private com.google.android.vending.expansion.downloader.impl.DownloadInfo mInfo;
    private final com.google.android.vending.expansion.downloader.impl.DownloadNotification mNotification;
    private com.google.android.vending.expansion.downloader.impl.DownloaderService mService;
    private java.lang.String mUserAgent;

    public <init>(com.google.android.vending.expansion.downloader.impl.DownloadInfo, com.google.android.vending.expansion.downloader.impl.DownloaderService, com.google.android.vending.expansion.downloader.impl.DownloadNotification):void {
        // registers=4, insnsUnits=87, instructions=38, tries=0
        // const-string: "APKXDL (Linux; U; Android "
        // const-string: ";"
        // const-string: "; "
        // const-string: "/"
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build->ID:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mUserAgent:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private addRequestHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection):void {
        // registers=5, insnsUnits=45, instructions=20, tries=0
        // const-string: "If-Match"
        // const-string: "bytes="
        // const-string: "-"
        // const-string: "Range"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mContinuingDownload:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
    }
    private cannotResume(com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderETag:java.lang.String
    }
    private checkConnectivity(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void {
        // registers=4, insnsUnits=59, instructions=32, tries=0
        // const-string: "waiting for wifi or for download over cellular to be authorized"
        // const-string: "roaming is not allowed"
        // const-string: "waiting for wifi"
        // const-string: "waiting for network to return"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getNetworkAvailabilityState(com.google.android.vending.expansion.downloader.impl.DownloadsDB):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private checkPausedOrCanceled(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // const-string: "download paused"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getControl():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getStatus():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getStatus():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private cleanupDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, int):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.io.File
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.closeDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.isStatusError(int):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
    }
    private closeDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.close():void
    }
    private executeDownload(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):void {
        // registers=7, insnsUnits=52, instructions=23, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState
        // type-ref: byte[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mNotification:com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread$1):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.checkPausedOrCanceled(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.setupDestinationFile(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.addRequestHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.checkConnectivity(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.sendRequest(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.handleExceptionalStatus(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection, int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.processResponseHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.openResponseEntity(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):java.io.InputStream
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.transferData(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, byte[], java.io.InputStream):void
    }
    private finalizeDestinationFile(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void {
        // registers=8, insnsUnits=83, instructions=41, tries=0
        // const-string: "unable to finalize destination file"
        // const-string: "file delivered with incorrect size. probably due to network not browser configured"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.syncDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.generateSaveFileName(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private getFinalStatusForHttpError(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):int {
        // registers=5, insnsUnits=55, instructions=28, tries=0
        // const-string: "reached max retries for "
        // const-string: "LVLDL"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getNetworkAvailabilityState(com.google.android.vending.expansion.downloader.impl.DownloadsDB):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private handleEndOfStream(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void {
        // registers=6, insnsUnits=62, instructions=33, tries=0
        // const-string: "mismatched content length"
        // const-string: "closed socket before end of file"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentLength:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentLength:java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.cannotResume(com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.getFinalStatusForHttpError(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private handleExceptionalStatus(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection, int):void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mContinuingDownload:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.handleServiceUnavailable(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.handleOtherStatus(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, int):void
    }
    private handleOtherStatus(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, int):void {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // const-string: "http error "
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mContinuingDownload:boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.isStatusError(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private handleServiceUnavailable(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):void {
        // registers=5, insnsUnits=72, instructions=38, tries=1
        // const-string: "Retry-After"
        // const-string: "got 503 Service Unavailable, will retry later"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.Helpers->sRandom:java.util.Random
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.Random.nextInt(int):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private logNetworkState():void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "Net "
        // const-string: "Up"
        // const-string: "Down"
        // const-string: "LVLDL"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.getNetworkAvailabilityState(com.google.android.vending.expansion.downloader.impl.DownloadsDB):int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private notifyDownloadCompleted(int, boolean, int, int, boolean, java.lang.String):void {
        // registers=7, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.updateDownloadDatabase(int, boolean, int, int, boolean, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.isStatusCompleted(int):boolean
    }
    private openResponseEntity(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):java.io.InputStream {
        // registers=6, insnsUnits=40, instructions=19, tries=1
        // const-string: "while getting entity: "
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.logNetworkState():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.getFinalStatusForHttpError(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
    }
    private processResponseHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection):void {
        // registers=7, insnsUnits=108, instructions=52, tries=3
        // const-string: "while opening destination file: "
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mContinuingDownload:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$GenerateSaveFileError->mMessage:java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.readResponseHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.generateSaveFile(java.lang.String, long):java.lang.String
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getSaveFilePath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.updateDatabaseFromHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.checkConnectivity(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.FileNotFoundException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private readFromResponse(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, byte[], java.io.InputStream):int {
        // registers=7, insnsUnits=92, instructions=43, tries=1
        // const-string: "while reading response: "
        // const-string: ", can't resume interrupted download with no ETag"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.logNetworkState():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.cannotResume(com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.getFinalStatusForHttpError(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
    }
    private readResponseHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, java.net.HttpURLConnection):void {
        // registers=9, insnsUnits=134, instructions=71, tries=0
        // const-string: "Content-Disposition"
        // const-string: "Content-Location"
        // const-string: "ETag"
        // const-string: "Transfer-Encoding"
        // const-string: "Content-Type"
        // const-string: "application/vnd.android.obb"
        // const-string: "file delivered with incorrect Mime type"
        // const-string: "LVLDL"
        // const-string: "Incorrect file size delivered."
        // const-string: "chunked"
        // const-string: "can't know size of download, giving up"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentDisposition:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentLocation:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentLength:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentLength:java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getContentLength():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    private reportProgress(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void {
        // registers=9, insnsUnits=57, instructions=30, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesNotified:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mTimeLastNotification:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesNotified:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mTimeLastNotification:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesThisSession:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService->mBytesSoFar:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownloadCurrentBytes(com.google.android.vending.expansion.downloader.impl.DownloadInfo):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.notifyUpdateBytes(long):void
    }
    private sendRequest(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):int {
        // registers=6, insnsUnits=68, instructions=32, tries=1
        // const-string: "while trying to execute request: "
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.logNetworkState():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.getFinalStatusForHttpError(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.IllegalArgumentException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
    }
    private setupDestinationFile(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void {
        // registers=10, insnsUnits=149, instructions=74, tries=1
        // const-string: "while opening destination for resuming: "
        // const-string: "Trying to resume a download that can't be resumed"
        // const-string: "found invalid internal destination filename"
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderContentLength:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mContinuingDownload:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // invoke: com.google.android.vending.expansion.downloader.Helpers.isFilenameValid(java.lang.String):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.FileOutputStream.<init>(java.lang.String, boolean):void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.FileNotFoundException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.closeDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
    }
    private syncDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void {
        // registers=11, insnsUnits=199, instructions=101, tries=12
        // const-string: "file "
        // const-string: "exception while closing file: "
        // const-string: "IOException while closing synced file: "
        // const-string: "LVLDL"
        // const-string: "exception while syncing file: "
        // const-string: "IOException trying to sync "
        // const-string: ": "
        // const-string: " sync failed: "
        // const-string: " not found: "
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // invoke: java.io.FileOutputStream.<init>(java.lang.String, boolean):void
        // invoke: java.io.FileOutputStream.getFD():java.io.FileDescriptor
        // invoke: java.io.FileDescriptor.sync():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private transferData(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, byte[], java.io.InputStream):void {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mGotData:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesSoFar:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesThisSession:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mBytesThisSession:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.readFromResponse(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState, byte[], java.io.InputStream):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.handleEndOfStream(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.writeDataToDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, byte[], int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.reportProgress(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.checkPausedOrCanceled(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
    }
    private updateDatabaseFromHeaders(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$InnerState->mHeaderETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mETag:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
    }
    private updateDownloadDatabase(int, boolean, int, int, boolean, java.lang.String):void {
        // registers=7, insnsUnits=51, instructions=28, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mLastMod:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mNumFailed:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mDB:com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
    }
    private userAgent():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mUserAgent:java.lang.String
    }
    private writeDataToDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, byte[], int):void {
        // registers=8, insnsUnits=95, instructions=47, tries=1
        // const-string: "insufficient space while writing destination file"
        // const-string: "while writing destination file: "
        // const-string: "external media not mounted while writing destination file"
        // type-ref: java.io.FileOutputStream
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mStream:java.io.FileOutputStream
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // invoke: java.io.FileOutputStream.<init>(java.lang.String, boolean):void
        // invoke: java.io.FileOutputStream.write(byte[], int, int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.closeDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.isExternalMediaMounted():boolean
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getFilesystemRoot(java.lang.String):java.io.File
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getAvailableBytes(java.io.File):long
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.<init>(com.google.android.vending.expansion.downloader.impl.DownloadThread, int, java.lang.String):void
    }
    public run():void {
        // registers=14, insnsUnits=254, instructions=120, tries=5
        // const-string: ": "
        // const-string: "LVLDL"
        // const-string: "power"
        // const-string: "User-Agent"
        // const-string: "Exception for "
        // const-string: "Aborting request for download "
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State
        // type-ref: android.os.PowerManager
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mService:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRequestUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mGotData:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mGotData:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread->mInfo:com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest->mFinalStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mGotData:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mCountRetry:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRetryAfter:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mRedirectCount:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mGotData:boolean
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadThread$State->mFilename:java.lang.String
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$State.<init>(com.google.android.vending.expansion.downloader.impl.DownloadInfo, com.google.android.vending.expansion.downloader.impl.DownloaderService):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.userAgent():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.executeDownload(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, java.net.HttpURLConnection):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.finalizeDestinationFile(com.google.android.vending.expansion.downloader.impl.DownloadThread$State):void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.cleanupDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.notifyDownloadCompleted(int, boolean, int, int, boolean, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.cleanupDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread$StopRequest.printStackTrace():void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.cleanupDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.notifyDownloadCompleted(int, boolean, int, int, boolean, java.lang.String):void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.cleanupDestination(com.google.android.vending.expansion.downloader.impl.DownloadThread$State, int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadThread.notifyDownloadCompleted(int, boolean, int, int, boolean, java.lang.String):void
    }
}
