package com.vungle.warren.downloader;
// SourceFile: CleverCache.java from classes2.dex
public class CleverCache implements com.vungle.warren.downloader.DownloaderCache {
    static final java.lang.String ASSETS_DIR;
    static final java.lang.String CACHE_META;
    public static final java.lang.String CACHE_TOUCH_JOURNAL;
    public static final java.lang.String CC_DIR;
    private static final java.lang.String META_POSTFIX_EXT;
    private static final java.lang.String TAG;
    private final com.vungle.warren.persistence.CacheManager cacheManager;
    private final java.util.HashMap cacheTouchTime;
    private final long expirationAge;
    private final com.vungle.warren.downloader.CachePolicy policy;
    private final com.vungle.warren.SizeProvider sizeProvider;
    private java.util.Map trackedFiles;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.persistence.CacheManager, com.vungle.warren.downloader.CachePolicy, com.vungle.warren.SizeProvider, long):void {
        // registers=7, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->sizeProvider:com.vungle.warren.SizeProvider
        // field-ref: com.vungle.warren.downloader.CleverCache->expirationAge:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.lang.Math.max(long, long):long
    }
    private expirationCleanup():void {
        // registers=13, insnsUnits=141, instructions=73, tries=1
        // const-string: "Deleted expired file "
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.downloader.CleverCache->expirationAge:long
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.downloader.CleverCache.getAssetsDir():java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: com.vungle.warren.downloader.CleverCache.getCacheUpdateTimestamp(java.io.File):long
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.CleverCache.isProtected(java.io.File):boolean
        // invoke: com.vungle.warren.downloader.CleverCache.deleteContents(java.io.File):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.CachePolicy.remove(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.CachePolicy.save():void
        // invoke: com.vungle.warren.downloader.CleverCache.saveTouchTimestamps():void
    }
    private getCacheDir():java.io.File {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "clever_cache"
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheManager:com.vungle.warren.persistence.CacheManager
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
    private getTouchTimestampsFile():java.io.File {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "cache_touch_timestamp"
        // type-ref: java.io.File
        // invoke: com.vungle.warren.downloader.CleverCache.getCacheDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    private integrityCleanup(java.util.List):void {
        // registers=6, insnsUnits=72, instructions=33, tries=0
        // const-string: "Deleted non tracked file "
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.CleverCache.getMetaDir():java.io.File
        // invoke: com.vungle.warren.downloader.CleverCache.getAssetsDir():java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.removeAll(java.util.Collection):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.CleverCache.deleteContents(java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private isProtected(java.io.File):boolean {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // const-string: "File is tracked and protected : "
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private loadTouchTimestamps():void {
        // registers=4, insnsUnits=49, instructions=26, tries=1
        // const-string: "Error %1$s occured; old map is not File -> Long"
        // const-string: "CleverCache#loadTouchTimestamps; loadAd sequence"
        // type-ref: java.io.Serializable
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // invoke: com.vungle.warren.downloader.CleverCache.getTouchTimestampsFile():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.readSerializable(java.io.File):java.lang.Object
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.CleverCache.getTouchTimestampsFile():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
    }
    private saveTouchTimestamps():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.vungle.warren.downloader.CleverCache.getTouchTimestampsFile():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.writeSerializable(java.io.File, java.io.Serializable):void
    }
    public clear():void {
        // registers=5, insnsUnits=72, instructions=39, tries=1
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // invoke: com.vungle.warren.downloader.CachePolicy.getOrderedCacheItems():java.util.List
        // invoke: com.vungle.warren.downloader.CleverCache.integrityCleanup(java.util.List):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.CleverCache.isProtected(java.io.File):boolean
        // invoke: com.vungle.warren.downloader.CleverCache.deleteContents(java.io.File):boolean
        // invoke: com.vungle.warren.downloader.CachePolicy.remove(java.lang.Object):void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.CachePolicy.save():void
        // invoke: com.vungle.warren.downloader.CleverCache.saveTouchTimestamps():void
    }
    public deleteAndRemove(java.io.File):boolean {
        // registers=3, insnsUnits=34, instructions=20, tries=1
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // invoke: com.vungle.warren.downloader.CleverCache.deleteContents(java.io.File):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.CachePolicy.remove(java.lang.Object):void
        // invoke: com.vungle.warren.downloader.CachePolicy.save():void
        // invoke: com.vungle.warren.downloader.CleverCache.saveTouchTimestamps():void
    }
    public deleteContents(java.io.File):boolean {
        // registers=9, insnsUnits=58, instructions=37, tries=3
        // const-string: "CleverCache#deleteContents; loadAd sequence"
        // const-string: "Cannot delete %1$s for file %2$s; Error %3$s occured"
        // const-string: "meta"
        // const-string: "file"
        // type-ref: java.lang.Object[]
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.downloader.CleverCache.getMetaFile(java.io.File):java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public getAssetsDir():java.io.File {
        // registers=4, insnsUnits=41, instructions=22, tries=1
        // const-string: "assets"
        // type-ref: java.io.File
        // invoke: com.vungle.warren.downloader.CleverCache.getCacheDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
    public getCacheUpdateTimestamp(java.io.File):long {
        // registers=4, insnsUnits=25, instructions=16, tries=1
        // type-ref: java.lang.Long
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.io.File.lastModified():long
        // invoke: java.lang.Long.longValue():long
    }
    public getFile(java.lang.String):java.io.File {
        // registers=7, insnsUnits=105, instructions=51, tries=3
        // const-string: "SHA-256"
        // const-string: "UTF-8"
        // const-string: "CleverCache#getFile; loadAd sequence"
        // const-string: "cannot get instance of MessageDigest with algorithm "
        // const-string: "CleverCache#getFile; loadAd sequence"
        // const-string: "cannot encode url with charset = "
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: com.vungle.warren.downloader.CleverCache.getAssetsDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.vungle.warren.downloader.CachePolicy.put(java.lang.Object, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public getMetaDir():java.io.File {
        // registers=4, insnsUnits=35, instructions=19, tries=1
        // const-string: "meta"
        // type-ref: java.io.File
        // invoke: com.vungle.warren.downloader.CleverCache.getAssetsDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
    public getMetaFile(java.io.File):java.io.File {
        // registers=5, insnsUnits=36, instructions=19, tries=1
        // const-string: ".vng_meta"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.CleverCache.getMetaDir():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public init():void {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // invoke: com.vungle.warren.downloader.CachePolicy.load():void
        // invoke: com.vungle.warren.downloader.CleverCache.loadTouchTimestamps():void
        // invoke: com.vungle.warren.downloader.CleverCache.expirationCleanup():void
    }
    public onCacheHit(java.io.File, long):void {
        // registers=5, insnsUnits=46, instructions=22, tries=1
        // const-string: "Cache hit "
        // const-string: " cache touch updated"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.CachePolicy.put(java.lang.Object, long):void
        // invoke: com.vungle.warren.downloader.CachePolicy.save():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.CleverCache.purge():java.util.List
    }
    public purge():java.util.List {
        // registers=13, insnsUnits=267, instructions=125, tries=3
        // const-string: "Purge check current cache total: "
        // const-string: " target: "
        // const-string: "Purge start"
        // const-string: "Cleaned up not tracked files, size is ok"
        // const-string: "Deleted file: "
        // const-string: " size: "
        // const-string: " total: "
        // const-string: " target: "
        // const-string: "Cleaned enough total: "
        // const-string: " target: "
        // const-string: "Purge complete"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.CleverCache->sizeProvider:com.vungle.warren.SizeProvider
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // field-ref: com.vungle.warren.downloader.CleverCache->sizeProvider:com.vungle.warren.SizeProvider
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // invoke: com.vungle.warren.SizeProvider.getTargetSize():long
        // invoke: com.vungle.warren.downloader.CleverCache.getAssetsDir():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.size(java.io.File):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.vungle.warren.downloader.CachePolicy.getOrderedCacheItems():java.util.List
        // invoke: com.vungle.warren.downloader.CleverCache.integrityCleanup(java.util.List):void
        // invoke: com.vungle.warren.downloader.CleverCache.getAssetsDir():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.size(java.io.File):long
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.CleverCache.isProtected(java.io.File):boolean
        // invoke: java.io.File.length():long
        // invoke: com.vungle.warren.downloader.CleverCache.deleteContents(java.io.File):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.CachePolicy.remove(java.lang.Object):void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.SizeProvider.getTargetSize():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.List.size():int
        // invoke: com.vungle.warren.downloader.CachePolicy.save():void
        // invoke: com.vungle.warren.downloader.CleverCache.saveTouchTimestamps():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public setCacheLastUpdateTimestamp(java.io.File, long):void {
        // registers=5, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.vungle.warren.downloader.CleverCache->cacheTouchTime:java.util.HashMap
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.CleverCache.saveTouchTimestamps():void
    }
    public startTracking(java.io.File):void {
        // registers=6, insnsUnits=85, instructions=43, tries=1
        // const-string: "Start tracking file: "
        // const-string: " ref count "
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->policy:com.vungle.warren.downloader.CachePolicy
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.CachePolicy.put(java.lang.Object, long):void
        // invoke: com.vungle.warren.downloader.CachePolicy.save():void
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public stopTracking(java.io.File):void {
        // registers=6, insnsUnits=74, instructions=37, tries=2
        // const-string: "Stop tracking file: "
        // const-string: " ref count "
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->trackedFiles:java.util.Map
        // field-ref: com.vungle.warren.downloader.CleverCache->TAG:java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
