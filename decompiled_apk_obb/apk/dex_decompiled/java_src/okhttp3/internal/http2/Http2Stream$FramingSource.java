package okhttp3.internal.http2;
// SourceFile: Http2Stream.java from classes2.dex
final class Http2Stream$FramingSource implements okio.Source {
    static final boolean $assertionsDisabled;
    boolean closed;
    boolean finished;
    private final long maxByteCount;
    private final okio.Buffer readBuffer;
    private final okio.Buffer receiveBuffer;
    final okhttp3.internal.http2.Http2Stream this$0;

    static <clinit>():void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: okhttp3.internal.http2.Http2Stream
    }
    <init>(okhttp3.internal.http2.Http2Stream, long):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: okio.Buffer
        // type-ref: okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->receiveBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->maxByteCount:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.<init>():void
    }
    private updateConnectionFlowControl(long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.updateConnectionFlowControl(long):void
    }
    public close():void {
        // registers=9, insnsUnits=117, instructions=63, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.Headers
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.clear():void
        // invoke: okhttp3.internal.http2.Http2Stream.access$000(okhttp3.internal.http2.Http2Stream):java.util.Deque
        // invoke: java.util.Deque.isEmpty():boolean
        // invoke: okhttp3.internal.http2.Http2Stream.access$100(okhttp3.internal.http2.Http2Stream):okhttp3.internal.http2.Header$Listener
        // invoke: okhttp3.internal.http2.Http2Stream.access$000(okhttp3.internal.http2.Http2Stream):java.util.Deque
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: okhttp3.internal.http2.Http2Stream.access$000(okhttp3.internal.http2.Http2Stream):java.util.Deque
        // invoke: java.util.Deque.clear():void
        // invoke: okhttp3.internal.http2.Http2Stream.access$100(okhttp3.internal.http2.Http2Stream):okhttp3.internal.http2.Header$Listener
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSource.updateConnectionFlowControl(long):void
        // invoke: okhttp3.internal.http2.Http2Stream.cancelStreamIfNecessary():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.http2.Header$Listener.onHeaders(okhttp3.Headers):void
    }
    public read(okio.Buffer, long):long {
        // registers=21, insnsUnits=261, instructions=136, tries=5
        // const-string: "stream closed"
        // const-string: "byteCount < 0: "
        // type-ref: okhttp3.Headers
        // type-ref: okhttp3.internal.http2.StreamResetException
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Stream->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.enter():void
        // invoke: okhttp3.internal.http2.Http2Stream.access$000(okhttp3.internal.http2.Http2Stream):java.util.Deque
        // invoke: java.util.Deque.isEmpty():boolean
        // invoke: okhttp3.internal.http2.Http2Stream.access$100(okhttp3.internal.http2.Http2Stream):okhttp3.internal.http2.Header$Listener
        // invoke: okhttp3.internal.http2.Http2Stream.access$000(okhttp3.internal.http2.Http2Stream):java.util.Deque
        // invoke: java.util.Deque.removeFirst():java.lang.Object
        // invoke: okhttp3.internal.http2.Http2Stream.access$100(okhttp3.internal.http2.Http2Stream):okhttp3.internal.http2.Header$Listener
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.read(okio.Buffer, long):long
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Http2Connection.writeWindowUpdateLater(int, long):void
        // invoke: okhttp3.internal.http2.Http2Stream.waitForIo():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: okhttp3.internal.http2.Header$Listener.onHeaders(okhttp3.Headers):void
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSource.updateConnectionFlowControl(long):void
        // invoke: okhttp3.internal.http2.StreamResetException.<init>(okhttp3.internal.http2.ErrorCode):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    receive(okio.BufferedSource, long):void {
        // registers=15, insnsUnits=130, instructions=74, tries=4
        // type-ref: java.io.EOFException
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->maxByteCount:long
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.ErrorCode->FLOW_CONTROL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->receiveBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->receiveBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->receiveBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->readBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->receiveBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // invoke: okio.Buffer.size():long
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okhttp3.internal.http2.Http2Stream.closeLater(okhttp3.internal.http2.ErrorCode):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.read(okio.Buffer, long):long
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.clear():void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.writeAll(okio.Source):long
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSource.updateConnectionFlowControl(long):void
        // invoke: java.io.EOFException.<init>():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
    }
}
