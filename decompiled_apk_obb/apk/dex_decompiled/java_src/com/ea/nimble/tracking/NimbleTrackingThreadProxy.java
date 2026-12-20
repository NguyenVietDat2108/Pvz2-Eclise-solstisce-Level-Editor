package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingThreadProxy.java from classes.dex
public abstract class NimbleTrackingThreadProxy extends com.ea.nimble.Component implements com.ea.nimble.tracking.ITracking {
    private com.ea.nimble.tracking.NimbleTrackingImplBase m_impl;
    private com.ea.nimble.tracking.NimbleTrackingThreadManager m_threadManager;

    protected <init>(com.ea.nimble.tracking.NimbleTrackingImplBase):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_impl:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    static access$000(com.ea.nimble.tracking.NimbleTrackingThreadProxy):com.ea.nimble.tracking.NimbleTrackingImplBase {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_impl:com.ea.nimble.tracking.NimbleTrackingImplBase
    }
    public addCustomSessionData(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$10
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$10.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy, java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    protected cleanup():void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$5
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$5.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(boolean, java.lang.Runnable):void
    }
    public clearCustomSessionData():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_impl:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
    }
    public getEnable():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_impl:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getEnable():boolean
    }
    public getPostEnable():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_impl:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getPostEnable():boolean
    }
    public getSessionId():java.lang.String {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_impl:com.ea.nimble.tracking.NimbleTrackingImplBase
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getSessionId():java.lang.String
    }
    public logEvent(java.lang.String, java.util.Map):void {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$9
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$9.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy, java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    public removeCustomSessionData(java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$11
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$11.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy, java.lang.String):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    protected restore():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$2
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$2.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    protected resume():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$4
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$4.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    public setEnable(boolean):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$7
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$7.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy, boolean):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(boolean, java.lang.Runnable):void
    }
    public setPostEnable(boolean):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$8
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$8.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy, boolean):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(boolean, java.lang.Runnable):void
    }
    public setTrackingAttribute(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$12
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$12.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy, java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    protected setup():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.acquireInstance():com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$1.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    protected suspend():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$3
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$3.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(java.lang.Runnable):void
    }
    protected teardown():void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy$6
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // field-ref: com.ea.nimble.tracking.NimbleTrackingThreadProxy->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadProxy$6.<init>(com.ea.nimble.tracking.NimbleTrackingThreadProxy):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.runInWorkerThread(boolean, java.lang.Runnable):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.releaseInstance():void
    }
}
