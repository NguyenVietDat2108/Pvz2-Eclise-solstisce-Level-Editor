package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$16 implements com.vungle.warren.persistence.CacheManager$Listener {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onCacheChanged():void {
        // registers=6, insnsUnits=88, instructions=44, tries=0
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // invoke: com.vungle.warren.Vungle.access$400(com.vungle.warren.Vungle):android.content.Context
        // invoke: com.vungle.warren.Vungle.access$2000():void
        // invoke: com.vungle.warren.Vungle.access$400(com.vungle.warren.Vungle):android.content.Context
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: com.vungle.warren.downloader.Downloader.getAllRequests():java.util.List
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.downloader.Downloader.cancel(com.vungle.warren.downloader.DownloadRequest):void
        // invoke: com.vungle.warren.downloader.Downloader.init():void
    }
}
