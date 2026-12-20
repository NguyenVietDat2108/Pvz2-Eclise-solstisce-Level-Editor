package com.unity3d.services.core.request;
// SourceFile: CancelableThreadPoolExecutor.java from classes2.dex
public class CancelableThreadPoolExecutor extends java.util.concurrent.ThreadPoolExecutor {
    private final java.util.List _activeRunnable;

    public <init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.LinkedBlockingQueue):void {
        // registers=7, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.LinkedList
        // field-ref: com.unity3d.services.core.request.CancelableThreadPoolExecutor->_activeRunnable:java.util.List
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
        // invoke: java.util.LinkedList.<init>():void
    }
    protected afterExecute(java.lang.Runnable, java.lang.Throwable):void {
        // registers=3, insnsUnits=14, instructions=9, tries=1
        // field-ref: com.unity3d.services.core.request.CancelableThreadPoolExecutor->_activeRunnable:java.util.List
        // invoke: java.util.concurrent.ThreadPoolExecutor.afterExecute(java.lang.Runnable, java.lang.Throwable):void
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    protected beforeExecute(java.lang.Thread, java.lang.Runnable):void {
        // registers=3, insnsUnits=14, instructions=9, tries=1
        // field-ref: com.unity3d.services.core.request.CancelableThreadPoolExecutor->_activeRunnable:java.util.List
        // invoke: java.util.concurrent.ThreadPoolExecutor.beforeExecute(java.lang.Thread, java.lang.Runnable):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public cancel():void {
        // registers=4, insnsUnits=37, instructions=23, tries=1
        // type-ref: java.lang.Runnable
        // type-ref: com.unity3d.services.core.request.WebRequestRunnable
        // type-ref: com.unity3d.services.core.request.WebRequestRunnable
        // field-ref: com.unity3d.services.core.request.CancelableThreadPoolExecutor->_activeRunnable:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.setCancelStatus(boolean):void
    }
}
