package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingSynergyImpl.java from classes.dex
class NimbleTrackingSynergyImpl$3 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.tracking.NimbleTrackingSynergyImpl this$0;
    final com.ea.nimble.tracking.NimbleTrackingThreadManager val$threadManager;

    <init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, com.ea.nimble.tracking.NimbleTrackingThreadManager):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3->this$0:com.ea.nimble.tracking.NimbleTrackingSynergyImpl
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3->val$threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=4, insnsUnits=17, instructions=7, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3->val$threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3$1.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3, com.ea.nimble.SynergyNetworkConnectionHandle):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.releaseInstance():void
    }
}
