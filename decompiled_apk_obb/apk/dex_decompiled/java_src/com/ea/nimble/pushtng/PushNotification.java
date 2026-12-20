package com.ea.nimble.pushtng;
// SourceFile: PushNotification.java from classes.dex
public class PushNotification {
    public static final java.lang.String COMPONENT_ID;
    public static final java.lang.String DISABLED_REASON_GAME_SERVER;
    public static final java.lang.String DISABLED_REASON_OPT_OUT;
    public static final java.lang.String DISABLED_REASON_REGISTER_FAILURE;
    public static final java.lang.String KEY_TRACKING_TYPE;
    public static final java.lang.String NOTIFICATION_PUSHTNG_COMPONENT_SETUP_COMPLETE;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent():com.ea.nimble.pushtng.IPushNotification {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.pushtng"
        // type-ref: com.ea.nimble.pushtng.IPushNotification
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    private static initialize():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "PushNotification"
        // const-string: "com.ea.nimble.pushtng"
        // type-ref: com.ea.nimble.pushtng.PushNotificationImpl
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
}
