package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingThreadManager.java from classes.dex
public abstract class NimbleTrackingThreadManager$BlockingRunner {
    private boolean m_done;

    public <init>():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager$BlockingRunner->m_done:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager$BlockingRunner.run():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager$BlockingRunner.waitUntilDone():void
    }
    private waitUntilDone():void {
        // registers=2, insnsUnits=24, instructions=16, tries=3
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager$BlockingRunner->m_done:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager$BlockingRunner->m_done:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.Object.wait():void
    }
    public abstract run():void {
    }
    protected setDone():void {
        // registers=2, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadManager$BlockingRunner->m_done:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.Object.notifyAll():void
    }
}
