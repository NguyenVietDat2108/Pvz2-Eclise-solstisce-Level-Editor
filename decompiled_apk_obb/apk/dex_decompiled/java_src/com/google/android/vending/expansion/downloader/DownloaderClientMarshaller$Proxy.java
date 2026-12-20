package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderClientMarshaller.java from classes2.dex
class DownloaderClientMarshaller$Proxy implements com.google.android.vending.expansion.downloader.IDownloaderClient {
    private android.os.Messenger mServiceMessenger;

    public <init>(android.os.Messenger):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Proxy->mServiceMessenger:android.os.Messenger
        // invoke: java.lang.Object.<init>():void
    }
    private send(int, android.os.Bundle):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Proxy->mServiceMessenger:android.os.Messenger
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: android.os.RemoteException.printStackTrace():void
    }
    public onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "progress"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>(int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public onDownloadStateChanged(int):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "newState"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>(int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Proxy.send(int, android.os.Bundle):void
    }
    public onServiceConnected(android.os.Messenger):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
