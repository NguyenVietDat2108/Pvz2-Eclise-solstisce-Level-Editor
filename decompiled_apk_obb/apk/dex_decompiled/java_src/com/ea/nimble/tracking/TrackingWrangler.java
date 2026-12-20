package com.ea.nimble.tracking;
// SourceFile: TrackingWrangler.java from classes.dex
public class TrackingWrangler extends com.ea.nimble.Component implements com.ea.nimble.tracking.ITracking, com.ea.nimble.LogSource {
    private boolean m_sessionIsActive;
    private com.ea.nimble.tracking.ITracking[] m_trackingComponents;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_sessionIsActive:boolean
        // invoke: com.ea.nimble.Component.<init>():void
    }
    static getComponent():com.ea.nimble.tracking.TrackingWrangler {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.ea.nimble.tracking.TrackingWrangler
        // invoke: com.ea.nimble.tracking.Tracking.getComponent():com.ea.nimble.tracking.ITracking
    }
    public addCustomSessionData(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.ITracking.addCustomSessionData(java.lang.String, java.lang.String):void
    }
    public clearCustomSessionData():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.tracking"
    }
    public getEnable():boolean {
        // registers=7, insnsUnits=29, instructions=19, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.ITracking.getEnable():boolean
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Tracking"
    }
    public getPostEnable():boolean {
        // registers=7, insnsUnits=29, instructions=19, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.ITracking.getPostEnable():boolean
    }
    public getSessionId():java.lang.String {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // const-string: ""
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyComponent
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyComponent.getSessionId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
    }
    public logEvent(java.lang.String, java.util.Map):void {
        // registers=7, insnsUnits=49, instructions=26, tries=0
        // const-string: "Ignoring event %s because there is not an active session"
        // const-string: "LogEvent type(%s) parameters(%s)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_sessionIsActive:boolean
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.convertLiteralMapToString(java.util.Map):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.ITracking.logEvent(java.lang.String, java.util.Map):void
    }
    public removeCustomSessionData(java.lang.String):void {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.ITracking.removeCustomSessionData(java.lang.String):void
    }
    public restore():void {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // const-string: "com.ea.nimble.trackingimpl"
        // type-ref: com.ea.nimble.tracking.ITracking[]
        // type-ref: com.ea.nimble.tracking.ITracking
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Base.getComponentList(java.lang.String):com.ea.nimble.Component[]
    }
    public setEnable(boolean):void {
        // registers=6, insnsUnits=62, instructions=30, tries=0
        // const-string: "ENABLE"
        // const-string: "DISABLE"
        // const-string: " tracking"
        // const-string: "com.ea.nimble.tracking.eventwrangler"
        // const-string: "NIMBLESTANDARD::SESSION_START"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.TrackingEventWrangler
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.ITracking.setEnable(boolean):void
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
    }
    public setPostEnable(boolean):void {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.ITracking.setPostEnable(boolean):void
    }
    public setSessionState(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_sessionIsActive:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public setTrackingAttribute(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingWrangler->m_trackingComponents:com.ea.nimble.tracking.ITracking[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.ITracking.setTrackingAttribute(java.lang.String, java.lang.String):void
    }
}
