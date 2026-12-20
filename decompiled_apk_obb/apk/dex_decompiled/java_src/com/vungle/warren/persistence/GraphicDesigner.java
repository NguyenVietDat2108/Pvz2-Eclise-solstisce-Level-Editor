package com.vungle.warren.persistence;
// SourceFile: GraphicDesigner.java from classes2.dex
public class GraphicDesigner implements com.vungle.warren.persistence.Designer, com.vungle.warren.persistence.CacheManager$Listener {
    private static final java.lang.String FOLDER_NAME;
    private static final java.lang.String TAG;
    private com.vungle.warren.persistence.CacheManager cacheManager;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.persistence.CacheManager):void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->cacheManager:com.vungle.warren.persistence.CacheManager
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.persistence.CacheManager.addListener(com.vungle.warren.persistence.CacheManager$Listener):void
        // invoke: com.vungle.warren.persistence.GraphicDesigner.getCacheDirectory():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.printDirectoryTree(java.io.File):void
    }
    public clearCache():void {
        // registers=6, insnsUnits=95, instructions=44, tries=1
        // const-string: "vungle"
        // const-string: "Failed to delete cached files. Reason: "
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->TAG:java.lang.String
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
    }
    public deleteAssets(java.lang.String):void {
        // registers=7, insnsUnits=40, instructions=22, tries=0
        // invoke: com.vungle.warren.persistence.GraphicDesigner.getCacheDirectory():java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
    }
    public getAssetDirectory(java.lang.String):java.io.File {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.vungle.warren.persistence.GraphicDesigner.getCacheDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
    }
    public getCacheDirectory():java.io.File {
        // registers=4, insnsUnits=55, instructions=25, tries=0
        // const-string: "vungle"
        // const-string: "Context has expired, cannot continue."
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onCacheChanged():void {
        // registers=6, insnsUnits=89, instructions=42, tries=1
        // const-string: "vungle"
        // const-string: "Failed to delete cached files. Reason: "
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.persistence.GraphicDesigner->TAG:java.lang.String
        // invoke: com.vungle.warren.persistence.CacheManager.getOldCaches():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
