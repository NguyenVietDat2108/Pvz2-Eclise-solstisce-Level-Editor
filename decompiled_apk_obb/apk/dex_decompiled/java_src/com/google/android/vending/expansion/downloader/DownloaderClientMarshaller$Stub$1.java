package com.google.android.vending.expansion.downloader;
// SourceFile: DownloaderClientMarshaller.java from classes2.dex
class DownloaderClientMarshaller$Stub$1 extends android.os.Handler {
    final com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub this$0;

    <init>(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // invoke: android.os.Handler.<init>():void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=106, instructions=48, tries=0
        // const-string: "EMH"
        // const-string: "progress"
        // const-string: "newState"
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // field-ref: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub$1->this$0:com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$100(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderClient
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onServiceConnected(android.os.Messenger):void
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):android.content.Context
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$000(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$100(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderClient
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub.access$100(com.google.android.vending.expansion.downloader.DownloaderClientMarshaller$Stub):com.google.android.vending.expansion.downloader.IDownloaderClient
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderClient.onDownloadStateChanged(int):void
    }
}
