package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloaderService.java from classes2.dex
class DownloaderService$InnerBroadcastReceiver extends android.content.BroadcastReceiver {
    final android.app.Service mService;
    final com.google.android.vending.expansion.downloader.impl.DownloaderService this$0;

    <init>(com.google.android.vending.expansion.downloader.impl.DownloaderService, android.app.Service):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver->mService:android.app.Service
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "LVLDL"
        // const-string: "InnerBroadcastReceiver Called"
        // const-string: "EPI"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver->mService:android.app.Service
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloaderService$InnerBroadcastReceiver->this$0:com.google.android.vending.expansion.downloader.impl.DownloaderService
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.pollNetworkState():void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$300(com.google.android.vending.expansion.downloader.impl.DownloaderService):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$400():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.access$000(com.google.android.vending.expansion.downloader.impl.DownloaderService):android.app.PendingIntent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
}
