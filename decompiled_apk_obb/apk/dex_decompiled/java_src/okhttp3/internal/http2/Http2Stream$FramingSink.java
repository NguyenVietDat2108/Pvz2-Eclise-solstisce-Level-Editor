package okhttp3.internal.http2;
// SourceFile: Http2Stream.java from classes2.dex
final class Http2Stream$FramingSink implements okio.Sink {
    static final boolean $assertionsDisabled;
    private static final long EMIT_BUFFER_SIZE;
    boolean closed;
    boolean finished;
    private final okio.Buffer sendBuffer;
    final okhttp3.internal.http2.Http2Stream this$0;

    static <clinit>():void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: okhttp3.internal.http2.Http2Stream
    }
    <init>(okhttp3.internal.http2.Http2Stream):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
    }
    private emitFrame(boolean):void {
        // registers=13, insnsUnits=142, instructions=76, tries=5
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.enter():void
        // invoke: okhttp3.internal.http2.Http2Stream.waitForIo():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: okhttp3.internal.http2.Http2Stream.checkOutNotClosed():void
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.enter():void
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.http2.Http2Connection.writeData(int, boolean, okio.Buffer, long):void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
    }
    public close():void {
        // registers=9, insnsUnits=87, instructions=51, tries=4
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSink.emitFrame(boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection.writeData(int, boolean, okio.Buffer, long):void
        // invoke: okhttp3.internal.http2.Http2Connection.flush():void
        // invoke: okhttp3.internal.http2.Http2Stream.cancelStreamIfNecessary():void
    }
    public flush():void {
        // registers=6, insnsUnits=39, instructions=23, tries=2
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Stream.checkOutNotClosed():void
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSink.emitFrame(boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
    }
    public write(okio.Buffer, long):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->sendBuffer:okio.Buffer
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSink.emitFrame(boolean):void
    }
}
