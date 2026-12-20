package okhttp3.internal.ws;
// SourceFile: WebSocketWriter.java from classes2.dex
final class WebSocketWriter {
    boolean activeWriter;
    final okio.Buffer buffer;
    final okhttp3.internal.ws.WebSocketWriter$FrameSink frameSink;
    final boolean isClient;
    private final okio.Buffer$UnsafeCursor maskCursor;
    private final byte[] maskKey;
    final java.util.Random random;
    final okio.BufferedSink sink;
    final okio.Buffer sinkBuffer;
    boolean writerClosed;

    <init>(boolean, okio.BufferedSink, java.util.Random):void {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // const-string: "sink == null"
        // const-string: "random == null"
        // type-ref: okio.Buffer
        // type-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink
        // type-ref: byte[]
        // type-ref: okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->frameSink:okhttp3.internal.ws.WebSocketWriter$FrameSink
        // field-ref: okhttp3.internal.ws.WebSocketWriter->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->random:java.util.Random
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.internal.ws.WebSocketWriter$FrameSink.<init>(okhttp3.internal.ws.WebSocketWriter):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: okio.Buffer$UnsafeCursor.<init>():void
    }
    private writeControlFrame(int, okio.ByteString):void {
        // registers=9, insnsUnits=117, instructions=54, tries=0
        // const-string: "Payload size must be less than or equal to 125"
        // const-string: "closed"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketWriter->writerClosed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->random:java.util.Random
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sink:okio.BufferedSink
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.util.Random.nextBytes(byte[]):void
        // invoke: okio.Buffer.write(byte[]):okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.Buffer.readAndWriteUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor
        // invoke: okio.Buffer$UnsafeCursor.seek(long):int
        // invoke: okhttp3.internal.ws.WebSocketProtocol.toggleMask(okio.Buffer$UnsafeCursor, byte[]):void
        // invoke: okio.Buffer$UnsafeCursor.close():void
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    newMessageSink(int, long):okio.Sink {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // const-string: "Another message writer is active. Did you call close()?"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.ws.WebSocketWriter->activeWriter:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->activeWriter:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->frameSink:okhttp3.internal.ws.WebSocketWriter$FrameSink
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->formatOpcode:int
        // field-ref: okhttp3.internal.ws.WebSocketWriter->frameSink:okhttp3.internal.ws.WebSocketWriter$FrameSink
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->contentLength:long
        // field-ref: okhttp3.internal.ws.WebSocketWriter->frameSink:okhttp3.internal.ws.WebSocketWriter$FrameSink
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->isFirstFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->frameSink:okhttp3.internal.ws.WebSocketWriter$FrameSink
        // field-ref: okhttp3.internal.ws.WebSocketWriter$FrameSink->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->frameSink:okhttp3.internal.ws.WebSocketWriter$FrameSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    writeClose(int, okio.ByteString):void {
        // registers=4, insnsUnits=41, instructions=20, tries=1
        // type-ref: okio.Buffer
        // field-ref: okio.ByteString->EMPTY:okio.ByteString
        // field-ref: okhttp3.internal.ws.WebSocketWriter->writerClosed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->writerClosed:boolean
        // invoke: okhttp3.internal.ws.WebSocketProtocol.validateCloseCode(int):void
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeShort(int):okio.Buffer
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeControlFrame(int, okio.ByteString):void
    }
    writeMessageFrame(int, long, boolean, boolean):void {
        // registers=7, insnsUnits=154, instructions=74, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketWriter->writerClosed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketWriter->random:java.util.Random
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketWriter->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sinkBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->buffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketWriter->sink:okio.BufferedSink
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeShort(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeLong(long):okio.Buffer
        // invoke: java.util.Random.nextBytes(byte[]):void
        // invoke: okio.Buffer.write(byte[]):okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.readAndWriteUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor
        // invoke: okio.Buffer$UnsafeCursor.seek(long):int
        // invoke: okhttp3.internal.ws.WebSocketProtocol.toggleMask(okio.Buffer$UnsafeCursor, byte[]):void
        // invoke: okio.Buffer$UnsafeCursor.close():void
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.BufferedSink.emit():okio.BufferedSink
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    writePing(okio.ByteString):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeControlFrame(int, okio.ByteString):void
    }
    writePong(okio.ByteString):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeControlFrame(int, okio.ByteString):void
    }
}
