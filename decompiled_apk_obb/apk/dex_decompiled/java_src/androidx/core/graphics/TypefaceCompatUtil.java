package androidx.core.graphics;
// SourceFile: TypefaceCompatUtil.java from classes.dex
public class TypefaceCompatUtil {
    private static final java.lang.String CACHE_FILE_PREFIX;
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static closeQuietly(java.io.Closeable):void {
        // registers=1, insnsUnits=6, instructions=3, tries=1
        // invoke: java.io.Closeable.close():void
    }
    public static copyToDirectBuffer(android.content.Context, android.content.res.Resources, int):java.nio.ByteBuffer {
        // registers=4, insnsUnits=31, instructions=17, tries=2
        // invoke: androidx.core.graphics.TypefaceCompatUtil.getTempFile(android.content.Context):java.io.File
        // invoke: androidx.core.graphics.TypefaceCompatUtil.copyToFile(java.io.File, android.content.res.Resources, int):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: androidx.core.graphics.TypefaceCompatUtil.mmap(java.io.File):java.nio.ByteBuffer
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
    }
    public static copyToFile(java.io.File, android.content.res.Resources, int):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=2
        // invoke: android.content.res.Resources.openRawResource(int):java.io.InputStream
        // invoke: androidx.core.graphics.TypefaceCompatUtil.copyToFile(java.io.File, java.io.InputStream):boolean
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
    }
    public static copyToFile(java.io.File, java.io.InputStream):boolean {
        // registers=7, insnsUnits=85, instructions=46, tries=3
        // const-string: "TypefaceCompatUtil"
        // const-string: "Error copying resource contents to temp file: "
        // type-ref: java.io.FileOutputStream
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.StrictMode.allowThreadDiskWrites():android.os.StrictMode$ThreadPolicy
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.FileOutputStream.write(byte[], int, int):void
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    public static getTempFile(android.content.Context):java.io.File {
        // registers=6, insnsUnits=80, instructions=38, tries=1
        // const-string: ".font"
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Process.myPid():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Process.myTid():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.createNewFile():boolean
    }
    public static mmap(android.content.Context, android.os.CancellationSignal, android.net.Uri):java.nio.ByteBuffer {
        // registers=10, insnsUnits=76, instructions=40, tries=9
        // const-string: "r"
        // type-ref: java.io.FileInputStream
        // field-ref: java.nio.channels.FileChannel$MapMode->READ_ONLY:java.nio.channels.FileChannel$MapMode
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.openFileDescriptor(android.net.Uri, java.lang.String, android.os.CancellationSignal):android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.map(java.nio.channels.FileChannel$MapMode, long, long):java.nio.MappedByteBuffer
        // invoke: java.io.FileInputStream.close():void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    private static mmap(java.io.File):java.nio.ByteBuffer {
        // registers=8, insnsUnits=37, instructions=20, tries=5
        // type-ref: java.io.FileInputStream
        // field-ref: java.nio.channels.FileChannel$MapMode->READ_ONLY:java.nio.channels.FileChannel$MapMode
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.map(java.nio.channels.FileChannel$MapMode, long, long):java.nio.MappedByteBuffer
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    public static readFontInfoIntoByteBuffer(android.content.Context, androidx.core.provider.FontsContractCompat$FontInfo[], android.os.CancellationSignal):java.util.Map {
        // registers=8, insnsUnits=44, instructions=24, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getResultCode():int
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.core.graphics.TypefaceCompatUtil.mmap(android.content.Context, android.os.CancellationSignal, android.net.Uri):java.nio.ByteBuffer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
}
