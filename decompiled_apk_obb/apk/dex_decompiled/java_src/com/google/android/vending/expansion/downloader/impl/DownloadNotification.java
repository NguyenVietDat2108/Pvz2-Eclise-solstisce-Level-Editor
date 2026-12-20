package com.google.android.vending.expansion.downloader.impl;
// SourceFile: DownloadNotification.java from classes2.dex
public class DownloadNotification implements com.google.android.vending.expansion.downloader.IDownloaderClient {
    static final java.lang.String LOGTAG;
    static final int NOTIFICATION_ID;
    private androidx.core.app.NotificationCompat$Builder mActiveDownloadBuilder;
    private androidx.core.app.NotificationCompat$Builder mBuilder;
    private com.google.android.vending.expansion.downloader.IDownloaderClient mClientProxy;
    private android.app.PendingIntent mContentIntent;
    private final android.content.Context mContext;
    private androidx.core.app.NotificationCompat$Builder mCurrentBuilder;
    private java.lang.String mCurrentText;
    private java.lang.CharSequence mCurrentTitle;
    private java.lang.CharSequence mLabel;
    private final android.app.NotificationManager mNotificationManager;
    private com.google.android.vending.expansion.downloader.DownloadProgressInfo mProgressInfo;
    private int mState;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(android.content.Context, java.lang.CharSequence):void {
        // registers=4, insnsUnits=61, instructions=28, tries=0
        // const-string: "notification"
        // const-string: "progress"
        // type-ref: android.app.NotificationManager
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mState:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mLabel:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mNotificationManager:android.app.NotificationManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setPriority(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setCategory(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setPriority(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setCategory(java.lang.String):androidx.core.app.NotificationCompat$Builder
    }
    public getClientIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mContentIntent:android.app.PendingIntent
    }
    public onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void {
        // registers=9, insnsUnits=159, instructions=74, tries=0
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mProgressInfo:com.google.android.vending.expansion.downloader.DownloadProgressInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mClientProxy:com.google.android.vending.expansion.downloader.IDownloaderClient
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentTitle:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentTitle:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentText:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mLabel:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentText:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mLabel:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mContext:android.content.Context
        // field-ref: com.android.vending.expansion.downloader.R$string->time_remaining_notification:int
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mTimeRemaining:long
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mNotificationManager:android.app.NotificationManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->NOTIFICATION_ID:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setProgress(int, int, boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloadProgressString(long, long):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getTimeRemaining(long):java.lang.String
        // invoke: android.content.Context.getString(int, java.lang.Object[]):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentInfo(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
    }
    public onDownloadStateChanged(int):void {
        // registers=8, insnsUnits=194, instructions=89, tries=0
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mClientProxy:com.google.android.vending.expansion.downloader.IDownloaderClient
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mState:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mState:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mContentIntent:android.app.PendingIntent
        // field-ref: com.android.vending.expansion.downloader.R$string->state_unknown:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentText:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mLabel:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentTitle:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mLabel:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentText:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentTitle:java.lang.CharSequence
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentText:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mNotificationManager:android.app.NotificationManager
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->NOTIFICATION_ID:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mCurrentBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadStateChanged(int):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloaderStringResourceIDFromState(int):int
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloaderStringResourceIDFromState(int):int
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloaderStringResourceIDFromState(int):int
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloaderStringResourceIDFromState(int):int
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloaderStringResourceIDFromState(int):int
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setOngoing(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setOngoing(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
    }
    public onServiceConnected(android.os.Messenger):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public resendState():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mClientProxy:com.google.android.vending.expansion.downloader.IDownloaderClient
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mState:int
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadStateChanged(int):void
    }
    public setClientIntent(android.app.PendingIntent):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mActiveDownloadBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mContentIntent:android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
    }
    public setMessenger(android.os.Messenger):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mClientProxy:com.google.android.vending.expansion.downloader.IDownloaderClient
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mProgressInfo:com.google.android.vending.expansion.downloader.DownloadProgressInfo
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mState:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.DownloadNotification->mClientProxy:com.google.android.vending.expansion.downloader.IDownloaderClient
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller.CreateProxy(android.os.Messenger):com.google.android.vending.expansion.downloader.IDownloaderClient
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadStateChanged(int):void
    }
}
