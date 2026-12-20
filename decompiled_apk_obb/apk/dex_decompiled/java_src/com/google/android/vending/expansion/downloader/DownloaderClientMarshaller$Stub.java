package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderClientMarshaller.java from classes2.dex
class DownloaderClientMarshaller$Stub implements com.google.android.vending.expansion.downloader.IStub {
    private boolean mBound;
    private android.content.ServiceConnection mConnection;
    private android.content.Context mContext;
    private java.lang.Class mDownloaderServiceClass;
    private com.google.android.vending.expansion.downloader.IDownloaderClient mItf;
    final android.os.Messenger mMessenger;
    private android.os.Messenger mServiceMessenger;

    public <init>(com.google.android.vending.expansion.downloader.IDownloaderClient, java.lang.Class):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mItf:com.google.android.vending.expansion.downloader.IDownloaderClient
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mMessenger:android.os.Messenger
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mConnection:android.content.ServiceConnection
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mItf:com.google.android.vending.expansion.downloader.IDownloaderClient
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mDownloaderServiceClass:java.lang.Class
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1.<init>(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2.<init>(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):void
    }
    static access$000(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mContext:android.content.Context
    }
    static access$100(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mItf:com.google.android.vending.expansion.downloader.IDownloaderClient
    }
    static access$200(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):android.os.Messenger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mServiceMessenger:android.os.Messenger
    }
    static access$202(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub, android.os.Messenger):android.os.Messenger {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mServiceMessenger:android.os.Messenger
    }
    public connect(android.content.Context):void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "EMH"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mContext:android.content.Context
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mDownloaderServiceClass:java.lang.Class
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mMessenger:android.os.Messenger
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mConnection:android.content.ServiceConnection
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mBound:boolean
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    public disconnect(android.content.Context):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mBound:boolean
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mConnection:android.content.ServiceConnection
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mBound:boolean
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mContext:android.content.Context
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    public getMessenger():android.os.Messenger {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub->mMessenger:android.os.Messenger
    }
}
