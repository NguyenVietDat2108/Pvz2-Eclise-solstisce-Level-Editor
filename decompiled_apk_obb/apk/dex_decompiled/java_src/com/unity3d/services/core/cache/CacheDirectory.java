package com.unity3d.services.core.cache;
// SourceFile: CacheDirectory.java from classes2.dex
public class CacheDirectory {
    private static final java.lang.String TEST_FILE_NAME;
    private java.lang.String _cacheDirName;
    private java.io.File _cacheDirectory;
    private boolean _initialized;
    private com.unity3d.services.core.cache.CacheDirectoryType _type;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_initialized:boolean
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirectory:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_type:com.unity3d.services.core.cache.CacheDirectoryType
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirName:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private createNoMediaFile(java.io.File):void {
        // registers=4, insnsUnits=32, instructions=16, tries=1
        // const-string: ".nomedia"
        // const-string: "Successfully created .nomedia file"
        // const-string: "Using existing .nomedia file"
        // const-string: "Failed to create .nomedia file"
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.createNewFile():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public createCacheDirectory(java.io.File, java.lang.String):java.io.File {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.isDirectory():boolean
    }
    public getCacheDirectory(android.content.Context):java.io.File {
        // registers=5, insnsUnits=143, instructions=70, tries=1
        // const-string: "mounted"
        // const-string: "Creating external cache directory failed"
        // const-string: "Unity Ads is using external cache directory: "
        // const-string: "External media not mounted"
        // const-string: "Unity Ads is using internal cache directory: "
        // const-string: "Unity Ads failed to initialize cache directory"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_initialized:boolean
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirectory:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_initialized:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirName:java.lang.String
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirectory:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheDirectoryType->EXTERNAL:com.unity3d.services.core.cache.CacheDirectoryType
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_type:com.unity3d.services.core.cache.CacheDirectoryType
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirectory:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirectory:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheDirectoryType->INTERNAL:com.unity3d.services.core.cache.CacheDirectoryType
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_type:com.unity3d.services.core.cache.CacheDirectoryType
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_cacheDirectory:java.io.File
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getExternalCacheDir():java.io.File
        // invoke: com.unity3d.services.core.cache.CacheDirectory.createCacheDirectory(java.io.File, java.lang.String):java.io.File
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.cache.CacheDirectory.testCacheDirectory(java.io.File):boolean
        // invoke: com.unity3d.services.core.cache.CacheDirectory.createNoMediaFile(java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: com.unity3d.services.core.cache.CacheDirectory.testCacheDirectory(java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public getType():com.unity3d.services.core.cache.CacheDirectoryType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheDirectory->_type:com.unity3d.services.core.cache.CacheDirectoryType
    }
    public testCacheDirectory(java.io.File):boolean {
        // registers=10, insnsUnits=151, instructions=70, tries=1
        // const-string: "UTF-8"
        // const-string: "test"
        // const-string: "UnityAdsTest.txt"
        // const-string: "Failed to delete testfile "
        // const-string: "Read buffer size mismatch"
        // const-string: "Read buffer content mismatch"
        // const-string: "Unity Ads exception while testing cache directory "
        // const-string: ": "
        // type-ref: byte[]
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsoluteFile():java.io.File
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
}
