package com.unity3d.services.core.request;
// SourceFile: WebRequestThread.java from classes2.dex
public class WebRequestThread {
    private static int _corePoolSize;
    private static long _keepAliveTime;
    private static int _maximumPoolSize;
    private static com.unity3d.services.core.request.CancelableThreadPoolExecutor _pool;
    private static java.util.concurrent.LinkedBlockingQueue _queue;
    private static boolean _ready;
    private static final java.lang.Object _readyLock;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_readyLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$002(boolean):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_ready:boolean
    }
    static access$100():java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_readyLock:java.lang.Object
    }
    public static cancel():void {
        // registers=4, insnsUnits=56, instructions=31, tries=1
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // type-ref: java.lang.Runnable
        // type-ref: com.unity3d.services.core.request.WebRequestRunnable
        // type-ref: com.unity3d.services.core.request.WebRequestRunnable
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.cancel():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.setCancelStatus(boolean):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.clear():void
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.purge():void
    }
    private static init():void {
        // registers=9, insnsUnits=70, instructions=40, tries=5
        // const-string: "Couldn't synchronize thread"
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // type-ref: com.unity3d.services.core.request.WebRequestThread$1
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_corePoolSize:int
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_maximumPoolSize:int
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_keepAliveTime:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_ready:boolean
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_readyLock:java.lang.Object
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.LinkedBlockingQueue):void
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.prestartAllCoreThreads():int
        // invoke: com.unity3d.services.core.request.WebRequestThread$1.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.add(java.lang.Object):boolean
        // invoke: java.lang.Object.wait():void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public static request(java.lang.String, com.unity3d.services.core.request.WebRequest$RequestType, java.util.Map, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.request.IWebRequestListener):void {
        // registers=14, insnsUnits=18, instructions=15, tries=1
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // invoke: com.unity3d.services.core.request.WebRequestThread.request(java.lang.String, com.unity3d.services.core.request.WebRequest$RequestType, java.util.Map, java.lang.String, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.request.IWebRequestListener):void
    }
    public static request(java.lang.String, com.unity3d.services.core.request.WebRequest$RequestType, java.util.Map, java.lang.String, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.request.IWebRequestListener):void {
        // registers=19, insnsUnits=63, instructions=37, tries=2
        // const-string: "Request is NULL or too short"
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // type-ref: com.unity3d.services.core.request.WebRequestRunnable
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_ready:boolean
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // invoke: com.unity3d.services.core.request.WebRequestThread.init():void
        // invoke: java.lang.String.length():int
        // invoke: com.unity3d.services.core.request.WebRequest$RequestType.name():java.lang.String
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.<init>(java.lang.String, java.lang.String, java.lang.String, int, int, java.util.Map, com.unity3d.services.core.request.IWebRequestListener):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.request.IWebRequestListener.onFailed(java.lang.String, java.lang.String):void
    }
    public static reset():void {
        // registers=5, insnsUnits=43, instructions=22, tries=3
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_queue:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_ready:boolean
        // invoke: com.unity3d.services.core.request.WebRequestThread.cancel():void
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.shutdown():void
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.LinkedBlockingQueue.clear():void
    }
    public static resolve(java.lang.String, com.unity3d.services.core.request.IResolveHostListener):boolean {
        // registers=5, insnsUnits=42, instructions=25, tries=2
        // const-string: "Host is NULL"
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // type-ref: java.lang.Thread
        // type-ref: com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.ResolveHostError->INVALID_HOST:com.unity3d.services.core.request.ResolveHostError
        // invoke: java.lang.String.length():int
        // invoke: com.unity3d.services.core.request.WebRequestThread$2.<init>(java.lang.String, com.unity3d.services.core.request.IResolveHostListener):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.unity3d.services.core.request.IResolveHostListener.onFailed(java.lang.String, com.unity3d.services.core.request.ResolveHostError, java.lang.String):void
    }
    public static setConcurrentRequestCount(int):void {
        // registers=3, insnsUnits=26, instructions=15, tries=1
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_corePoolSize:int
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_maximumPoolSize:int
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_maximumPoolSize:int
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.setCorePoolSize(int):void
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.setMaximumPoolSize(int):void
    }
    public static setKeepAliveTime(long):void {
        // registers=5, insnsUnits=19, instructions=12, tries=1
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_keepAliveTime:long
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.setKeepAliveTime(long, java.util.concurrent.TimeUnit):void
    }
    public static setMaximumPoolSize(int):void {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // type-ref: com.unity3d.services.core.request.WebRequestThread
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_maximumPoolSize:int
        // field-ref: com.unity3d.services.core.request.WebRequestThread->_pool:com.unity3d.services.core.request.CancelableThreadPoolExecutor
        // invoke: com.unity3d.services.core.request.CancelableThreadPoolExecutor.setMaximumPoolSize(int):void
    }
}
