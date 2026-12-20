package androidx.room.util;
// SourceFile: FileUtil.java from classes.dex
public class FileUtil {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static copy(java.nio.channels.ReadableByteChannel, java.nio.channels.FileChannel):void {
        // registers=11, insnsUnits=62, instructions=31, tries=1
        // type-ref: byte[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.nio.channels.FileChannel.transferFrom(java.nio.channels.ReadableByteChannel, long, long):long
        // invoke: java.nio.channels.Channels.newInputStream(java.nio.channels.ReadableByteChannel):java.io.InputStream
        // invoke: java.nio.channels.Channels.newOutputStream(java.nio.channels.WritableByteChannel):java.io.OutputStream
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.nio.channels.FileChannel.force(boolean):void
        // invoke: java.nio.channels.ReadableByteChannel.close():void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.nio.channels.ReadableByteChannel.close():void
        // invoke: java.nio.channels.FileChannel.close():void
    }
}
