package com.vungle.warren.utility;
// SourceFile: UnzipUtility.java from classes2.dex
public class UnzipUtility {
    private static final int BUFFER_SIZE;
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static extractFile(java.io.InputStream, java.lang.String):void {
        // registers=6, insnsUnits=79, instructions=41, tries=3
        // type-ref: java.io.File
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: byte[]
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.BufferedOutputStream.write(byte[], int, int):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
    public static unzip(java.lang.String, java.lang.String):java.util.List {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.utility.UnzipUtility.unzip(java.lang.String, java.lang.String, com.vungle.warren.utility.UnzipUtility$Filter):java.util.List
    }
    public static unzip(java.lang.String, java.lang.String, com.vungle.warren.utility.UnzipUtility$Filter):java.util.List {
        // registers=8, insnsUnits=163, instructions=79, tries=4
        // const-string: "File does not exist"
        // const-string: "Path is empty"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.util.ArrayList
        // type-ref: java.util.zip.ZipFile
        // type-ref: java.util.zip.ZipEntry
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.zip.ZipFile.<init>(java.io.File):void
        // invoke: java.util.zip.ZipFile.entries():java.util.Enumeration
        // invoke: java.util.Enumeration.hasMoreElements():boolean
        // invoke: java.util.Enumeration.nextElement():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.zip.ZipEntry.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.utility.UnzipUtility$Filter.matches(java.lang.String):boolean
        // invoke: com.vungle.warren.utility.UnzipUtility.validateFilename(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.zip.ZipEntry.isDirectory():boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.util.zip.ZipFile.getInputStream(java.util.zip.ZipEntry):java.io.InputStream
        // invoke: com.vungle.warren.utility.UnzipUtility.extractFile(java.io.InputStream, java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.zip.ZipFile.close():void
        // invoke: java.util.zip.ZipFile.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private static validateFilename(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=38, instructions=18, tries=0
        // const-string: "File is outside extraction target directory."
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.utility.UnzipUtility$ZipSecurityException
        // field-ref: com.vungle.warren.utility.UnzipUtility->TAG:java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.UnzipUtility$ZipSecurityException.<init>(java.lang.String):void
    }
}
