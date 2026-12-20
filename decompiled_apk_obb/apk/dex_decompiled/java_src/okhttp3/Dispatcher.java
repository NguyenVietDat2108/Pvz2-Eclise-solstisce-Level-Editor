package okhttp3;
// SourceFile: Dispatcher.java from classes.dex
public final class Dispatcher {
    static final boolean $assertionsDisabled;
    private java.util.concurrent.ExecutorService executorService;
    private java.lang.Runnable idleCallback;
    private int maxRequests;
    private int maxRequestsPerHost;
    private final java.util.Deque readyAsyncCalls;
    private final java.util.Deque runningAsyncCalls;
    private final java.util.Deque runningSyncCalls;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayDeque
        // field-ref: okhttp3.Dispatcher->maxRequests:int
        // field-ref: okhttp3.Dispatcher->maxRequestsPerHost:int
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    public <init>(java.util.concurrent.ExecutorService):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayDeque
        // field-ref: okhttp3.Dispatcher->maxRequests:int
        // field-ref: okhttp3.Dispatcher->maxRequestsPerHost:int
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    private finished(java.util.Deque, java.lang.Object):void {
        // registers=3, insnsUnits=33, instructions=19, tries=2
        // const-string: "Call wasn't in-flight!"
        // type-ref: java.lang.AssertionError
        // field-ref: okhttp3.Dispatcher->idleCallback:java.lang.Runnable
        // invoke: java.util.Deque.remove(java.lang.Object):boolean
        // invoke: okhttp3.Dispatcher.promoteAndExecute():boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    private promoteAndExecute():boolean {
        // registers=7, insnsUnits=95, instructions=53, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.RealCall$AsyncCall
        // type-ref: okhttp3.RealCall$AsyncCall
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->maxRequests:int
        // field-ref: okhttp3.Dispatcher->maxRequestsPerHost:int
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Deque.size():int
        // invoke: okhttp3.Dispatcher.runningCallsForHost(okhttp3.RealCall$AsyncCall):int
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Deque.add(java.lang.Object):boolean
        // invoke: okhttp3.Dispatcher.runningCallsCount():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Dispatcher.executorService():java.util.concurrent.ExecutorService
        // invoke: okhttp3.RealCall$AsyncCall.executeOn(java.util.concurrent.ExecutorService):void
    }
    private runningCallsForHost(okhttp3.RealCall$AsyncCall):int {
        // registers=6, insnsUnits=46, instructions=25, tries=0
        // type-ref: okhttp3.RealCall$AsyncCall
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // field-ref: okhttp3.RealCall->forWebSocket:boolean
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.RealCall$AsyncCall.get():okhttp3.RealCall
        // invoke: okhttp3.RealCall$AsyncCall.host():java.lang.String
        // invoke: okhttp3.RealCall$AsyncCall.host():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public cancelAll():void {
        // registers=3, insnsUnits=82, instructions=45, tries=1
        // type-ref: okhttp3.RealCall$AsyncCall
        // type-ref: okhttp3.RealCall$AsyncCall
        // type-ref: okhttp3.RealCall
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.RealCall$AsyncCall.get():okhttp3.RealCall
        // invoke: okhttp3.RealCall.cancel():void
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.RealCall$AsyncCall.get():okhttp3.RealCall
        // invoke: okhttp3.RealCall.cancel():void
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.RealCall.cancel():void
    }
    enqueue(okhttp3.RealCall$AsyncCall):void {
        // registers=3, insnsUnits=14, instructions=9, tries=2
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // invoke: java.util.Deque.add(java.lang.Object):boolean
        // invoke: okhttp3.Dispatcher.promoteAndExecute():boolean
    }
    executed(okhttp3.RealCall):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // invoke: java.util.Deque.add(java.lang.Object):boolean
    }
    public executorService():java.util.concurrent.ExecutorService {
        // registers=10, insnsUnits=40, instructions=23, tries=1
        // const-string: "OkHttp Dispatcher"
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.SynchronousQueue
        // field-ref: okhttp3.Dispatcher->executorService:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.Dispatcher->executorService:java.util.concurrent.ExecutorService
        // field-ref: okhttp3.Dispatcher->executorService:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.SynchronousQueue.<init>():void
        // invoke: okhttp3.internal.Util.threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
    finished(okhttp3.RealCall$AsyncCall):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // invoke: okhttp3.Dispatcher.finished(java.util.Deque, java.lang.Object):void
    }
    finished(okhttp3.RealCall):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // invoke: okhttp3.Dispatcher.finished(java.util.Deque, java.lang.Object):void
    }
    public getMaxRequests():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Dispatcher->maxRequests:int
    }
    public getMaxRequestsPerHost():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Dispatcher->maxRequestsPerHost:int
    }
    public queuedCalls():java.util.List {
        // registers=4, insnsUnits=43, instructions=25, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.RealCall$AsyncCall
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.RealCall$AsyncCall.get():okhttp3.RealCall
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public queuedCallsCount():int {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: okhttp3.Dispatcher->readyAsyncCalls:java.util.Deque
        // invoke: java.util.Deque.size():int
    }
    public runningCalls():java.util.List {
        // registers=4, insnsUnits=48, instructions=27, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.RealCall$AsyncCall
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.RealCall$AsyncCall.get():okhttp3.RealCall
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public runningCallsCount():int {
        // registers=3, insnsUnits=19, instructions=13, tries=1
        // field-ref: okhttp3.Dispatcher->runningAsyncCalls:java.util.Deque
        // field-ref: okhttp3.Dispatcher->runningSyncCalls:java.util.Deque
        // invoke: java.util.Deque.size():int
        // invoke: java.util.Deque.size():int
    }
    public setIdleCallback(java.lang.Runnable):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Dispatcher->idleCallback:java.lang.Runnable
    }
    public setMaxRequests(int):void {
        // registers=5, insnsUnits=37, instructions=20, tries=2
        // const-string: "max < 1: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Dispatcher->maxRequests:int
        // invoke: okhttp3.Dispatcher.promoteAndExecute():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setMaxRequestsPerHost(int):void {
        // registers=5, insnsUnits=37, instructions=20, tries=2
        // const-string: "max < 1: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Dispatcher->maxRequestsPerHost:int
        // invoke: okhttp3.Dispatcher.promoteAndExecute():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
