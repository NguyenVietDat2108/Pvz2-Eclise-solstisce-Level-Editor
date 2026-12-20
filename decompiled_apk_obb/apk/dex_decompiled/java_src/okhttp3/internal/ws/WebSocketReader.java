package okhttp3.internal.ws;
// SourceFile: WebSocketReader.java from classes2.dex
final class WebSocketReader {
    boolean closed;
    private final okio.Buffer controlFrameBuffer;
    final okhttp3.internal.ws.WebSocketReader$FrameCallback frameCallback;
    long frameLength;
    final boolean isClient;
    boolean isControlFrame;
    boolean isFinalFrame;
    private final okio.Buffer$UnsafeCursor maskCursor;
    private final byte[] maskKey;
    private final okio.Buffer messageFrameBuffer;
    int opcode;
    final okio.BufferedSource source;

    <init>(boolean, okio.BufferedSource, okhttp3.internal.ws.WebSocketReader$FrameCallback):void {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // const-string: "source == null"
        // const-string: "frameCallback == null"
        // type-ref: okio.Buffer
        // type-ref: okio.Buffer
        // type-ref: byte[]
        // type-ref: okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->messageFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameCallback:okhttp3.internal.ws.WebSocketReader$FrameCallback
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okio.Buffer$UnsafeCursor.<init>():void
    }
    private readControlFrame():void {
        // registers=9, insnsUnits=174, instructions=79, tries=0
        // const-string: "Unknown control opcode: "
        // const-string: ""
        // const-string: "Malformed close payload length of 1."
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.net.ProtocolException
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->opcode:int
        // field-ref: okhttp3.internal.ws.WebSocketReader->opcode:int
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameCallback:okhttp3.internal.ws.WebSocketReader$FrameCallback
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameCallback:okhttp3.internal.ws.WebSocketReader$FrameCallback
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->controlFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameCallback:okhttp3.internal.ws.WebSocketReader$FrameCallback
        // field-ref: okhttp3.internal.ws.WebSocketReader->closed:boolean
        // invoke: okio.BufferedSource.readFully(okio.Buffer, long):void
        // invoke: okio.Buffer.readAndWriteUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor
        // invoke: okio.Buffer$UnsafeCursor.seek(long):int
        // invoke: okhttp3.internal.ws.WebSocketProtocol.toggleMask(okio.Buffer$UnsafeCursor, byte[]):void
        // invoke: okio.Buffer$UnsafeCursor.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okhttp3.internal.ws.WebSocketReader$FrameCallback.onReadPong(okio.ByteString):void
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okhttp3.internal.ws.WebSocketReader$FrameCallback.onReadPing(okio.ByteString):void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.readShort():short
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: okhttp3.internal.ws.WebSocketProtocol.closeCodeExceptionMessage(int):java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.ws.WebSocketReader$FrameCallback.onReadClose(int, java.lang.String):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    private readHeader():void {
        // registers=7, insnsUnits=279, instructions=150, tries=1
        // const-string: "Control frames must be final."
        // const-string: "Server-sent frames must not be masked."
        // const-string: "Client-sent frames must be masked."
        // const-string: "Frame length 0x"
        // const-string: " > 0x7FFFFFFFFFFFFFFF"
        // const-string: "Control frame must be less than 125B."
        // const-string: "Reserved flags are unsupported."
        // const-string: "closed"
        // type-ref: java.net.ProtocolException
        // type-ref: java.net.ProtocolException
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.net.ProtocolException
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketReader->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.ws.WebSocketReader->opcode:int
        // field-ref: okhttp3.internal.ws.WebSocketReader->isFinalFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->isControlFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->isControlFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okio.Timeout.timeoutNanos():long
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okio.Timeout.clearTimeout():okio.Timeout
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okio.BufferedSource.readShort():short
        // invoke: okio.BufferedSource.readLong():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Long.toHexString(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okio.BufferedSource.readFully(byte[]):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private readMessage():void {
        // registers=6, insnsUnits=108, instructions=52, tries=0
        // const-string: "Expected continuation opcode. Got: "
        // const-string: "closed"
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.ws.WebSocketReader->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.WebSocketReader->messageFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->isClient:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->messageFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->messageFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameLength:long
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskKey:byte[]
        // field-ref: okhttp3.internal.ws.WebSocketReader->maskCursor:okio.Buffer$UnsafeCursor
        // field-ref: okhttp3.internal.ws.WebSocketReader->isFinalFrame:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->opcode:int
        // field-ref: okhttp3.internal.ws.WebSocketReader->opcode:int
        // invoke: okio.BufferedSource.readFully(okio.Buffer, long):void
        // invoke: okio.Buffer.readAndWriteUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer$UnsafeCursor.seek(long):int
        // invoke: okhttp3.internal.ws.WebSocketProtocol.toggleMask(okio.Buffer$UnsafeCursor, byte[]):void
        // invoke: okio.Buffer$UnsafeCursor.close():void
        // invoke: okhttp3.internal.ws.WebSocketReader.readUntilNonControlFrame():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private readMessageFrame():void {
        // registers=5, insnsUnits=65, instructions=32, tries=0
        // const-string: "Unknown opcode: "
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.ws.WebSocketReader->opcode:int
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameCallback:okhttp3.internal.ws.WebSocketReader$FrameCallback
        // field-ref: okhttp3.internal.ws.WebSocketReader->messageFrameBuffer:okio.Buffer
        // field-ref: okhttp3.internal.ws.WebSocketReader->frameCallback:okhttp3.internal.ws.WebSocketReader$FrameCallback
        // field-ref: okhttp3.internal.ws.WebSocketReader->messageFrameBuffer:okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.ws.WebSocketReader.readMessage():void
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: okhttp3.internal.ws.WebSocketReader$FrameCallback.onReadMessage(java.lang.String):void
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okhttp3.internal.ws.WebSocketReader$FrameCallback.onReadMessage(okio.ByteString):void
    }
    private readUntilNonControlFrame():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: okhttp3.internal.ws.WebSocketReader->closed:boolean
        // field-ref: okhttp3.internal.ws.WebSocketReader->isControlFrame:boolean
        // invoke: okhttp3.internal.ws.WebSocketReader.readHeader():void
        // invoke: okhttp3.internal.ws.WebSocketReader.readControlFrame():void
    }
    processNextFrame():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: okhttp3.internal.ws.WebSocketReader->isControlFrame:boolean
        // invoke: okhttp3.internal.ws.WebSocketReader.readHeader():void
        // invoke: okhttp3.internal.ws.WebSocketReader.readControlFrame():void
        // invoke: okhttp3.internal.ws.WebSocketReader.readMessageFrame():void
    }
}
