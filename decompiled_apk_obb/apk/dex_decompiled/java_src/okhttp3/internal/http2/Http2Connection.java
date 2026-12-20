package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
public final class Http2Connection implements java.io.Closeable {
    static final boolean $assertionsDisabled;
    static final int AWAIT_PING;
    static final int DEGRADED_PING;
    static final long DEGRADED_PONG_TIMEOUT_NS;
    static final int INTERVAL_PING;
    static final int OKHTTP_CLIENT_WINDOW_SIZE;
    private static final java.util.concurrent.ExecutorService listenerExecutor;
    private long awaitPingsSent;
    private long awaitPongsReceived;
    long bytesLeftInWriteWindow;
    final boolean client;
    final java.util.Set currentPushRequests;
    private long degradedPingsSent;
    private long degradedPongDeadlineNs;
    private long degradedPongsReceived;
    final java.lang.String hostname;
    private long intervalPingsSent;
    private long intervalPongsReceived;
    int lastGoodStreamId;
    final okhttp3.internal.http2.Http2Connection$Listener listener;
    int nextStreamId;
    okhttp3.internal.http2.Settings okHttpSettings;
    final okhttp3.internal.http2.Settings peerSettings;
    private final java.util.concurrent.ExecutorService pushExecutor;
    final okhttp3.internal.http2.PushObserver pushObserver;
    final okhttp3.internal.http2.Http2Connection$ReaderRunnable readerRunnable;
    private boolean shutdown;
    final java.net.Socket socket;
    final java.util.Map streams;
    long unacknowledgedBytesRead;
    final okhttp3.internal.http2.Http2Writer writer;
    private final java.util.concurrent.ScheduledExecutorService writerExecutor;

    static <clinit>():void {
        // registers=9, insnsUnits=29, instructions=15, tries=0
        // const-string: "OkHttp Http2Connection"
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.SynchronousQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.http2.Http2Connection->listenerExecutor:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.SynchronousQueue.<init>():void
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
    <init>(okhttp3.internal.http2.Http2Connection$Builder):void {
        // registers=25, insnsUnits=225, instructions=111, tries=0
        // const-string: "OkHttp %s Writer"
        // const-string: "OkHttp %s Push Observer"
        // type-ref: java.util.LinkedHashMap
        // type-ref: okhttp3.internal.http2.Settings
        // type-ref: okhttp3.internal.http2.Settings
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: java.lang.Object[]
        // type-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: java.lang.Object[]
        // type-ref: okhttp3.internal.http2.Http2Writer
        // type-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // type-ref: okhttp3.internal.http2.Http2Reader
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongDeadlineNs:long
        // field-ref: okhttp3.internal.http2.Http2Connection->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection->currentPushRequests:java.util.Set
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pushObserver:okhttp3.internal.http2.PushObserver
        // field-ref: okhttp3.internal.http2.Http2Connection->pushObserver:okhttp3.internal.http2.PushObserver
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->listener:okhttp3.internal.http2.Http2Connection$Listener
        // field-ref: okhttp3.internal.http2.Http2Connection->listener:okhttp3.internal.http2.Http2Connection$Listener
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->hostname:java.lang.String
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // field-ref: okhttp3.internal.http2.Http2Connection->writerExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pingIntervalMillis:int
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pingIntervalMillis:int
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pingIntervalMillis:int
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.http2.Http2Connection->pushExecutor:java.util.concurrent.ExecutorService
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->socket:java.net.Socket
        // field-ref: okhttp3.internal.http2.Http2Connection->socket:java.net.Socket
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Connection->readerRunnable:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: okhttp3.internal.http2.Settings.<init>():void
        // invoke: okhttp3.internal.http2.Settings.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: okhttp3.internal.http2.Settings.set(int, int):okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
        // invoke: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable.<init>(okhttp3.internal.http2.Http2Connection):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: okhttp3.internal.http2.Settings.set(int, int):okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.http2.Settings.set(int, int):okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Http2Writer.<init>(okio.BufferedSink, boolean):void
        // invoke: okhttp3.internal.http2.Http2Reader.<init>(okio.BufferedSource, boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection$ReaderRunnable.<init>(okhttp3.internal.http2.Http2Connection, okhttp3.internal.http2.Http2Reader):void
    }
    static access$000(okhttp3.internal.http2.Http2Connection):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.internal.http2.Http2Connection.failConnection():void
    }
    static access$100(okhttp3.internal.http2.Http2Connection):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPongsReceived:long
    }
    static access$108(okhttp3.internal.http2.Http2Connection):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPongsReceived:long
    }
    static access$200(okhttp3.internal.http2.Http2Connection):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPingsSent:long
    }
    static access$208(okhttp3.internal.http2.Http2Connection):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->intervalPingsSent:long
    }
    static access$300(okhttp3.internal.http2.Http2Connection):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
    }
    static access$302(okhttp3.internal.http2.Http2Connection, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
    }
    static access$400():java.util.concurrent.ExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->listenerExecutor:java.util.concurrent.ExecutorService
    }
    static access$500(okhttp3.internal.http2.Http2Connection):java.util.concurrent.ScheduledExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->writerExecutor:java.util.concurrent.ScheduledExecutorService
    }
    static access$608(okhttp3.internal.http2.Http2Connection):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongsReceived:long
    }
    static access$708(okhttp3.internal.http2.Http2Connection):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPongsReceived:long
    }
    private failConnection():void {
        // registers=3, insnsUnits=8, instructions=4, tries=1
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Connection.close(okhttp3.internal.http2.ErrorCode, okhttp3.internal.http2.ErrorCode):void
    }
    private newStream(int, java.util.List, boolean):okhttp3.internal.http2.Http2Stream {
        // registers=14, insnsUnits=121, instructions=68, tries=6
        // const-string: "client streams shouldn't have associated stream IDs"
        // type-ref: okhttp3.internal.http2.Http2Stream
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: okhttp3.internal.http2.ConnectionShutdownException
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.ErrorCode->REFUSED_STREAM:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Stream->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Http2Connection.shutdown(okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Stream.<init>(int, okhttp3.internal.http2.Http2Connection, boolean, boolean, okhttp3.Headers):void
        // invoke: okhttp3.internal.http2.Http2Stream.isOpen():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.http2.Http2Writer.synStream(boolean, int, int, java.util.List):void
        // invoke: okhttp3.internal.http2.Http2Writer.pushPromise(int, int, java.util.List):void
        // invoke: okhttp3.internal.http2.Http2Writer.flush():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http2.ConnectionShutdownException.<init>():void
    }
    private pushExecutorExecute(okhttp3.internal.NamedRunnable):void {
        // registers=3, insnsUnits=15, instructions=10, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->pushExecutor:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    awaitPong():void {
        // registers=6, insnsUnits=20, instructions=14, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPingsSent:long
        // invoke: java.lang.Object.wait():void
    }
    public close():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.ErrorCode->NO_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Connection.close(okhttp3.internal.http2.ErrorCode, okhttp3.internal.http2.ErrorCode):void
    }
    close(okhttp3.internal.http2.ErrorCode, okhttp3.internal.http2.ErrorCode):void {
        // registers=7, insnsUnits=97, instructions=57, tries=6
        // type-ref: okhttp3.internal.http2.Http2Stream[]
        // type-ref: okhttp3.internal.http2.Http2Stream[]
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->socket:java.net.Socket
        // field-ref: okhttp3.internal.http2.Http2Connection->writerExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.http2.Http2Connection->pushExecutor:java.util.concurrent.ExecutorService
        // invoke: okhttp3.internal.http2.Http2Connection.shutdown(okhttp3.internal.http2.ErrorCode):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Map.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Map.clear():void
        // invoke: okhttp3.internal.http2.Http2Stream.close(okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Writer.close():void
        // invoke: java.net.Socket.close():void
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
    public flush():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Http2Writer.flush():void
    }
    public getProtocol():okhttp3.Protocol {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Protocol->HTTP_2:okhttp3.Protocol
    }
    getStream(int):okhttp3.internal.http2.Http2Stream {
        // registers=3, insnsUnits=18, instructions=12, tries=1
        // type-ref: okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public isHealthy(long):boolean {
        // registers=9, insnsUnits=30, instructions=21, tries=2
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongDeadlineNs:long
    }
    public maxConcurrentStreams():int {
        // registers=3, insnsUnits=15, instructions=10, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.http2.Settings.getMaxConcurrentStreams(int):int
    }
    public newStream(java.util.List, boolean):okhttp3.internal.http2.Http2Stream {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.internal.http2.Http2Connection.newStream(int, java.util.List, boolean):okhttp3.internal.http2.Http2Stream
    }
    public openStreamCount():int {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // invoke: java.util.Map.size():int
    }
    pushDataLater(int, okio.BufferedSource, int, boolean):void {
        // registers=13, insnsUnits=81, instructions=41, tries=0
        // const-string: "OkHttp %s Push Data[%s]"
        // const-string: " != "
        // type-ref: okio.Buffer
        // type-ref: okhttp3.internal.http2.Http2Connection$6
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.BufferedSource.require(long):void
        // invoke: okio.BufferedSource.read(okio.Buffer, long):long
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$6.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, okio.Buffer, int, boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection.pushExecutorExecute(okhttp3.internal.NamedRunnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    pushHeadersLater(int, java.util.List, boolean):void {
        // registers=12, insnsUnits=31, instructions=19, tries=1
        // const-string: "OkHttp %s Push Headers[%s]"
        // type-ref: okhttp3.internal.http2.Http2Connection$5
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$5.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, java.util.List, boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection.pushExecutorExecute(okhttp3.internal.NamedRunnable):void
    }
    pushRequestLater(int, java.util.List):void {
        // registers=11, insnsUnits=63, instructions=37, tries=3
        // const-string: "OkHttp %s Push Request[%s]"
        // type-ref: okhttp3.internal.http2.Http2Connection$4
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection->currentPushRequests:java.util.Set
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection->currentPushRequests:java.util.Set
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.writeSynResetLater(int, okhttp3.internal.http2.ErrorCode):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$4.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, java.util.List):void
        // invoke: okhttp3.internal.http2.Http2Connection.pushExecutorExecute(okhttp3.internal.NamedRunnable):void
    }
    pushResetLater(int, okhttp3.internal.http2.ErrorCode):void {
        // registers=10, insnsUnits=30, instructions=18, tries=0
        // const-string: "OkHttp %s Push Reset[%s]"
        // type-ref: okhttp3.internal.http2.Http2Connection$7
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$7.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Connection.pushExecutorExecute(okhttp3.internal.NamedRunnable):void
    }
    public pushStream(int, java.util.List, boolean):okhttp3.internal.http2.Http2Stream {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "Client cannot push requests."
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http2.Http2Connection->client:boolean
        // invoke: okhttp3.internal.http2.Http2Connection.newStream(int, java.util.List, boolean):okhttp3.internal.http2.Http2Stream
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    pushedStream(int):boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
    }
    removeStream(int):okhttp3.internal.http2.Http2Stream {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
    }
    sendDegradedPingLater():void {
        // registers=7, insnsUnits=51, instructions=30, tries=3
        // const-string: "OkHttp %s ping"
        // type-ref: okhttp3.internal.http2.Http2Connection$3
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongsReceived:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->degradedPongDeadlineNs:long
        // field-ref: okhttp3.internal.http2.Http2Connection->writerExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: java.lang.System.nanoTime():long
        // invoke: okhttp3.internal.http2.Http2Connection$3.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    public setSettings(okhttp3.internal.http2.Settings):void {
        // registers=4, insnsUnits=33, instructions=21, tries=5
        // type-ref: okhttp3.internal.http2.ConnectionShutdownException
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Settings.merge(okhttp3.internal.http2.Settings):void
        // invoke: okhttp3.internal.http2.Http2Writer.settings(okhttp3.internal.http2.Settings):void
        // invoke: okhttp3.internal.http2.ConnectionShutdownException.<init>():void
    }
    public shutdown(okhttp3.internal.http2.ErrorCode):void {
        // registers=6, insnsUnits=32, instructions=23, tries=7
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->shutdown:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection->lastGoodStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.Util->EMPTY_BYTE_ARRAY:byte[]
        // invoke: okhttp3.internal.http2.Http2Writer.goAway(int, okhttp3.internal.http2.ErrorCode, byte[]):void
    }
    public start():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.internal.http2.Http2Connection.start(boolean):void
    }
    start(boolean):void {
        // registers=7, insnsUnits=44, instructions=21, tries=0
        // type-ref: java.lang.Thread
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->readerRunnable:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // invoke: okhttp3.internal.http2.Http2Writer.connectionPreface():void
        // invoke: okhttp3.internal.http2.Http2Writer.settings(okhttp3.internal.http2.Settings):void
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Http2Writer.windowUpdate(int, long):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    updateConnectionFlowControl(long):void {
        // registers=6, insnsUnits=34, instructions=21, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Connection->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Connection->okHttpSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection->unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Connection->unacknowledgedBytesRead:long
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Http2Connection.writeWindowUpdateLater(int, long):void
    }
    public writeData(int, boolean, okio.Buffer, long):void {
        // registers=14, insnsUnits=104, instructions=59, tries=3
        // const-string: "stream closed"
        // type-ref: java.io.IOException
        // type-ref: java.io.InterruptedIOException
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Http2Writer.data(boolean, int, okio.Buffer, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Object.wait():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http2.Http2Writer.maxDataLength():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okhttp3.internal.http2.Http2Writer.data(boolean, int, okio.Buffer, int):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.io.InterruptedIOException.<init>():void
    }
    writePing():void {
        // registers=5, insnsUnits=21, instructions=14, tries=2
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPingsSent:long
        // field-ref: okhttp3.internal.http2.Http2Connection->awaitPingsSent:long
        // invoke: okhttp3.internal.http2.Http2Connection.writePing(boolean, int, int):void
    }
    writePing(boolean, int, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Http2Writer.ping(boolean, int, int):void
        // invoke: okhttp3.internal.http2.Http2Connection.failConnection():void
    }
    writePingAndAwaitPong():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: okhttp3.internal.http2.Http2Connection.writePing():void
        // invoke: okhttp3.internal.http2.Http2Connection.awaitPong():void
    }
    writeSynReply(int, boolean, java.util.List):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Http2Writer.synReply(boolean, int, java.util.List):void
    }
    writeSynReset(int, okhttp3.internal.http2.ErrorCode):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // invoke: okhttp3.internal.http2.Http2Writer.rstStream(int, okhttp3.internal.http2.ErrorCode):void
    }
    writeSynResetLater(int, okhttp3.internal.http2.ErrorCode):void {
        // registers=11, insnsUnits=32, instructions=19, tries=1
        // const-string: "OkHttp %s stream %d"
        // type-ref: okhttp3.internal.http2.Http2Connection$1
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection->writerExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$1.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, okhttp3.internal.http2.ErrorCode):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    writeWindowUpdateLater(int, long):void {
        // registers=13, insnsUnits=32, instructions=19, tries=1
        // const-string: "OkHttp Window Update %s stream %d"
        // type-ref: okhttp3.internal.http2.Http2Connection$2
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection->writerExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$2.<init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, long):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
}
