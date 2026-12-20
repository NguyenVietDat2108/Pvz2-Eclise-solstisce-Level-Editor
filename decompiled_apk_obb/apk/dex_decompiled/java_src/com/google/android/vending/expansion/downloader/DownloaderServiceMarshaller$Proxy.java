package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderServiceMarshaller.java from classes2.dex
class DownloaderServiceMarshaller$Proxy implements com.google.android.vending.expansion.downloader.IDownloaderService {
    private android.os.Messenger mMsg;

    public <init>(android.os.Messenger):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy->mMsg:android.os.Messenger
        // invoke: java.lang.Object.<init>():void
    }
    private send(int, android.os.Bundle):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy->mMsg:android.os.Messenger
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: android.os.RemoteException.printStackTrace():void
    }
    public onClientUpdated(android.os.Messenger):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "EMH"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>(int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public requestAbortDownload():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public requestContinueDownload():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public requestDownloadStatus():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public requestPauseDownload():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public setDownloadFlags(int):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "flags"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Proxy.send(int, android.os.Bundle):void
    }
}
