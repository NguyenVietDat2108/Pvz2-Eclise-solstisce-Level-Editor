package com.ea.nimble.tracking;
// SourceFile: ITracking.java from classes.dex
public  abstract interface ITracking {
    public abstract addCustomSessionData(java.lang.String, java.lang.String):void {
    }
    public abstract clearCustomSessionData():void {
    }
    public abstract getEnable():boolean {
    }
    public abstract getPostEnable():boolean {
    }
    public abstract getSessionId():java.lang.String {
    }
    public abstract logEvent(java.lang.String, java.util.Map):void {
    }
    public abstract removeCustomSessionData(java.lang.String):void {
    }
    public abstract setEnable(boolean):void {
    }
    public abstract setPostEnable(boolean):void {
    }
    public abstract setTrackingAttribute(java.lang.String, java.lang.String):void {
    }
}
