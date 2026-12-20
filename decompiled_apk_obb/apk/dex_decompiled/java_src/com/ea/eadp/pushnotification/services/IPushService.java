package com.ea.eadp.pushnotification.services;
// SourceFile: IPushService.java from classes.dex
public  abstract interface IPushService {
    public static final java.lang.String NOTIFICATION_TYPE_OPENED;
    public static final java.lang.String NOTIFICATION_TYPE_RECEIVED;

    public abstract getInAppNotifications(java.lang.String, java.lang.String):void {
    }
    public abstract getPushListener():com.ea.eadp.pushnotification.listeners.IPushListener {
    }
    public abstract onRestart():void {
    }
    public abstract onStop():void {
    }
    public abstract persistTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void {
    }
    public abstract registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void {
    }
    public abstract sendPendingTrackingRequests():void {
    }
    public abstract sendTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void {
    }
    public abstract setPushListener(com.ea.eadp.pushnotification.listeners.IPushListener):void {
    }
    public abstract startWithConfig(com.ea.eadp.pushnotification.models.PushNotificationConfig, java.lang.String):void {
    }
    public abstract updateToken(java.lang.String):void {
    }
}
