package okhttp3.internal.cache2;
// SourceFile: FileOperator.java from classes2.dex
final class FileOperator {
    private final java.nio.channels.FileChannel fileChannel;

    <init>(java.nio.channels.FileChannel):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache2.FileOperator->fileChannel:java.nio.channels.FileChannel
        // invoke: java.lang.Object.<init>():void
    }
    public read(long, okio.Buffer, long):void {
        // registers=15, insnsUnits=31, instructions=20, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: okhttp3.internal.cache2.FileOperator->fileChannel:java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.transferTo(long, long, java.nio.channels.WritableByteChannel):long
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public write(long, okio.Buffer, long):void {
        // registers=19, insnsUnits=46, instructions=29, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: okhttp3.internal.cache2.FileOperator->fileChannel:java.nio.channels.FileChannel
        // invoke: okio.Buffer.size():long
        // invoke: java.nio.channels.FileChannel.transferFrom(java.nio.channels.ReadableByteChannel, long, long):long
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
}
