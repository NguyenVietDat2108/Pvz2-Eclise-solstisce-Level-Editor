package com.ea.nimble;
// SourceFile: NimbleLocalNotifications.java from classes.dex
public class NimbleLocalNotifications {
    public static final java.lang.String COMPONENT_ID;
    public static final java.lang.String DEEP_LINK_URL;
    static final java.lang.String KEY_NOTIFICATION_ID;
    static final java.lang.String KEY_NOTIFICATION_PN_TYPE;
    static final java.lang.String NOTIFICATION_TYPE_LOCAL;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent():com.ea.nimble.INimbleLocalNotifications {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.base.localNotifications"
        // type-ref: com.ea.nimble.INimbleLocalNotifications
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    private static initialize():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "LocalNotification"
        // const-string: "com.ea.nimble.base.localNotifications"
        // type-ref: com.ea.nimble.NimbleLocalNotificationsImpl
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
}
