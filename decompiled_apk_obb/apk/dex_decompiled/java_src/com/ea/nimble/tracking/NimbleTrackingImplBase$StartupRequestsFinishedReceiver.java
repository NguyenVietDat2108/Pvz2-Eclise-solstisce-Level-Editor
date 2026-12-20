package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingImplBase.java from classes.dex
class NimbleTrackingImplBase$StartupRequestsFinishedReceiver extends android.content.BroadcastReceiver {
    final com.ea.nimble.tracking.NimbleTrackingImplBase this$0;

    private <init>(com.ea.nimble.tracking.NimbleTrackingImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver->this$0:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    <init>(com.ea.nimble.tracking.NimbleTrackingImplBase, com.ea.nimble.tracking.NimbleTrackingImplBase$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver->this$0:com.ea.nimble.tracking.NimbleTrackingImplBase
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver->this$0:com.ea.nimble.tracking.NimbleTrackingImplBase
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.access$300(com.ea.nimble.tracking.NimbleTrackingImplBase):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver$1.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver, android.content.Intent):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
}
