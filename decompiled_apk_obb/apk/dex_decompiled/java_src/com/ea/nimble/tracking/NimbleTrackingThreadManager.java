package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingThreadManager.java from classes.dex
class NimbleTrackingThreadManager {
    private static com.ea.nimble.tracking.NimbleTrackingThreadManager s_instance;
    private static int s_instanceRefs;
    private java.util.concurrent.ScheduledExecutorService m_executor;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->m_executor:java.util.concurrent.ScheduledExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager$1.<init>(com.ea.nimble.tracking.NimbleTrackingThreadManager, int):void
    }
    static acquireInstance():com.ea.nimble.tracking.NimbleTrackingThreadManager {
        // registers=1, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instance:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instance:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instanceRefs:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instanceRefs:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instance:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.<init>():void
    }
    static releaseInstance():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instanceRefs:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instanceRefs:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instance:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->s_instance:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.shutdown():void
    }
    private shutdown():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->m_executor:java.util.concurrent.ScheduledExecutorService
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdown():void
    }
    createTimer(double, java.lang.Runnable):java.util.concurrent.ScheduledFuture {
        // registers=7, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->m_executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    runInWorkerThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(boolean, java.lang.Runnable):void
    }
    runInWorkerThread(boolean, java.lang.Runnable):void {
        // registers=3, insnsUnits=26, instructions=13, tries=1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->m_executor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager->m_executor:java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.ScheduledExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
}
