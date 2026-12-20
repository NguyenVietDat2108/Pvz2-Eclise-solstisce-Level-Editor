package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloaderService.java from classes2.dex
class DownloaderService$LVLRunnable$1 implements com.google.android.vending.licensing.LicenseCheckerCallback {
    final com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable this$1;
    final com.google.android.vending.licensing.APKExpansionPolicy val$aep;

    <init>(com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable, com.google.android.vending.licensing.APKExpansionPolicy):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // invoke: java.lang.Object.<init>():void
    }
    public allow(int):void {
        // registers=16, insnsUnits=277, instructions=139, tries=4
        // const-string: "LVLDL"
        // const-string: "file "
        // const-string: " found. Not downloading."
        // const-string: "In LVL checking loop!"
        // const-string: "Error with LVL checking and database integrity"
        // const-string: "Error with getting information from package name"
        // type-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mFileName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mTotalBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mCurrentBytes:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mStatus:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->val$aep:com.google.android.vending.licensing.APKExpansionPolicy
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadInfo->mUri:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->mContext:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.getExpansionURLCount():int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.getExpansionFileName(int):java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadInfo.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.getExpansionFileSize(int):long
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.handleFileUpdated(com.google.android.vending.expansion.downloader.impl.DownloadsDB, int, java.lang.String, long):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadInfo.resetDownload():void
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.getExpansionURL(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDownloadInfoByFileName(java.lang.String):com.google.android.vending.expansion.downloader.impl.DownloadInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.getExpansionURL(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: com.google.android.vending.licensing.APKExpansionPolicy.getExpansionURL(int):java.lang.String
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateDownload(com.google.android.vending.expansion.downloader.impl.DownloadInfo):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.updateMetadata(int, int):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$000(com.google.android.vending.expansion.downloader.impl.DownloaderService):android.app.PendingIntent
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.Class):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$200(com.google.android.vending.expansion.downloader.impl.DownloaderService):com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$200(com.google.android.vending.expansion.downloader.impl.DownloaderService):com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$100(boolean):void
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$100(boolean):void
    }
    public applicationError(int):void {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$200(com.google.android.vending.expansion.downloader.impl.DownloaderService):com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$100(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$100(boolean):void
    }
    public dontAllow(int):void {
        // registers=4, insnsUnits=46, instructions=24, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable$1->this$1:com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$LVLRunnable->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$200(com.google.android.vending.expansion.downloader.impl.DownloaderService):com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$200(com.google.android.vending.expansion.downloader.impl.DownloaderService):com.google.android.vending.expansion.downloader.impl.DownloadNotification
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadNotification.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$100(boolean):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$100(boolean):void
    }
}
