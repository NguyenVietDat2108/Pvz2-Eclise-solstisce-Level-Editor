package okhttp3.internal.connection;
// SourceFile: StreamAllocation.java from classes2.dex
public final class StreamAllocation {
    static final boolean $assertionsDisabled;
    public final okhttp3.Address address;
    public final okhttp3.Call call;
    private final java.lang.Object callStackTrace;
    private boolean canceled;
    private okhttp3.internal.http.HttpCodec codec;
    private okhttp3.internal.connection.RealConnection connection;
    private final okhttp3.ConnectionPool connectionPool;
    public final okhttp3.EventListener eventListener;
    private int refusedStreamCount;
    private boolean released;
    private boolean reportedAcquired;
    private okhttp3.Route route;
    private okhttp3.internal.connection.RouteSelector$Selection routeSelection;
    private final okhttp3.internal.connection.RouteSelector routeSelector;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.Call, okhttp3.EventListener, java.lang.Object):void {
        // registers=7, insnsUnits=25, instructions=12, tries=0
        // type-ref: okhttp3.internal.connection.RouteSelector
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelector:okhttp3.internal.connection.RouteSelector
        // field-ref: okhttp3.internal.connection.StreamAllocation->callStackTrace:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.connection.StreamAllocation.routeDatabase():okhttp3.internal.connection.RouteDatabase
        // invoke: okhttp3.internal.connection.RouteSelector.<init>(okhttp3.Address, okhttp3.internal.connection.RouteDatabase, okhttp3.Call, okhttp3.EventListener):void
    }
    private deallocate(boolean, boolean, boolean):java.net.Socket {
        // registers=5, insnsUnits=79, instructions=42, tries=0
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.connection.StreamAllocation->released:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.connection.StreamAllocation->released:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->idleAtNanos:long
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.StreamAllocation.release(okhttp3.internal.connection.RealConnection):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: okhttp3.internal.Internal.connectionBecameIdle(okhttp3.ConnectionPool, okhttp3.internal.connection.RealConnection):boolean
        // invoke: okhttp3.internal.connection.RealConnection.socket():java.net.Socket
    }
    private findConnection(int, int, int, int, boolean):okhttp3.internal.connection.RealConnection {
        // registers=24, insnsUnits=320, instructions=175, tries=6
        // const-string: "Canceled"
        // const-string: "Canceled"
        // const-string: "codec != null"
        // const-string: "released"
        // type-ref: okhttp3.Route
        // type-ref: okhttp3.internal.connection.RealConnection
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->released:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.connection.StreamAllocation->canceled:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->reportedAcquired:boolean
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelection:okhttp3.internal.connection.RouteSelector$Selection
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelector:okhttp3.internal.connection.RouteSelector
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelection:okhttp3.internal.connection.RouteSelector$Selection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->canceled:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelection:okhttp3.internal.connection.RouteSelector$Selection
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelection:okhttp3.internal.connection.RouteSelector$Selection
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->refusedStreamCount:int
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->reportedAcquired:boolean
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // invoke: okhttp3.internal.connection.StreamAllocation.releaseIfNoNewStreams():java.net.Socket
        // invoke: okhttp3.internal.Internal.get(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation, okhttp3.Route):okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.EventListener.connectionReleased(okhttp3.Call, okhttp3.Connection):void
        // invoke: okhttp3.EventListener.connectionAcquired(okhttp3.Call, okhttp3.Connection):void
        // invoke: okhttp3.internal.connection.RealConnection.route():okhttp3.Route
        // invoke: okhttp3.internal.connection.RouteSelector$Selection.hasNext():boolean
        // invoke: okhttp3.internal.connection.RouteSelector.next():okhttp3.internal.connection.RouteSelector$Selection
        // invoke: okhttp3.internal.connection.RouteSelector$Selection.getAll():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.internal.Internal.get(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation, okhttp3.Route):okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RouteSelector$Selection.next():okhttp3.Route
        // invoke: okhttp3.internal.connection.RealConnection.<init>(okhttp3.ConnectionPool, okhttp3.Route):void
        // invoke: okhttp3.internal.connection.StreamAllocation.acquire(okhttp3.internal.connection.RealConnection, boolean):void
        // invoke: okhttp3.EventListener.connectionAcquired(okhttp3.Call, okhttp3.Connection):void
        // invoke: okhttp3.internal.connection.RealConnection.connect(int, int, int, int, boolean, okhttp3.Call, okhttp3.EventListener):void
        // invoke: okhttp3.internal.connection.StreamAllocation.routeDatabase():okhttp3.internal.connection.RouteDatabase
        // invoke: okhttp3.internal.connection.RealConnection.route():okhttp3.Route
        // invoke: okhttp3.internal.connection.RouteDatabase.connected(okhttp3.Route):void
        // invoke: okhttp3.internal.Internal.put(okhttp3.ConnectionPool, okhttp3.internal.connection.RealConnection):void
        // invoke: okhttp3.internal.connection.RealConnection.isMultiplexed():boolean
        // invoke: okhttp3.internal.Internal.deduplicate(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation):java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.EventListener.connectionAcquired(okhttp3.Call, okhttp3.Connection):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private findHealthyConnection(int, int, int, int, boolean, boolean):okhttp3.internal.connection.RealConnection {
        // registers=10, insnsUnits=36, instructions=23, tries=2
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.RealConnection->successCount:int
        // invoke: okhttp3.internal.connection.StreamAllocation.findConnection(int, int, int, int, boolean):okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.isMultiplexed():boolean
        // invoke: okhttp3.internal.connection.RealConnection.isHealthy(boolean):boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.noNewStreams():void
    }
    private release(okhttp3.internal.connection.RealConnection):void {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.lang.ref.Reference
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.ref.Reference.get():java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    private releaseIfNoNewStreams():java.net.Socket {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.deallocate(boolean, boolean, boolean):java.net.Socket
    }
    private routeDatabase():okhttp3.internal.connection.RouteDatabase {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // invoke: okhttp3.internal.Internal.routeDatabase(okhttp3.ConnectionPool):okhttp3.internal.connection.RouteDatabase
    }
    public acquire(okhttp3.internal.connection.RealConnection, boolean):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: okhttp3.internal.connection.StreamAllocation$StreamAllocationReference
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->reportedAcquired:boolean
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.StreamAllocation->callStackTrace:java.lang.Object
        // invoke: okhttp3.internal.connection.StreamAllocation$StreamAllocationReference.<init>(okhttp3.internal.connection.StreamAllocation, java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public cancel():void {
        // registers=4, insnsUnits=26, instructions=16, tries=2
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->canceled:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.http.HttpCodec.cancel():void
        // invoke: okhttp3.internal.connection.RealConnection.cancel():void
    }
    public codec():okhttp3.internal.http.HttpCodec {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
    }
    public connection():okhttp3.internal.connection.RealConnection {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
    }
    public hasMoreRoutes():boolean {
        // registers=2, insnsUnits=27, instructions=16, tries=0
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelection:okhttp3.internal.connection.RouteSelector$Selection
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelector:okhttp3.internal.connection.RouteSelector
        // invoke: okhttp3.internal.connection.RouteSelector$Selection.hasNext():boolean
        // invoke: okhttp3.internal.connection.RouteSelector.hasNext():boolean
    }
    public newStream(okhttp3.OkHttpClient, okhttp3.Interceptor$Chain, boolean):okhttp3.internal.http.HttpCodec {
        // registers=11, insnsUnits=47, instructions=28, tries=3
        // type-ref: okhttp3.internal.connection.RouteException
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // invoke: okhttp3.Interceptor$Chain.connectTimeoutMillis():int
        // invoke: okhttp3.Interceptor$Chain.readTimeoutMillis():int
        // invoke: okhttp3.Interceptor$Chain.writeTimeoutMillis():int
        // invoke: okhttp3.OkHttpClient.pingIntervalMillis():int
        // invoke: okhttp3.OkHttpClient.retryOnConnectionFailure():boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.findHealthyConnection(int, int, int, int, boolean, boolean):okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.newCodec(okhttp3.OkHttpClient, okhttp3.Interceptor$Chain, okhttp3.internal.connection.StreamAllocation):okhttp3.internal.http.HttpCodec
        // invoke: okhttp3.internal.connection.RouteException.<init>(java.io.IOException):void
    }
    public noNewStreams():void {
        // registers=5, insnsUnits=33, instructions=20, tries=2
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // invoke: okhttp3.internal.connection.StreamAllocation.deallocate(boolean, boolean, boolean):java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.EventListener.connectionReleased(okhttp3.Call, okhttp3.Connection):void
    }
    public release():void {
        // registers=6, insnsUnits=48, instructions=27, tries=2
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // invoke: okhttp3.internal.connection.StreamAllocation.deallocate(boolean, boolean, boolean):java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.internal.Internal.timeoutExit(okhttp3.Call, java.io.IOException):java.io.IOException
        // invoke: okhttp3.EventListener.connectionReleased(okhttp3.Call, okhttp3.Connection):void
        // invoke: okhttp3.EventListener.callEnd(okhttp3.Call):void
    }
    public releaseAndAcquire(okhttp3.internal.connection.RealConnection):java.net.Socket {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.lang.ref.Reference
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.internal.connection.StreamAllocation.deallocate(boolean, boolean, boolean):java.net.Socket
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public route():okhttp3.Route {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
    }
    public streamFailed(java.io.IOException):void {
        // registers=8, insnsUnits=104, instructions=59, tries=2
        // type-ref: okhttp3.internal.http2.StreamResetException
        // type-ref: okhttp3.internal.http2.StreamResetException
        // type-ref: okhttp3.internal.http2.ConnectionShutdownException
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.http2.StreamResetException->errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->REFUSED_STREAM:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.connection.StreamAllocation->refusedStreamCount:int
        // field-ref: okhttp3.internal.connection.StreamAllocation->refusedStreamCount:int
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->successCount:int
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->routeSelector:okhttp3.internal.connection.RouteSelector
        // field-ref: okhttp3.internal.connection.StreamAllocation->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->reportedAcquired:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // invoke: okhttp3.internal.connection.RealConnection.isMultiplexed():boolean
        // invoke: okhttp3.internal.connection.RouteSelector.connectFailed(okhttp3.Route, java.io.IOException):void
        // invoke: okhttp3.internal.connection.StreamAllocation.deallocate(boolean, boolean, boolean):java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.EventListener.connectionReleased(okhttp3.Call, okhttp3.Connection):void
    }
    public streamFinished(boolean, okhttp3.internal.http.HttpCodec, long, java.io.IOException):void {
        // registers=8, insnsUnits=125, instructions=63, tries=2
        // const-string: "expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->successCount:int
        // field-ref: okhttp3.internal.connection.RealConnection->successCount:int
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.StreamAllocation->released:boolean
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.StreamAllocation->codec:okhttp3.internal.http.HttpCodec
        // invoke: okhttp3.EventListener.responseBodyEnd(okhttp3.Call, long):void
        // invoke: okhttp3.internal.connection.StreamAllocation.deallocate(boolean, boolean, boolean):java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.EventListener.connectionReleased(okhttp3.Call, okhttp3.Connection):void
        // invoke: okhttp3.internal.Internal.timeoutExit(okhttp3.Call, java.io.IOException):java.io.IOException
        // invoke: okhttp3.EventListener.callFailed(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.internal.Internal.timeoutExit(okhttp3.Call, java.io.IOException):java.io.IOException
        // invoke: okhttp3.EventListener.callEnd(okhttp3.Call):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: okhttp3.internal.connection.StreamAllocation->address:okhttp3.Address
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.toString():java.lang.String
        // invoke: okhttp3.Address.toString():java.lang.String
    }
}
