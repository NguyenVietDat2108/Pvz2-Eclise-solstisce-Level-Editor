package okhttp3.internal.cache2;
// SourceFile: Relay.java from classes2.dex
class Relay$RelaySource implements okio.Source {
    private okhttp3.internal.cache2.FileOperator fileOperator;
    private long sourcePos;
    final okhttp3.internal.cache2.Relay this$0;
    private final okio.Timeout timeout;

    <init>(okhttp3.internal.cache2.Relay):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: okio.Timeout
        // type-ref: okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->timeout:okio.Timeout
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->fileOperator:okhttp3.internal.cache2.FileOperator
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Timeout.<init>():void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: okhttp3.internal.cache2.FileOperator.<init>(java.nio.channels.FileChannel):void
    }
    public close():void {
        // registers=5, insnsUnits=44, instructions=26, tries=2
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->fileOperator:okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->fileOperator:okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->sourceCount:int
        // field-ref: okhttp3.internal.cache2.Relay->sourceCount:int
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->sourceCount:int
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->file:java.io.RandomAccessFile
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    public read(okio.Buffer, long):long {
        // registers=25, insnsUnits=322, instructions=181, tries=11
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->fileOperator:okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamPos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->complete:boolean
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamReader:java.lang.Thread
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->timeout:okio.Timeout
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamReader:java.lang.Thread
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->fileOperator:okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstream:okio.Source
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamBuffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->bufferMaxSize:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamReader:java.lang.Thread
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamBuffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->fileOperator:okhttp3.internal.cache2.FileOperator
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamBuffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamBuffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->bufferMaxSize:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->bufferMaxSize:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamPos:long
        // field-ref: okhttp3.internal.cache2.Relay->upstreamPos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamReader:java.lang.Thread
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->upstreamReader:java.lang.Thread
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->this$0:okhttp3.internal.cache2.Relay
        // field-ref: okhttp3.internal.cache2.Relay->buffer:okio.Buffer
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->sourcePos:long
        // invoke: okio.Timeout.waitUntilNotified(java.lang.Object):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.cache2.FileOperator.read(long, okio.Buffer, long):void
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okhttp3.internal.cache2.Relay.commit(long):void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.copyTo(okio.Buffer, long, long):okio.Buffer
        // invoke: okio.Buffer.clone():okio.Buffer
        // invoke: okhttp3.internal.cache2.FileOperator.write(long, okio.Buffer, long):void
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.copyTo(okio.Buffer, long, long):okio.Buffer
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.cache2.Relay$RelaySource->timeout:okio.Timeout
    }
}
