package com.ironsource.sdk.utils;
// from classes2.dex
public class IronSourceStorageUtils {
    private static com.ironsource.sdk.h.e a;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.io.File):void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.b(java.io.File):java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFolder(java.lang.String):boolean
    }
    private static b(java.io.File):java.io.File {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // const-string: "supersonicads"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public static buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static buildFilesMap(java.lang.String, java.lang.String):org.json.JSONObject {
        // registers=7, insnsUnits=61, instructions=32, tries=1
        // const-string: "files"
        // type-ref: java.io.File
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.c(java.io.File):java.lang.Object
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.c(java.io.File):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.c(java.io.File):java.lang.Object
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public static buildFilesMapOfDirectory(com.ironsource.sdk.h.c, org.json.JSONObject):org.json.JSONObject {
        // registers=8, insnsUnits=97, instructions=50, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: com.ironsource.sdk.h.c.listFiles():java.io.File[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.isFile():boolean
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.c.a():org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.mergeJSONObjects(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildFilesMapOfDirectory(com.ironsource.sdk.h.c, org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    private static c(java.io.File):java.lang.Object {
        // registers=7, insnsUnits=72, instructions=36, tries=1
        // const-string: "files"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.c(java.io.File):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.io.File.getName():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public static deleteCacheDirectories(android.content.Context):void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // invoke: com.ironsource.environment.h.s(android.content.Context):java.io.File
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.a(java.io.File):void
        // invoke: com.ironsource.environment.h.u(android.content.Context):java.io.File
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.a(java.io.File):void
    }
    public static deleteFile(com.ironsource.sdk.h.c):boolean {
        // registers=3, insnsUnits=21, instructions=15, tries=1
        // type-ref: com.ironsource.sdk.utils.IronSourceStorageUtils
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.c.delete():boolean
    }
    public static deleteFilesDirectories(android.content.Context):void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // invoke: com.ironsource.environment.h.t(android.content.Context):java.io.File
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.a(java.io.File):void
        // invoke: com.ironsource.environment.h.v(android.content.Context):java.io.File
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.a(java.io.File):void
    }
    public static deleteFolder(java.lang.String):boolean {
        // registers=3, insnsUnits=30, instructions=20, tries=1
        // type-ref: com.ironsource.sdk.utils.IronSourceStorageUtils
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFolderContentRecursive(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
    }
    public static deleteFolderContentRecursive(java.io.File):boolean {
        // registers=7, insnsUnits=36, instructions=22, tries=0
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFolderContentRecursive(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
    }
    public static getCachedFilesMap(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // const-string: "path"
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildFilesMap(java.lang.String, java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public static getDiskCacheDirPath(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=62, instructions=33, tries=0
        // field-ref: com.ironsource.sdk.utils.IronSourceStorageUtils->a:com.ironsource.sdk.h.e
        // field-ref: com.ironsource.sdk.utils.IronSourceStorageUtils->a:com.ironsource.sdk.h.e
        // invoke: com.ironsource.sdk.utils.SDKUtils.isExternalStorageAvailable():boolean
        // invoke: com.ironsource.sdk.h.e.a():boolean
        // invoke: com.ironsource.environment.h.s(android.content.Context):java.io.File
        // invoke: com.ironsource.environment.h.t(android.content.Context):java.io.File
        // invoke: java.io.File.canWrite():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ironsource.sdk.h.e.a():boolean
        // invoke: com.ironsource.environment.h.u(android.content.Context):java.io.File
        // invoke: com.ironsource.environment.h.v(android.content.Context):java.io.File
        // invoke: java.io.File.getPath():java.lang.String
    }
    public static getFilesInFolderRecursive(com.ironsource.sdk.h.c):java.util.ArrayList {
        // registers=6, insnsUnits=67, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: java.util.ArrayList
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.sdk.h.c.listFiles():java.io.File[]
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getFilesInFolderRecursive(com.ironsource.sdk.h.c):java.util.ArrayList
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.ironsource.sdk.h.c.isFile():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
    }
    public static getNetworkStorageDir(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.io.File
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getDiskCacheDirPath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.b(java.io.File):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.io.File.getPath():java.lang.String
    }
    public static getTotalSizeOfDir(com.ironsource.sdk.h.c):long {
        // registers=7, insnsUnits=60, instructions=34, tries=0
        // type-ref: com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: com.ironsource.sdk.h.c.listFiles():java.io.File[]
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.isFile():boolean
        // invoke: com.ironsource.sdk.h.c.length():long
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getTotalSizeOfDir(com.ironsource.sdk.h.c):long
    }
    public static initializeCacheDirectory(android.content.Context, com.ironsource.sdk.h.e):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "deleteCacheDir"
        // const-string: "deleteFilesDir"
        // field-ref: com.ironsource.sdk.utils.IronSourceStorageUtils->a:com.ironsource.sdk.h.e
        // field-ref: com.ironsource.sdk.h.e->a:org.json.JSONObject
        // field-ref: com.ironsource.sdk.utils.IronSourceStorageUtils->a:com.ironsource.sdk.h.e
        // field-ref: com.ironsource.sdk.h.e->a:org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteCacheDirectories(android.content.Context):void
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFilesDirectories(android.content.Context):void
    }
    public static isPathExist(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public static makeDir(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.getPath():java.lang.String
    }
    public static readFile(com.ironsource.sdk.h.c):java.lang.String {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.FileReader
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.FileReader.<init>(java.io.File):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static renameFile(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.io.File
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
    }
    public static saveFile(byte[], java.lang.String):int {
        // registers=7, insnsUnits=51, instructions=26, tries=1
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: byte[]
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ByteArrayInputStream.read(byte[]):int
        // invoke: java.io.FileOutputStream.write(byte[], int, int):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.ByteArrayInputStream.close():void
    }
}
