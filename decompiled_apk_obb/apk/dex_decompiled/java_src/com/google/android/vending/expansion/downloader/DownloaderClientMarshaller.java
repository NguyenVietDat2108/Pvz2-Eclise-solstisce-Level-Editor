package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderClientMarshaller.java from classes2.dex
public class DownloaderClientMarshaller {
    public static final int DOWNLOAD_REQUIRED;
    public static final int LVL_CHECK_REQUIRED;
    public static final int MSG_ONDOWNLOADPROGRESS;
    public static final int MSG_ONDOWNLOADSTATE_CHANGED;
    public static final int MSG_ONSERVICECONNECTED;
    public static final int NO_DOWNLOAD_REQUIRED;
    public static final java.lang.String PARAM_MESSENGER;
    public static final java.lang.String PARAM_NEW_STATE;
    public static final java.lang.String PARAM_PROGRESS;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static CreateProxy(android.os.Messenger):com.google.android.vending.expansion.downloader.IDownloaderClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Proxy
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Proxy.<init>(android.os.Messenger):void
    }
    public static CreateStub(com.google.android.vending.expansion.downloader.IDownloaderClient, java.lang.Class):com.google.android.vending.expansion.downloader.IStub {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.<init>(com.google.android.vending.expansion.downloader.IDownloaderClient, java.lang.Class):void
    }
    public static startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.Class):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.Class):int
    }
    public static startDownloadServiceIfRequired(android.content.Context, android.content.Intent, java.lang.Class):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloaderService.startDownloadServiceIfRequired(android.content.Context, android.content.Intent, java.lang.Class):int
    }
}
