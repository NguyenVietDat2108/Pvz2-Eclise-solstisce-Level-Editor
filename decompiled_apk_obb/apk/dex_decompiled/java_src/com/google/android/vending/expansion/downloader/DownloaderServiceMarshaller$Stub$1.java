package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderServiceMarshaller.java from classes2.dex
class DownloaderServiceMarshaller$Stub$1 extends android.os.Handler {
    final com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub this$0;

    <init>(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // invoke: android.os.Handler.<init>():void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=104, instructions=44, tries=0
        // const-string: "EMH"
        // const-string: "flags"
        // type-ref: android.os.Messenger
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.onClientUpdated(android.os.Messenger):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.requestDownloadStatus():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.requestContinueDownload():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.setDownloadFlags(int):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.requestPauseDownload():void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.requestAbortDownload():void
    }
}
