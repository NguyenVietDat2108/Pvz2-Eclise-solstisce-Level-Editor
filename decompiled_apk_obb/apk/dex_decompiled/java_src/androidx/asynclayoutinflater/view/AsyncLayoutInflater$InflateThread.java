package androidx.asynclayoutinflater.view;
// SourceFile: AsyncLayoutInflater.java from classes.dex
class AsyncLayoutInflater$InflateThread extends java.lang.Thread {
    private static final androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread sInstance;
    private java.util.concurrent.ArrayBlockingQueue mQueue;
    private androidx.core.util.Pools$SynchronizedPool mRequestPool;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->sInstance:androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.<init>():void
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.start():void
    }
    private <init>():void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.concurrent.ArrayBlockingQueue
        // type-ref: androidx.core.util.Pools$SynchronizedPool
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->mQueue:java.util.concurrent.ArrayBlockingQueue
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->mRequestPool:androidx.core.util.Pools$SynchronizedPool
        // invoke: java.lang.Thread.<init>():void
        // invoke: java.util.concurrent.ArrayBlockingQueue.<init>(int):void
        // invoke: androidx.core.util.Pools$SynchronizedPool.<init>(int):void
    }
    public static getInstance():androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->sInstance:androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
    }
    public enqueue(androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest):void {
        // registers=4, insnsUnits=15, instructions=8, tries=1
        // const-string: "Failed to enqueue async inflate request"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->mQueue:java.util.concurrent.ArrayBlockingQueue
        // invoke: java.util.concurrent.ArrayBlockingQueue.put(java.lang.Object):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public obtainRequest():androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->mRequestPool:androidx.core.util.Pools$SynchronizedPool
        // invoke: androidx.core.util.Pools$SynchronizedPool.acquire():java.lang.Object
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest.<init>():void
    }
    public releaseRequest(androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->callback:androidx.asynclayoutinflater.view.AsyncLayoutInflater$OnInflateFinishedListener
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->inflater:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->parent:android.view.ViewGroup
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->resid:int
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->view:android.view.View
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->mRequestPool:androidx.core.util.Pools$SynchronizedPool
        // invoke: androidx.core.util.Pools$SynchronizedPool.release(java.lang.Object):boolean
    }
    public run():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.runInner():void
    }
    public runInner():void {
        // registers=7, insnsUnits=49, instructions=26, tries=2
        // const-string: "AsyncLayoutInflater"
        // const-string: "Failed to inflate resource in the background! Retrying on the UI thread"
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread->mQueue:java.util.concurrent.ArrayBlockingQueue
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->inflater:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflater:android.view.LayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->resid:int
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->parent:android.view.ViewGroup
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->view:android.view.View
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->inflater:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mHandler:android.os.Handler
        // invoke: java.util.concurrent.ArrayBlockingQueue.take():java.lang.Object
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
    }
}
