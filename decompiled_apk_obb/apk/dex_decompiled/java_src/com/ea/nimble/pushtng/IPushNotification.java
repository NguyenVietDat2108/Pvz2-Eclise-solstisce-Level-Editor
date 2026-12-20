package com.ea.nimble.pushtng;
// SourceFile: IPushNotification.java from classes.dex
public  abstract interface IPushNotification {
    public abstract getDisableStatus():java.lang.String {
    }
    public abstract getRegistrationStatus():boolean {
    }
    public abstract sendPendingTrackingRequests():void {
    }
    public abstract startAsDisabled(java.lang.String, java.util.Date, java.lang.String, com.ea.eadp.pushnotification.listeners.IPushListener):void {
    }
    public abstract startWithDefaults(java.lang.String, java.util.Date, com.ea.eadp.pushnotification.listeners.IPushListener):void {
    }
    public abstract updateToken(java.lang.String):void {
    }
}
