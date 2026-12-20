package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingSynergyImpl.java from classes.dex
class NimbleTrackingSynergyImpl$SynergyIdChangedReceiver extends android.content.BroadcastReceiver {
    final com.ea.nimble.tracking.NimbleTrackingSynergyImpl this$0;

    private <init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver->this$0:com.ea.nimble.tracking.NimbleTrackingSynergyImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    <init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, com.ea.nimble.tracking.NimbleTrackingSynergyImpl$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver->this$0:com.ea.nimble.tracking.NimbleTrackingSynergyImpl
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver$1.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver, android.content.Intent):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
}
