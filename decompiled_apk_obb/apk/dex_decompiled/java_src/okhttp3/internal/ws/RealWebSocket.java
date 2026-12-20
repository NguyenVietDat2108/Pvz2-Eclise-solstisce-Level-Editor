package okhttp3.internal.ws;
// SourceFile: RealWebSocket.java from classes.dex
public final class RealWebSocket implements okhttp3.WebSocket, okhttp3.internal.ws.WebSocketReader$FrameCallback {
    static final boolean $assertionsDisabled;
    private static final long CANCEL_AFTER_CLOSE_MILLIS;
    private static final long MAX_QUEUE_SIZE;
    private static final java.util.List ONLY_HTTP1;
    private boolean awaitingPong;
    private okhttp3.Call call;
    private java.util.concurrent.ScheduledFuture cancelFuture;
    private boolean enqueuedClose;
    private java.util.concurrent.ScheduledExecutorService executor;
    private boolean failed;
    private final java.lang.String key;
    final okhttp3.WebSocketListener listener;
    private final java.util.ArrayDeque messageAndCloseQueue;
    private final okhttp3.Request originalRequest;
    private final long pingIntervalMillis;
    private final java.util.ArrayDeque pongQueue;
    private long queueSize;
    private final java.util.Random random;
    private okhttp3.internal.ws.WebSocketReader reader;
    private int receivedCloseCode;
    private java.lang.String receivedCloseReason;
    private int receivedPingCount;
    private int receivedPongCount;
    private int sentPingCount;
    private okhttp3.internal.ws.RealWebSocket$Streams streams;
    private okhttp3.internal.ws.WebSocketWriter writer;
    private final java.lang.Runnable writerRunnable;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.internal.ws.RealWebSocket->ONLY_HTTP1:java.util.List
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
    }
    public <init>(okhttp3.Request, okhttp3.WebSocketListener, java.util.Random, long):void {
        // registers=8, insnsUnits=92, instructions=43, tries=0
        // const-string: "GET"
        // const-string: "Request must be GET: "
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayDeque
        // type-ref: byte[]
        // type-ref: okhttp3.internal.ws.RealWebSocket$1
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.ws.RealWebSocket->pongQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseCode:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->originalRequest:okhttp3.Request
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // field-ref: okhttp3.internal.ws.RealWebSocket->random:java.util.Random
        // field-ref: okhttp3.internal.ws.RealWebSocket->pingIntervalMillis:long
        // field-ref: okhttp3.internal.ws.RealWebSocket->key:java.lang.String
        // field-ref: okhttp3.internal.ws.RealWebSocket->writerRunnable:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Random.nextBytes(byte[]):void
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
        // invoke: okhttp3.internal.ws.RealWebSocket$1.<init>(okhttp3.internal.ws.RealWebSocket):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private runWriter():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket->writerRunnable:java.lang.Runnable
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    private send(okio.ByteString, int):boolean {
        // registers=9, insnsUnits=65, instructions=39, tries=2
        // type-ref: okhttp3.internal.ws.RealWebSocket$Message
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->enqueuedClose:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->queueSize:long
        // field-ref: okhttp3.internal.ws.RealWebSocket->queueSize:long
        // field-ref: okhttp3.internal.ws.RealWebSocket->queueSize:long
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.ws.RealWebSocket.close(int, java.lang.String):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.ws.RealWebSocket$Message.<init>(int, okio.ByteString):void
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.ws.RealWebSocket.runWriter():void
    }
    awaitTermination(int, java.util.concurrent.TimeUnit):void {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.ScheduledExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
    }
    public cancel():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->call:okhttp3.Call
        // invoke: okhttp3.Call.cancel():void
    }
    checkResponse(okhttp3.Response):void {
        // registers=7, insnsUnits=208, instructions=93, tries=0
        // const-string: "'"
        // const-string: "Connection"
        // const-string: "Upgrade"
        // const-string: "websocket"
        // const-string: "Sec-WebSocket-Accept"
        // const-string: "258EAFA5-E914-47DA-95CA-C5AB0DC85B11"
        // const-string: "Expected 'Sec-WebSocket-Accept' header value '"
        // const-string: "' but was '"
        // const-string: "Expected 'Upgrade' header value 'websocket' but was '"
        // const-string: "Expected 'Connection' header value 'Upgrade' but was '"
        // const-string: "Expected HTTP 101 response but was '"
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.ws.RealWebSocket->key:java.lang.String
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.sha1():okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Response.code():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Response.message():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    public close(int, java.lang.String):boolean {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: okhttp3.internal.ws.RealWebSocket.close(int, java.lang.String, long):boolean
    }
    close(int, java.lang.String, long):boolean {
        // registers=11, insnsUnits=79, instructions=43, tries=1
        // const-string: "reason.size() > 123: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.internal.ws.RealWebSocket$Close
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->enqueuedClose:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->enqueuedClose:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // invoke: okhttp3.internal.ws.WebSocketProtocol.validateCloseCode(int):void
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.ws.RealWebSocket$Close.<init>(int, okio.ByteString, long):void
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.ws.RealWebSocket.runWriter():void
    }
    public connect(okhttp3.OkHttpClient):void {
        // registers=5, insnsUnits=86, instructions=42, tries=0
        // const-string: "Upgrade"
        // const-string: "websocket"
        // const-string: "Connection"
        // const-string: "Sec-WebSocket-Key"
        // const-string: "Sec-WebSocket-Version"
        // const-string: "13"
        // type-ref: okhttp3.internal.ws.RealWebSocket$2
        // field-ref: okhttp3.EventListener->NONE:okhttp3.EventListener
        // field-ref: okhttp3.internal.ws.RealWebSocket->ONLY_HTTP1:java.util.List
        // field-ref: okhttp3.internal.ws.RealWebSocket->originalRequest:okhttp3.Request
        // field-ref: okhttp3.internal.ws.RealWebSocket->key:java.lang.String
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.ws.RealWebSocket->call:okhttp3.Call
        // field-ref: okhttp3.internal.ws.RealWebSocket->call:okhttp3.Call
        // invoke: okhttp3.OkHttpClient.newBuilder():okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.eventListener(okhttp3.EventListener):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.protocols(java.util.List):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.build():okhttp3.OkHttpClient
        // invoke: okhttp3.Request.newBuilder():okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.internal.Internal.newWebSocketCall(okhttp3.OkHttpClient, okhttp3.Request):okhttp3.Call
        // invoke: okhttp3.Call.timeout():okio.Timeout
        // invoke: okio.Timeout.clearTimeout():okio.Timeout
        // invoke: okhttp3.internal.ws.RealWebSocket$2.<init>(okhttp3.internal.ws.RealWebSocket, okhttp3.Request):void
        // invoke: okhttp3.Call.enqueue(okhttp3.Callback):void
    }
    public failWebSocket(java.lang.Exception, okhttp3.Response):void {
        // registers=6, insnsUnits=48, instructions=28, tries=3
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket->cancelFuture:java.util.concurrent.ScheduledFuture
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
        // invoke: okhttp3.WebSocketListener.onFailure(okhttp3.WebSocket, java.lang.Throwable, okhttp3.Response):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    public initReaderAndWriter(java.lang.String, okhttp3.internal.ws.RealWebSocket$Streams):void {
        // registers=14, insnsUnits=77, instructions=40, tries=2
        // type-ref: okhttp3.internal.ws.WebSocketWriter
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: okhttp3.internal.ws.RealWebSocket$PingRunnable
        // type-ref: okhttp3.internal.ws.WebSocketReader
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->client:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.ws.RealWebSocket->random:java.util.Random
        // field-ref: okhttp3.internal.ws.RealWebSocket->writer:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket->pingIntervalMillis:long
        // field-ref: okhttp3.internal.ws.RealWebSocket->pingIntervalMillis:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->client:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.RealWebSocket->reader:okhttp3.internal.ws.WebSocketReader
        // invoke: okhttp3.internal.ws.WebSocketWriter.<init>(boolean, okio.BufferedSink, java.util.Random):void
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
        // invoke: okhttp3.internal.ws.RealWebSocket$PingRunnable.<init>(okhttp3.internal.ws.RealWebSocket):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: okhttp3.internal.ws.RealWebSocket.runWriter():void
        // invoke: okhttp3.internal.ws.WebSocketReader.<init>(boolean, okio.BufferedSource, okhttp3.internal.ws.WebSocketReader$FrameCallback):void
    }
    public loopReader():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseCode:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->reader:okhttp3.internal.ws.WebSocketReader
        // invoke: okhttp3.internal.ws.WebSocketReader.processNextFrame():void
    }
    public onReadClose(int, java.lang.String):void {
        // registers=6, insnsUnits=82, instructions=44, tries=3
        // const-string: "already closed"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseCode:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseCode:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseReason:java.lang.String
        // field-ref: okhttp3.internal.ws.RealWebSocket->enqueuedClose:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket->cancelFuture:java.util.concurrent.ScheduledFuture
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
        // invoke: okhttp3.WebSocketListener.onClosing(okhttp3.WebSocket, int, java.lang.String):void
        // invoke: okhttp3.WebSocketListener.onClosed(okhttp3.WebSocket, int, java.lang.String):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public onReadMessage(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // invoke: okhttp3.WebSocketListener.onMessage(okhttp3.WebSocket, java.lang.String):void
    }
    public onReadMessage(okio.ByteString):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // invoke: okhttp3.WebSocketListener.onMessage(okhttp3.WebSocket, okio.ByteString):void
    }
    public onReadPing(okio.ByteString):void {
        // registers=3, insnsUnits=39, instructions=23, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->enqueuedClose:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->pongQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedPingCount:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedPingCount:int
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.ws.RealWebSocket.runWriter():void
    }
    public onReadPong(okio.ByteString):void {
        // registers=2, insnsUnits=15, instructions=11, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedPongCount:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedPongCount:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->awaitingPong:boolean
    }
    pong(okio.ByteString):boolean {
        // registers=3, insnsUnits=35, instructions=22, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->enqueuedClose:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->pongQueue:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.ws.RealWebSocket.runWriter():void
    }
    processNextFrame():boolean {
        // registers=4, insnsUnits=19, instructions=12, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->reader:okhttp3.internal.ws.WebSocketReader
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseCode:int
        // invoke: okhttp3.internal.ws.WebSocketReader.processNextFrame():void
        // invoke: okhttp3.internal.ws.RealWebSocket.failWebSocket(java.lang.Exception, okhttp3.Response):void
    }
    public queueSize():long {
        // registers=3, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->queueSize:long
    }
    receivedPingCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedPingCount:int
    }
    receivedPongCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedPongCount:int
    }
    public request():okhttp3.Request {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->originalRequest:okhttp3.Request
    }
    public send(java.lang.String):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "text == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okhttp3.internal.ws.RealWebSocket.send(okio.ByteString, int):boolean
    }
    public send(okio.ByteString):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "bytes == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.ws.RealWebSocket.send(okio.ByteString, int):boolean
    }
    sentPingCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.ws.RealWebSocket->sentPingCount:int
    }
    tearDown():void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket->cancelFuture:java.util.concurrent.ScheduledFuture
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
        // invoke: java.util.concurrent.ScheduledExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
    }
    writeOneFrame():boolean {
        // registers=13, insnsUnits=179, instructions=106, tries=6
        // type-ref: okio.ByteString
        // type-ref: okhttp3.internal.ws.RealWebSocket$Close
        // type-ref: okhttp3.internal.ws.RealWebSocket$CancelRunnable
        // type-ref: okhttp3.internal.ws.RealWebSocket$Close
        // type-ref: okhttp3.internal.ws.RealWebSocket$Message
        // type-ref: okhttp3.internal.ws.RealWebSocket$Message
        // type-ref: okhttp3.internal.ws.RealWebSocket$Message
        // type-ref: okhttp3.internal.ws.RealWebSocket$Close
        // type-ref: okhttp3.internal.ws.RealWebSocket$Close
        // type-ref: java.lang.AssertionError
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->writer:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.RealWebSocket->pongQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->messageAndCloseQueue:java.util.ArrayDeque
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseCode:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->receivedCloseReason:java.lang.String
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket->streams:okhttp3.internal.ws.RealWebSocket$Streams
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket->executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.ws.RealWebSocket$Close->cancelAfterCloseMillis:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.ws.RealWebSocket->cancelFuture:java.util.concurrent.ScheduledFuture
        // field-ref: okhttp3.internal.ws.RealWebSocket$Message->data:okio.ByteString
        // field-ref: okhttp3.internal.ws.RealWebSocket$Message->formatOpcode:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->queueSize:long
        // field-ref: okhttp3.internal.ws.RealWebSocket->queueSize:long
        // field-ref: okhttp3.internal.ws.RealWebSocket$Close->code:int
        // field-ref: okhttp3.internal.ws.RealWebSocket$Close->reason:okio.ByteString
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
        // invoke: okhttp3.internal.ws.RealWebSocket$CancelRunnable.<init>(okhttp3.internal.ws.RealWebSocket):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: okhttp3.internal.ws.WebSocketWriter.writePong(okio.ByteString):void
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.ws.WebSocketWriter.newMessageSink(int, long):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okio.BufferedSink.write(okio.ByteString):okio.BufferedSink
        // invoke: okio.BufferedSink.close():void
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.internal.ws.WebSocketWriter.writeClose(int, okio.ByteString):void
        // invoke: okhttp3.WebSocketListener.onClosed(okhttp3.WebSocket, int, java.lang.String):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    writePingFrame():void {
        // registers=8, insnsUnits=86, instructions=47, tries=3
        // const-string: "sent ping but didn't receive pong within "
        // const-string: "ms (after "
        // const-string: " successful ping/pongs)"
        // type-ref: java.net.SocketTimeoutException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.ws.RealWebSocket->failed:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->writer:okhttp3.internal.ws.WebSocketWriter
        // field-ref: okhttp3.internal.ws.RealWebSocket->awaitingPong:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->sentPingCount:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->sentPingCount:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->sentPingCount:int
        // field-ref: okhttp3.internal.ws.RealWebSocket->awaitingPong:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket->pingIntervalMillis:long
        // field-ref: okio.ByteString->EMPTY:okio.ByteString
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.SocketTimeoutException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.ws.RealWebSocket.failWebSocket(java.lang.Exception, okhttp3.Response):void
        // invoke: okhttp3.internal.ws.WebSocketWriter.writePing(okio.ByteString):void
        // invoke: okhttp3.internal.ws.RealWebSocket.failWebSocket(java.lang.Exception, okhttp3.Response):void
    }
}
