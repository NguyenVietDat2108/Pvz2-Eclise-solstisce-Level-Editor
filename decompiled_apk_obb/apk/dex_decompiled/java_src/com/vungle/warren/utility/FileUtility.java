package com.vungle.warren.utility;
// SourceFile: FileUtility.java from classes2.dex
public class FileUtility {
    private static final java.lang.String TAG;
    protected static final java.util.List allowedClasses;
    private static com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider objectInputStreamProvider;

    static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=28, tries=0
        // type-ref: com.vungle.warren.utility.FileUtility$1
        // type-ref: com.vungle.warren.utility.FileUtility
        // type-ref: java.lang.Class[]
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.utility.FileUtility->objectInputStreamProvider:com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // field-ref: com.vungle.warren.utility.FileUtility->allowedClasses:java.util.List
        // invoke: com.vungle.warren.utility.FileUtility$1.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static closeQuietly(java.io.Closeable):void {
        // registers=1, insnsUnits=6, instructions=3, tries=1
        // invoke: java.io.Closeable.close():void
    }
    public static delete(java.io.File):void {
        // registers=5, insnsUnits=65, instructions=34, tries=0
        // const-string: "Failed to delete file: "
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
    }
    public static deleteAndLogIfFailed(java.io.File):void {
        // registers=5, insnsUnits=73, instructions=34, tries=1
        // const-string: "Cannot delete "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // invoke: java.io.File.toPath():java.nio.file.Path
        // invoke: java.nio.file.Files.delete(java.nio.file.Path):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getIndentString(int):java.lang.String {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "|  "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static getObjectInputStreamProvider():com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.FileUtility->objectInputStreamProvider:com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider
    }
    public static printDirectoryTree(java.io.File):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private static printDirectoryTree(java.io.File, int, java.lang.StringBuilder):void {
        // registers=7, insnsUnits=81, instructions=42, tries=0
        // const-string: "+--"
        // const-string: "/\n"
        // const-string: "folder is not a Directory"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.utility.FileUtility.getIndentString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.utility.FileUtility.printDirectoryTree(java.io.File, int, java.lang.StringBuilder):void
        // invoke: com.vungle.warren.utility.FileUtility.printFile(java.io.File, int, java.lang.StringBuilder):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static printFile(java.io.File, int, java.lang.StringBuilder):void {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "+--"
        // invoke: com.vungle.warren.utility.FileUtility.getIndentString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
    static readAllLines(java.lang.String):java.util.ArrayList {
        // registers=2, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.io.File
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.vungle.warren.utility.FileUtility.readSerializable(java.io.File):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
    }
    public static readMap(java.lang.String):java.util.HashMap {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.io.File
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.readSerializable(java.io.File):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
    }
    public static readSerializable(java.io.File):java.lang.Object {
        // registers=7, insnsUnits=101, instructions=64, tries=5
        // const-string: "cannot read serializable"
        // const-string: "ClassNotFoundException"
        // const-string: "IOIOException"
        // type-ref: java.io.FileInputStream
        // field-ref: com.vungle.warren.utility.FileUtility->objectInputStreamProvider:com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider.provideObjectInputStream(java.io.InputStream):java.io.ObjectInputStream
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
    static setObjectInputStreamProvider(com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.FileUtility->objectInputStreamProvider:com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider
    }
    public static size(java.io.File):long {
        // registers=7, insnsUnits=46, instructions=27, tries=0
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.vungle.warren.utility.FileUtility.size(java.io.File):long
        // invoke: java.io.File.length():long
    }
    public static writeAllLines(java.lang.String, java.util.ArrayList):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.vungle.warren.utility.FileUtility.writeSerializable(java.io.File, java.io.Serializable):void
    }
    public static writeMap(java.lang.String, java.util.HashMap):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: com.vungle.warren.utility.FileUtility.writeSerializable(java.io.File, java.io.Serializable):void
    }
    public static writeSerializable(java.io.File, java.io.Serializable):void {
        // registers=5, insnsUnits=68, instructions=38, tries=4
        // const-string: "IOIOException"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.ObjectOutputStream
        // field-ref: com.vungle.warren.utility.FileUtility->TAG:java.lang.String
        // invoke: java.io.File.exists():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutputStream.reset():void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
}
