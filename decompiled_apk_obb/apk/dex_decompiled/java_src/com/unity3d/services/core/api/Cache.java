package com.unity3d.services.core.api;
// SourceFile: Cache.java from classes2.dex
public class Cache {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static deleteFile(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static download(java.lang.String, java.lang.String, org.json.JSONArray, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=70, instructions=36, tries=1
        // const-string: "Error mapping headers for the request"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_ALREADY_CACHING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->NO_INTERNET:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.request.WebRequestError->MAPPING_HEADERS_FAILED:com.unity3d.services.core.request.WebRequestError
        // invoke: com.unity3d.services.core.cache.CacheThread.isActive():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.device.Device.isActiveNetworkConnected():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.api.Request.getHeadersMap(org.json.JSONArray):java.util.HashMap
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.core.cache.CacheThread.download(java.lang.String, java.lang.String, java.util.HashMap, boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    private static fileIdToFilename(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=32, instructions=14, tries=0
        // const-string: "/"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheFilePrefix():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getCacheDirectoryExists(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_NULL:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getCacheDirectoryType(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=75, instructions=39, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_DOESNT_EXIST:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_TYPE_NULL:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_NULL:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectoryObject():com.unity3d.services.core.cache.CacheDirectory
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.cache.CacheDirectory.getCacheDirectory(android.content.Context):java.io.File
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.cache.CacheDirectory.getCacheDirectory(android.content.Context):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.cache.CacheDirectory.getType():com.unity3d.services.core.cache.CacheDirectoryType
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.cache.CacheDirectoryType.name():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getFileContent(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=11, insnsUnits=157, instructions=79, tries=1
        // const-string: "UTF-8"
        // const-string: "Base64"
        // const-string: ", "
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_NOT_FOUND:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->UNSUPPORTED_ENCODING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->UNSUPPORTED_ENCODING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.misc.Utilities.readFileBytes(java.io.File):byte[]
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.decode(java.nio.ByteBuffer):java.nio.CharBuffer
        // invoke: java.nio.CharBuffer.toString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getFileInfo(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=28, instructions=15, tries=1
        // const-string: "Error creating JSON"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->JSON_ERROR:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.api.Cache.getFileJson(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    private static getFileJson(java.lang.String):org.json.JSONObject {
        // registers=5, insnsUnits=55, instructions=26, tries=0
        // const-string: "id"
        // const-string: "found"
        // const-string: "size"
        // const-string: "mtime"
        // type-ref: org.json.JSONObject
        // type-ref: java.io.File
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.io.File.length():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: java.io.File.lastModified():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
    }
    public static getFilePath(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_NOT_FOUND:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getFiles(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=12, insnsUnits=136, instructions=65, tries=1
        // const-string: "Unity Ads cache: checking app directory for Unity Ads cached files"
        // const-string: "Unity Ads cache: found "
        // const-string: ", "
        // const-string: " bytes"
        // const-string: "Error creating JSON"
        // type-ref: com.unity3d.services.core.api.Cache$1
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->JSON_ERROR:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.api.Cache$1.<init>():void
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheFilePrefix():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.api.Cache.getFileJson(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getFreeSpace(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: com.unity3d.services.core.device.Device.getFreeSpace(java.io.File):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getHash(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    private static getMetaData(java.lang.String, org.json.JSONArray):android.util.SparseArray {
        // registers=6, insnsUnits=86, instructions=41, tries=0
        // const-string: "File: "
        // const-string: " doesn't exist"
        // type-ref: java.io.File
        // type-ref: android.util.SparseArray
        // type-ref: android.media.MediaMetadataRetriever
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.io.File.exists():boolean
        // invoke: android.media.MediaMetadataRetriever.<init>():void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: android.media.MediaMetadataRetriever.setDataSource(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getInt(int):int
        // invoke: android.media.MediaMetadataRetriever.extractMetadata(int):java.lang.String
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static getMetaData(java.lang.String, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=8, insnsUnits=100, instructions=51, tries=1
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->INVALID_ARGUMENT:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->JSON_ERROR:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.api.Cache.getMetaData(java.lang.String, org.json.JSONArray):android.util.SparseArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: android.util.SparseArray.size():int
        // invoke: org.json.JSONArray.<init>():void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: org.json.JSONArray.put(int):org.json.JSONArray
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.RuntimeException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getProgressInterval(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.cache.CacheThread.getProgressInterval():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getTimeouts(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.cache.CacheThread.getConnectTimeout():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.cache.CacheThread.getReadTimeout():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getTotalSpace(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: com.unity3d.services.core.device.Device.getTotalSpace(java.io.File):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static isCaching(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.cache.CacheThread.isActive():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static recreateCacheDirectory(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_EXISTS:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_NULL:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setCacheDirectory(com.unity3d.services.core.cache.CacheDirectory):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setFileContent(java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=13, insnsUnits=164, instructions=89, tries=9
        // const-string: "UTF-8"
        // const-string: "Error closing FileOutputStream"
        // const-string: "Base64"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->UNSUPPORTED_ENCODING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_NOT_FOUND:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->UNSUPPORTED_ENCODING:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.api.Cache.fileIdToFilename(java.lang.String):java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setProgressInterval(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.cache.CacheThread.setProgressInterval(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setTimeouts(java.lang.Integer, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.cache.CacheThread.setConnectTimeout(int):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.cache.CacheThread.setReadTimeout(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static stop(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheError->NOT_CACHING:com.unity3d.services.core.cache.CacheError
        // invoke: com.unity3d.services.core.cache.CacheThread.isActive():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.cache.CacheThread.cancel():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
