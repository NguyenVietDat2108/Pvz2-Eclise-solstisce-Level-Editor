package com.ea.nimble;
// SourceFile: INimbleLocalNotifications.java from classes.dex
public  abstract interface INimbleLocalNotifications {
    public abstract cancelAllNotifications():void {
    }
    public abstract cancelNotification(java.lang.String):void {
    }
    public abstract getBadgeCount():int {
    }
    public abstract isEnabled():boolean {
    }
    public abstract scheduleNotification(java.lang.String, java.lang.String, java.lang.String, java.util.Date):com.ea.nimble.Error {
    }
    public abstract scheduleNotification(java.lang.String, java.lang.String, java.lang.String, java.util.Date, java.util.Map):com.ea.nimble.Error {
    }
    public abstract setBadgeCount(int, java.lang.String, java.lang.String):com.ea.nimble.Error {
    }
    public abstract setBadgeProvider(com.ea.nimble.INimbleBadgeProvider):void {
    }
    public abstract setCustomizer(com.ea.nimble.INimbleLocalNotificationCustomizer):void {
    }
    public abstract setEnabled(boolean):void {
    }
}
