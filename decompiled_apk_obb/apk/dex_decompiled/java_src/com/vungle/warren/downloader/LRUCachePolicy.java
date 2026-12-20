package com.vungle.warren.downloader;
// SourceFile: LRUCachePolicy.java from classes2.dex
public class LRUCachePolicy implements com.vungle.warren.downloader.CachePolicy {
    static final java.lang.String CACHE_POLICY_JOURNAL;
    private final com.vungle.warren.persistence.CacheManager cacheManager;
    private final java.lang.String dirName;
    private java.util.LinkedHashSet files;

    public <init>(com.vungle.warren.persistence.CacheManager, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.LinkedHashSet
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->dirName:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
    }
    private getPolicyFile():java.io.File {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // const-string: "cache_policy_journal"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->dirName:java.lang.String
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public clean():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.clear():void
    }
    public getOrderedCacheItems():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public load():void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.io.Serializable
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // invoke: com.vungle.warren.downloader.LRUCachePolicy.getPolicyFile():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.readSerializable(java.io.File):java.lang.Object
        // invoke: java.util.LinkedHashSet.addAll(java.util.Collection):boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
    }
    public put(java.io.File, long):void {
        // registers=7, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.remove(java.lang.Object):boolean
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public put(java.lang.Object, long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.File
        // invoke: com.vungle.warren.downloader.LRUCachePolicy.put(java.io.File, long):void
    }
    public remove(java.io.File):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.remove(java.lang.Object):boolean
    }
    public remove(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.File
        // invoke: com.vungle.warren.downloader.LRUCachePolicy.remove(java.io.File):void
    }
    public save():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.downloader.LRUCachePolicy->files:java.util.LinkedHashSet
        // invoke: com.vungle.warren.downloader.LRUCachePolicy.getPolicyFile():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.writeSerializable(java.io.File, java.io.Serializable):void
    }
}
