package com.vungle.warren;
// SourceFile: ServiceLocator.java from classes2.dex
class ServiceLocator$16 extends com.vungle.warren.ServiceLocator$Creator {
    final com.vungle.warren.ServiceLocator this$0;

    <init>(com.vungle.warren.ServiceLocator):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ServiceLocator$16->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator$Creator.<init>(com.vungle.warren.ServiceLocator, com.vungle.warren.ServiceLocator$1):void
    }
    create():java.lang.Object {
        // registers=8, insnsUnits=51, instructions=25, tries=0
        // const-string: "clever_cache"
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.downloader.CleverCache
        // type-ref: com.vungle.warren.downloader.LRUCachePolicy
        // type-ref: com.vungle.warren.DownloaderSizeProvider
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.ServiceLocator$16->this$0:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator$16->this$0:com.vungle.warren.ServiceLocator
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.downloader.LRUCachePolicy.<init>(com.vungle.warren.persistence.CacheManager, java.lang.String):void
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.DownloaderSizeProvider.<init>(com.vungle.warren.persistence.CacheManager, com.vungle.warren.RuntimeValues, float):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.vungle.warren.downloader.CleverCache.<init>(com.vungle.warren.persistence.CacheManager, com.vungle.warren.downloader.CachePolicy, com.vungle.warren.SizeProvider, long):void
    }
}
