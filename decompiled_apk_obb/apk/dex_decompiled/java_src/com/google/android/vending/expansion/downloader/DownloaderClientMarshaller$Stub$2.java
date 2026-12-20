package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderClientMarshaller.java from classes2.dex
class DownloaderClientMarshaller$Stub$2 implements android.content.ServiceConnection {
    final com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub this$0;

    <init>(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // invoke: java.lang.Object.<init>():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: android.os.Messenger
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // invoke: android.os.Messenger.<init>(android.os.IBinder):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$202(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub, android.os.Messenger):android.os.Messenger
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$100(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderClient
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$200(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):android.os.Messenger
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onServiceConnected(android.os.Messenger):void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$2->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$202(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub, android.os.Messenger):android.os.Messenger
    }
}
