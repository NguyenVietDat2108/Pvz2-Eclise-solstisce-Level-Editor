package com.google.android.vending.expansion.downloader;
// SourceFile: SystemFacade.java from classes2.dex
class SystemFacade {
    private android.content.Context mContext;
    private android.app.NotificationManager mNotificationManager;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "notification"
        // type-ref: android.app.NotificationManager
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mNotificationManager:android.app.NotificationManager
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public cancelAllNotifications():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.cancelAll():void
    }
    public cancelNotification(long):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.cancel(int):void
    }
    public currentTimeMillis():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public getActiveNetworkType():java.lang.Integer {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // const-string: "connectivity"
        // const-string: "LVLDL"
        // const-string: "couldn't get connectivity manager"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mContext:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public getMaxBytesOverMobile():java.lang.Long {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public getRecommendedMaxBytesOverMobile():java.lang.Long {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public isNetworkRoaming():boolean {
        // registers=7, insnsUnits=65, instructions=36, tries=0
        // const-string: "connectivity"
        // const-string: "LVLDL"
        // const-string: "couldn't get connectivity manager"
        // const-string: "phone"
        // const-string: "couldn't get telephony manager"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mContext:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.telephony.TelephonyManager.isNetworkRoaming():boolean
    }
    public postNotification(long, android.app.Notification):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
    }
    public sendBroadcast(android.content.Intent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mContext:android.content.Context
        // invoke: android.content.Context.sendBroadcast(android.content.Intent):void
    }
    public startThread(java.lang.Thread):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Thread.start():void
    }
    public userOwnsPackage(int, java.lang.String):boolean {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.SystemFacade->mContext:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->uid:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
    }
}
