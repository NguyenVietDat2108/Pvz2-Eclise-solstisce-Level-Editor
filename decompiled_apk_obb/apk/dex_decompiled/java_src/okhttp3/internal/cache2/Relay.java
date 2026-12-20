package okhttp3.internal.cache2;
// SourceFile: Relay.java from classes2.dex
final class Relay {
    private static final long FILE_HEADER_SIZE;
    static final okio.ByteString PREFIX_CLEAN;
    static final okio.ByteString PREFIX_DIRTY;
    private static final int SOURCE_FILE;
    private static final int SOURCE_UPSTREAM;
    final okio.Buffer buffer;
    final long bufferMaxSize;
    boolean complete;
    java.io.RandomAccessFile file;
    private final okio.ByteString metadata;
    int sourceCount;
    okio.Source upstream;
    final okio.Buffer upstreamBuffer;
    long upstreamPos;
    java.lang.Thread upstreamReader;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "OkHttp cache v1\n"
        // const-string: "OkHttp DIRTY :(\n"
        // field-ref: okhttp3.internal.cache2.Relay->PREFIX_CLEAN:okio.ByteString
        // field-ref: okhttp3.internal.cache2.Relay->PREFIX_DIRTY:okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
    }
    private <init>(java.io.RandomAccessFile, okio.Source, long, okio.ByteString, long):void {
        // registers=9, insnsUnits=35, instructions=18, tries=0
        // type-ref: okio.Buffer
        // type-ref: okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay->upstreamBuffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay->upstream:okio.Source
        // field-ref: okhttp3.internal.cache2.Relay->complete:boolean
        // field-ref: okhttp3.internal.cache2.Relay->upstreamPos:long
        // field-ref: okhttp3.internal.cache2.Relay->metadata:okio.ByteString
        // field-ref: okhttp3.internal.cache2.Relay->bufferMaxSize:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.<init>():void
    }
    public static edit(java.io.File, okio.Source, okio.ByteString, long):okhttp3.internal.cache2.Relay {
        // registers=14, insnsUnits=35, instructions=19, tries=0
        // const-string: "rw"
        // type-ref: java.io.RandomAccessFile
        // type-ref: okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->PREFIX_DIRTY:okio.ByteString
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
        // invoke: okhttp3.internal.cache2.Relay.<init>(java.io.RandomAccessFile, okio.Source, long, okio.ByteString, long):void
        // invoke: java.io.RandomAccessFile.setLength(long):void
        // invoke: okhttp3.internal.cache2.Relay.writeHeader(okio.ByteString, long, long):void
    }
    public static read(java.io.File):okhttp3.internal.cache2.Relay {
        // registers=11, insnsUnits=93, instructions=48, tries=0
        // const-string: "rw"
        // const-string: "unreadable cache file"
        // type-ref: java.io.RandomAccessFile
        // type-ref: okhttp3.internal.cache2.FileOperator
        // type-ref: okio.Buffer
        // type-ref: okio.Buffer
        // type-ref: okhttp3.internal.cache2.Relay
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.cache2.Relay->PREFIX_CLEAN:okio.ByteString
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: okhttp3.internal.cache2.FileOperator.<init>(java.nio.channels.FileChannel):void
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.internal.cache2.FileOperator.read(long, okio.Buffer, long):void
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.readByteString(long):okio.ByteString
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
        // invoke: okio.Buffer.readLong():long
        // invoke: okio.Buffer.readLong():long
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.internal.cache2.FileOperator.read(long, okio.Buffer, long):void
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okhttp3.internal.cache2.Relay.<init>(java.io.RandomAccessFile, okio.Source, long, okio.ByteString, long):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private writeHeader(okio.ByteString, long, long):void {
        // registers=12, insnsUnits=49, instructions=22, tries=0
        // type-ref: okio.Buffer
        // type-ref: okhttp3.internal.cache2.FileOperator
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.Buffer.writeLong(long):okio.Buffer
        // invoke: okio.Buffer.writeLong(long):okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: okhttp3.internal.cache2.FileOperator.<init>(java.nio.channels.FileChannel):void
        // invoke: okhttp3.internal.cache2.FileOperator.write(long, okio.Buffer, long):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    private writeMetadata(long):void {
        // registers=9, insnsUnits=35, instructions=17, tries=0
        // type-ref: okio.Buffer
        // type-ref: okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay->metadata:okio.ByteString
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay->metadata:okio.ByteString
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: okhttp3.internal.cache2.FileOperator.<init>(java.nio.channels.FileChannel):void
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.cache2.FileOperator.write(long, okio.Buffer, long):void
    }
    commit(long):void {
        // registers=11, insnsUnits=53, instructions=30, tries=2
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay->PREFIX_CLEAN:okio.ByteString
        // field-ref: okhttp3.internal.cache2.Relay->metadata:okio.ByteString
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay->complete:boolean
        // field-ref: okhttp3.internal.cache2.Relay->upstream:okio.Source
        // field-ref: okhttp3.internal.cache2.Relay->upstream:okio.Source
        // invoke: okhttp3.internal.cache2.Relay.writeMetadata(long):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.force(boolean):void
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.cache2.Relay.writeHeader(okio.ByteString, long, long):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.force(boolean):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    isClosed():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
    }
    public metadata():okio.ByteString {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.cache2.Relay->metadata:okio.ByteString
    }
    public newSource():okio.Source {
        // registers=2, insnsUnits=24, instructions=16, tries=2
        // type-ref: okhttp3.internal.cache2.Relay$RelaySource
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay->sourceCount:int
        // field-ref: okhttp3.internal.cache2.Relay->sourceCount:int
        // invoke: okhttp3.internal.cache2.Relay$RelaySource.<init>(okhttp3.internal.cache2.Relay):void
    }
}
