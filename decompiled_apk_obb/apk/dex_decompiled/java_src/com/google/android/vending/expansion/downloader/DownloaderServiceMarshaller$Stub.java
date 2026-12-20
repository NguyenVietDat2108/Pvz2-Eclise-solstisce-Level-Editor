package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderServiceMarshaller.java from classes2.dex
class DownloaderServiceMarshaller$Stub implements com.google.android.vending.expansion.downloader.IStub {
    private com.google.android.vending.expansion.downloader.IDownloaderService mItf;
    final android.os.Messenger mMessenger;

    public <init>(com.google.android.vending.expansion.downloader.IDownloaderService):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub->mItf:com.google.android.vending.expansion.downloader.IDownloaderService
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub->mMessenger:android.os.Messenger
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub->mItf:com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1.<init>(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
    }
    static access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub->mItf:com.google.android.vending.expansion.downloader.IDownloaderService
    }
    public connect(android.content.Context):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public disconnect(android.content.Context):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public getMessenger():android.os.Messenger {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub->mMessenger:android.os.Messenger
    }
}
