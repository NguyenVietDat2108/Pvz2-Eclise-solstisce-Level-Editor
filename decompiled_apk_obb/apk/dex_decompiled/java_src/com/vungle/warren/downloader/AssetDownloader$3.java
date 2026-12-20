package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
class AssetDownloader$3 implements com.vungle.warren.utility.NetworkProvider$NetworkListener {
    final com.vungle.warren.downloader.AssetDownloader this$0;

    <init>(com.vungle.warren.downloader.AssetDownloader):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader$3->this$0:com.vungle.warren.downloader.AssetDownloader
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(int):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Network changed: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader$3->this$0:com.vungle.warren.downloader.AssetDownloader
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.access$2900(com.vungle.warren.downloader.AssetDownloader, int):void
    }
}
