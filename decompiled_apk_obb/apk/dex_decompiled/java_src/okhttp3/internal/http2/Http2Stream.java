package okhttp3.internal.http2;
// SourceFile: Http2Stream.java from classes.dex
public final class Http2Stream {
    static final boolean $assertionsDisabled;
    long bytesLeftInWriteWindow;
    final okhttp3.internal.http2.Http2Connection connection;
    okhttp3.internal.http2.ErrorCode errorCode;
    private boolean hasResponseHeaders;
    private okhttp3.internal.http2.Header$Listener headersListener;
    private final java.util.Deque headersQueue;
    final int id;
    final okhttp3.internal.http2.Http2Stream$StreamTimeout readTimeout;
    final okhttp3.internal.http2.Http2Stream$FramingSink sink;
    private final okhttp3.internal.http2.Http2Stream$FramingSource source;
    long unacknowledgedBytesRead;
    final okhttp3.internal.http2.Http2Stream$StreamTimeout writeTimeout;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(int, okhttp3.internal.http2.Http2Connection, boolean, boolean, okhttp3.Headers):void {
        // registers=9, insnsUnits=114, instructions=56, tries=0
        // const-string: "connection == null"
        // const-string: "locally-initiated streams shouldn't have headers yet"
        // const-string: "remotely-initiated streams should have headers"
        // type-ref: java.util.ArrayDeque
        // type-ref: okhttp3.internal.http2.Http2Stream$StreamTimeout
        // type-ref: okhttp3.internal.http2.Http2Stream$StreamTimeout
        // type-ref: okhttp3.internal.http2.Http2Stream$FramingSource
        // type-ref: okhttp3.internal.http2.Http2Stream$FramingSink
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http2.Http2Stream->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.<init>(okhttp3.internal.http2.Http2Stream):void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.<init>(okhttp3.internal.http2.Http2Stream):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSource.<init>(okhttp3.internal.http2.Http2Stream, long):void
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSink.<init>(okhttp3.internal.http2.Http2Stream):void
        // invoke: java.util.Deque.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Http2Stream.isLocallyInitiated():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http2.Http2Stream.isLocallyInitiated():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static access$000(okhttp3.internal.http2.Http2Stream):java.util.Deque {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
    }
    static access$100(okhttp3.internal.http2.Http2Stream):okhttp3.internal.http2.Header$Listener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->headersListener:okhttp3.internal.http2.Header$Listener
    }
    private closeInternal(okhttp3.internal.http2.ErrorCode):boolean {
        // registers=4, insnsUnits=40, instructions=25, tries=2
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Connection.removeStream(int):okhttp3.internal.http2.Http2Stream
    }
    addBytesToWriteWindow(long):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // invoke: java.lang.Object.notifyAll():void
    }
    cancelStreamIfNecessary():void {
        // registers=3, insnsUnits=54, instructions=31, tries=2
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->closed:boolean
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // invoke: okhttp3.internal.http2.Http2Stream.isOpen():boolean
        // invoke: okhttp3.internal.http2.Http2Stream.close(okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Connection.removeStream(int):okhttp3.internal.http2.Http2Stream
    }
    checkOutNotClosed():void {
        // registers=3, insnsUnits=41, instructions=21, tries=0
        // const-string: "stream finished"
        // const-string: "stream closed"
        // type-ref: okhttp3.internal.http2.StreamResetException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.StreamResetException.<init>(okhttp3.internal.http2.ErrorCode):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public close(okhttp3.internal.http2.ErrorCode):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // invoke: okhttp3.internal.http2.Http2Stream.closeInternal(okhttp3.internal.http2.ErrorCode):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.writeSynReset(int, okhttp3.internal.http2.ErrorCode):void
    }
    public closeLater(okhttp3.internal.http2.ErrorCode):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // invoke: okhttp3.internal.http2.Http2Stream.closeInternal(okhttp3.internal.http2.ErrorCode):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.writeSynResetLater(int, okhttp3.internal.http2.ErrorCode):void
    }
    public getConnection():okhttp3.internal.http2.Http2Connection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
    }
    public getErrorCode():okhttp3.internal.http2.ErrorCode {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
    }
    public getSink():okio.Sink {
        // registers=3, insnsUnits=27, instructions=17, tries=2
        // const-string: "reply before requesting the sink"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http2.Http2Stream->hasResponseHeaders:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // invoke: okhttp3.internal.http2.Http2Stream.isLocallyInitiated():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getSource():okio.Source {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
    }
    public isLocallyInitiated():boolean {
        // registers=5, insnsUnits=19, instructions=14, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->client:boolean
    }
    public isOpen():boolean {
        // registers=3, insnsUnits=44, instructions=28, tries=2
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->hasResponseHeaders:boolean
    }
    public readTimeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
    }
    receiveData(okio.BufferedSource, int):void {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // invoke: okhttp3.internal.http2.Http2Stream$FramingSource.receive(okio.BufferedSource, long):void
    }
    receiveFin():void {
        // registers=3, insnsUnits=27, instructions=16, tries=2
        // field-ref: okhttp3.internal.http2.Http2Stream->source:okhttp3.internal.http2.Http2Stream$FramingSource
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSource->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // invoke: okhttp3.internal.http2.Http2Stream.isOpen():boolean
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Connection.removeStream(int):okhttp3.internal.http2.Http2Stream
    }
    receiveHeaders(java.util.List):void {
        // registers=3, insnsUnits=34, instructions=19, tries=2
        // field-ref: okhttp3.internal.http2.Http2Stream->hasResponseHeaders:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // invoke: okhttp3.internal.Util.toHeaders(java.util.List):okhttp3.Headers
        // invoke: java.util.Deque.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Http2Stream.isOpen():boolean
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Connection.removeStream(int):okhttp3.internal.http2.Http2Stream
    }
    receiveRstStream(okhttp3.internal.http2.ErrorCode):void {
        // registers=3, insnsUnits=15, instructions=10, tries=1
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // invoke: java.lang.Object.notifyAll():void
    }
    public setHeadersListener(okhttp3.internal.http2.Header$Listener):void {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // field-ref: okhttp3.internal.http2.Http2Stream->headersListener:okhttp3.internal.http2.Header$Listener
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
        // invoke: java.util.Deque.isEmpty():boolean
        // invoke: java.lang.Object.notifyAll():void
    }
    public takeHeaders():okhttp3.Headers {
        // registers=3, insnsUnits=65, instructions=36, tries=4
        // type-ref: okhttp3.Headers
        // type-ref: okhttp3.internal.http2.StreamResetException
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
        // field-ref: okhttp3.internal.http2.Http2Stream->headersQueue:java.util.Deque
        // field-ref: okhttp3.internal.http2.Http2Stream->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream->readTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.enter():void
        // invoke: java.util.Deque.isEmpty():boolean
        // invoke: okhttp3.internal.http2.Http2Stream.waitForIo():void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
        // invoke: java.util.Deque.isEmpty():boolean
        // invoke: java.util.Deque.removeFirst():java.lang.Object
        // invoke: okhttp3.internal.http2.StreamResetException.<init>(okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exitAndThrowIfTimedOut():void
    }
    waitForIo():void {
        // registers=2, insnsUnits=17, instructions=8, tries=1
        // type-ref: java.io.InterruptedIOException
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.io.InterruptedIOException.<init>():void
    }
    public writeHeaders(java.util.List, boolean):void {
        // registers=11, insnsUnits=63, instructions=41, tries=3
        // const-string: "headers == null"
        // field-ref: okhttp3.internal.http2.Http2Stream->hasResponseHeaders:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->sink:okhttp3.internal.http2.Http2Stream$FramingSink
        // field-ref: okhttp3.internal.http2.Http2Stream$FramingSink->finished:boolean
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Stream->id:int
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.http2.Http2Connection.writeSynReply(int, boolean, java.util.List):void
        // invoke: okhttp3.internal.http2.Http2Connection.flush():void
    }
    public writeTimeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream->writeTimeout:okhttp3.internal.http2.Http2Stream$StreamTimeout
    }
}
