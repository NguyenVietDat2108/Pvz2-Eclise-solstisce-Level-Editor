package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingThreadManager.java from classes.dex
class NimbleTrackingThreadManager$1 extends java.util.concurrent.ScheduledThreadPoolExecutor {
    final com.ea.nimble.tracking.NimbleTrackingThreadManager this$0;

    <init>(com.ea.nimble.tracking.NimbleTrackingThreadManager, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager$1->this$0:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int):void
    }
    protected afterExecute(java.lang.Runnable, java.lang.Throwable):void {
        // registers=5, insnsUnits=68, instructions=35, tries=1
        // const-string: "TrackingThreadManager"
        // const-string: "Checked exception thrown from Tracking thread:"
        // type-ref: java.util.concurrent.Future
        // type-ref: java.util.concurrent.Future
        // type-ref: java.lang.Error
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Error
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.afterExecute(java.lang.Runnable, java.lang.Throwable):void
        // invoke: java.util.concurrent.Future.isCancelled():boolean
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
}
