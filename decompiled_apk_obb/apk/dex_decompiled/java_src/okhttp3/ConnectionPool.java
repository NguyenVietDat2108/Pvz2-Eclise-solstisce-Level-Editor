package okhttp3;
// SourceFile: ConnectionPool.java from classes.dex
public final class ConnectionPool {
    static final boolean $assertionsDisabled;
    private static final java.util.concurrent.Executor executor;
    private final java.lang.Runnable cleanupRunnable;
    boolean cleanupRunning;
    private final java.util.Deque connections;
    private final long keepAliveDurationNs;
    private final int maxIdleConnections;
    final okhttp3.internal.connection.RouteDatabase routeDatabase;

    static <clinit>():void {
        // registers=9, insnsUnits=29, instructions=15, tries=0
        // const-string: "OkHttp ConnectionPool"
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.SynchronousQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.ConnectionPool->executor:java.util.concurrent.Executor
        // invoke: java.util.concurrent.SynchronousQueue.<init>():void
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
    public <init>():void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: okhttp3.ConnectionPool.<init>(int, long, java.util.concurrent.TimeUnit):void
    }
    public <init>(int, long, java.util.concurrent.TimeUnit):void {
        // registers=7, insnsUnits=62, instructions=28, tries=0
        // const-string: "keepAliveDuration <= 0: "
        // type-ref: okhttp3.ConnectionPool$1
        // type-ref: java.util.ArrayDeque
        // type-ref: okhttp3.internal.connection.RouteDatabase
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.ConnectionPool->cleanupRunnable:java.lang.Runnable
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // field-ref: okhttp3.ConnectionPool->routeDatabase:okhttp3.internal.connection.RouteDatabase
        // field-ref: okhttp3.ConnectionPool->maxIdleConnections:int
        // field-ref: okhttp3.ConnectionPool->keepAliveDurationNs:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.ConnectionPool$1.<init>(okhttp3.ConnectionPool):void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: okhttp3.internal.connection.RouteDatabase.<init>():void
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private pruneAndGetAllocationCount(okhttp3.internal.connection.RealConnection, long):int {
        // registers=10, insnsUnits=93, instructions=47, tries=0
        // const-string: "A connection to "
        // const-string: " was leaked. Did you forget to close a response body?"
        // type-ref: java.lang.ref.Reference
        // type-ref: okhttp3.internal.connection.StreamAllocation$StreamAllocationReference
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.StreamAllocation$StreamAllocationReference->callStackTrace:java.lang.Object
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // field-ref: okhttp3.ConnectionPool->keepAliveDurationNs:long
        // field-ref: okhttp3.internal.connection.RealConnection->idleAtNanos:long
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.ref.Reference.get():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.internal.connection.RealConnection.route():okhttp3.Route
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.logCloseableLeak(java.lang.String, java.lang.Object):void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
    }
    cleanup(long):long {
        // registers=14, insnsUnits=94, instructions=58, tries=2
        // type-ref: okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // field-ref: okhttp3.internal.connection.RealConnection->idleAtNanos:long
        // field-ref: okhttp3.ConnectionPool->keepAliveDurationNs:long
        // field-ref: okhttp3.ConnectionPool->maxIdleConnections:int
        // field-ref: okhttp3.ConnectionPool->cleanupRunning:boolean
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.ConnectionPool.pruneAndGetAllocationCount(okhttp3.internal.connection.RealConnection, long):int
        // invoke: java.util.Deque.remove(java.lang.Object):boolean
        // invoke: okhttp3.internal.connection.RealConnection.socket():java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
    }
    connectionBecameIdle(okhttp3.internal.connection.RealConnection):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // field-ref: okhttp3.ConnectionPool->maxIdleConnections:int
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.util.Deque.remove(java.lang.Object):boolean
    }
    public connectionCount():int {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // invoke: java.util.Deque.size():int
    }
    deduplicate(okhttp3.Address, okhttp3.internal.connection.StreamAllocation):java.net.Socket {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // type-ref: okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.connection.RealConnection.isEligible(okhttp3.Address, okhttp3.Route):boolean
        // invoke: okhttp3.internal.connection.RealConnection.isMultiplexed():boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.StreamAllocation.releaseAndAcquire(okhttp3.internal.connection.RealConnection):java.net.Socket
    }
    public evictAll():void {
        // registers=5, insnsUnits=73, instructions=40, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.internal.connection.RealConnection
        // type-ref: okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.connection.RealConnection.socket():java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
    }
    get(okhttp3.Address, okhttp3.internal.connection.StreamAllocation, okhttp3.Route):okhttp3.internal.connection.RealConnection {
        // registers=7, insnsUnits=31, instructions=17, tries=0
        // type-ref: okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.connection.RealConnection.isEligible(okhttp3.Address, okhttp3.Route):boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.acquire(okhttp3.internal.connection.RealConnection, boolean):void
    }
    public idleConnectionCount():int {
        // registers=4, insnsUnits=38, instructions=24, tries=1
        // type-ref: okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
    }
    put(okhttp3.internal.connection.RealConnection):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: okhttp3.ConnectionPool->cleanupRunning:boolean
        // field-ref: okhttp3.ConnectionPool->cleanupRunning:boolean
        // field-ref: okhttp3.ConnectionPool->executor:java.util.concurrent.Executor
        // field-ref: okhttp3.ConnectionPool->cleanupRunnable:java.lang.Runnable
        // field-ref: okhttp3.ConnectionPool->connections:java.util.Deque
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.util.Deque.add(java.lang.Object):boolean
    }
}
