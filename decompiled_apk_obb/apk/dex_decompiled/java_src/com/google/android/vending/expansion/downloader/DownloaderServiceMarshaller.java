package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderServiceMarshaller.java from classes2.dex
public class DownloaderServiceMarshaller {
    public static final int MSG_REQUEST_ABORT_DOWNLOAD;
    public static final int MSG_REQUEST_CLIENT_UPDATE;
    public static final int MSG_REQUEST_CONTINUE_DOWNLOAD;
    public static final int MSG_REQUEST_DOWNLOAD_STATE;
    public static final int MSG_REQUEST_PAUSE_DOWNLOAD;
    public static final int MSG_SET_DOWNLOAD_FLAGS;
    public static final java.lang.String PARAMS_FLAGS;
    public static final java.lang.String PARAM_MESSENGER;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static CreateProxy(android.os.Messenger):com.google.android.vending.expansion.downloader.IDownloaderService {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.<init>(android.os.Messenger):void
    }
    public static CreateStub(com.google.android.vending.expansion.downloader.IDownloaderService):com.google.android.vending.expansion.downloader.IStub {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.<init>(com.google.android.vending.expansion.downloader.IDownloaderService):void
    }
}
