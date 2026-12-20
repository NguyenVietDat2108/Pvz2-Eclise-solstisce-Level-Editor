package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingImplBase.java from classes.dex
class NimbleTrackingImplBase$1 extends android.content.BroadcastReceiver {
    final com.ea.nimble.tracking.NimbleTrackingImplBase this$0;

    <init>(com.ea.nimble.tracking.NimbleTrackingImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$1->this$0:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // const-string: "nimble.notification.networkStatusChange"
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$1$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$1->this$0:com.ea.nimble.tracking.NimbleTrackingImplBase
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$1$1.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase$1):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
}
