package com.vungle.warren.persistence;
// SourceFile: CacheManager.java from classes2.dex
public class CacheManager {
    private static final java.lang.String PATH_ID;
    private static final java.lang.String PATH_IDS;
    private static final java.lang.String TAG;
    static final long UNKNOWN_SIZE;
    private static final java.lang.String VUNGLE_DIR;
    private boolean changed;
    private final android.content.Context context;
    private java.io.File current;
    private final java.util.Set listeners;
    private final java.util.List observers;
    private final java.util.List old;
    private final com.vungle.warren.persistence.FilePreferences prefs;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, com.vungle.warren.persistence.FilePreferences):void {
        // registers=4, insnsUnits=44, instructions=20, tries=0
        // const-string: "cache_path"
        // const-string: "cache_paths"
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.persistence.CacheManager->listeners:java.util.Set
        // field-ref: com.vungle.warren.persistence.CacheManager->old:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->observers:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.CacheManager->prefs:com.vungle.warren.persistence.FilePreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.vungle.warren.persistence.FilePreferences.addSharedPrefsKey(java.lang.String[]):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
    }
    static access$000(com.vungle.warren.persistence.CacheManager):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.persistence.CacheManager.selectFileDest():void
    }
    private check():void {
        // registers=2, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.canWrite():boolean
        // invoke: com.vungle.warren.persistence.CacheManager.selectFileDest():void
    }
    private static deleteIfFile(java.io.File):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isFile():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
    }
    private getBytesAvailable(int):long {
        // registers=8, insnsUnits=51, instructions=28, tries=1
        // const-string: "Failed to get available bytes"
        // type-ref: android.os.StatFs
        // field-ref: com.vungle.warren.persistence.CacheManager->TAG:java.lang.String
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable(int):long
        // invoke: android.os.StatFs.getBlockSizeLong():long
        // invoke: android.os.StatFs.getAvailableBlocksLong():long
    }
    private observeDirectory(java.io.File):void {
        // registers=7, insnsUnits=100, instructions=54, tries=3
        // const-string: "ExceptionContext"
        // type-ref: com.vungle.warren.persistence.CacheManager$1
        // type-ref: com.vungle.warren.persistence.CacheManager$2
        // type-ref: android.os.FileObserver
        // field-ref: com.vungle.warren.persistence.CacheManager->observers:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->observers:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->observers:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->observers:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->TAG:java.lang.String
        // invoke: java.util.List.clear():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.persistence.CacheManager$1.<init>(com.vungle.warren.persistence.CacheManager, java.lang.String, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.File.getParent():java.lang.String
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.io.File.getParent():java.lang.String
        // invoke: com.vungle.warren.persistence.CacheManager$2.<init>(com.vungle.warren.persistence.CacheManager, java.lang.String, int, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.FileObserver.startWatching():void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(boolean, java.lang.String, java.lang.String, java.lang.String):void
    }
    private selectFileDest():void {
        // registers=11, insnsUnits=375, instructions=189, tries=3
        // const-string: "cache_path"
        // const-string: "mounted"
        // const-string: "no_backup"
        // const-string: "vungle_cache"
        // const-string: "cache_paths"
        // const-string: "cache_paths"
        // const-string: "cache_path"
        // const-string: "CacheManager"
        // const-string: "Can't remove old cache:"
        // type-ref: java.io.File
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.persistence.CacheManager$Listener
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.CacheManager->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.CacheManager->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.CacheManager->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.CacheManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.persistence.CacheManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.persistence.CacheManager->old:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->old:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // field-ref: com.vungle.warren.persistence.CacheManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.persistence.CacheManager->listeners:java.util.Set
        // field-ref: com.vungle.warren.persistence.CacheManager->changed:boolean
        // field-ref: com.vungle.warren.persistence.CacheManager->old:java.util.List
        // field-ref: com.vungle.warren.persistence.CacheManager->TAG:java.lang.String
        // invoke: com.vungle.warren.persistence.FilePreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: android.content.Context.getExternalFilesDir(java.lang.String):java.io.File
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.Context.getNoBackupFilesDir():java.io.File
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.vungle.warren.persistence.CacheManager.deleteIfFile(java.io.File):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.canWrite():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.vungle.warren.persistence.FilePreferences.getStringSet(java.lang.String, java.util.HashSet):java.util.HashSet
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.utility.CollectionsConcurrencyUtil.addToSet(java.util.HashSet, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.utility.CollectionsConcurrencyUtil.addToSet(java.util.HashSet, java.lang.String):void
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.util.HashSet):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
        // invoke: java.util.List.clear():void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.File.equals(java.lang.Object):boolean
        // invoke: java.io.File.equals(java.lang.Object):boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.lang.String):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.persistence.CacheManager$Listener.onCacheChanged():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.persistence.CacheManager.observeDirectory(java.io.File):void
    }
    public addListener(com.vungle.warren.persistence.CacheManager$Listener):void {
        // registers=3, insnsUnits=21, instructions=12, tries=1
        // field-ref: com.vungle.warren.persistence.CacheManager->listeners:java.util.Set
        // field-ref: com.vungle.warren.persistence.CacheManager->changed:boolean
        // invoke: com.vungle.warren.persistence.CacheManager.check():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.CacheManager$Listener.onCacheChanged():void
    }
    public getBytesAvailable():long {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable(int):long
    }
    public getCache():java.io.File {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.vungle.warren.persistence.CacheManager->current:java.io.File
        // invoke: com.vungle.warren.persistence.CacheManager.check():void
    }
    public getOldCaches():java.util.List {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.vungle.warren.persistence.CacheManager->old:java.util.List
        // invoke: com.vungle.warren.persistence.CacheManager.check():void
    }
    public removeListener(com.vungle.warren.persistence.CacheManager$Listener):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.vungle.warren.persistence.CacheManager->listeners:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
