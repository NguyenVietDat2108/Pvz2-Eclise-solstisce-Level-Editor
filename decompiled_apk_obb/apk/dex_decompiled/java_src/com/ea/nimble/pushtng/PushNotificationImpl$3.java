package com.ea.nimble.pushtng;
// SourceFile: PushNotificationImpl.java from classes.dex
class PushNotificationImpl$3 implements com.ea.eadp.pushnotification.listeners.IPushListener {
    final com.ea.nimble.pushtng.PushNotificationImpl this$0;
    final com.ea.eadp.pushnotification.models.PushNotificationConfig val$config;
    final android.content.Context val$context;
    final com.ea.eadp.pushnotification.listeners.IPushListener val$listener;

    <init>(com.ea.nimble.pushtng.PushNotificationImpl, com.ea.eadp.pushnotification.listeners.IPushListener, com.ea.eadp.pushnotification.models.PushNotificationConfig, android.content.Context):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$listener:com.ea.eadp.pushnotification.listeners.IPushListener
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public onConnectionError(int, java.lang.String):void {
        // registers=6, insnsUnits=36, instructions=16, tries=0
        // const-string: "onConnectionError: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$listener:com.ea.eadp.pushnotification.listeners.IPushListener
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.access$302(com.ea.nimble.pushtng.PushNotificationImpl, boolean):boolean
    }
    public onGetInAppSuccess(int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$listener:com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onGetInAppSuccess(int, java.lang.String):void
    }
    public onRegistrationSuccess(int, java.lang.String):void {
        // registers=7, insnsUnits=123, instructions=58, tries=0
        // const-string: "onRegistrationSuccess: "
        // const-string: "NIMBLESTANDARD::KEY_PN_DATE_OF_BIRTH"
        // const-string: "true"
        // const-string: "false"
        // const-string: "NIMBLESTANDARD::KEY_PN_DISABLED_FLAG"
        // const-string: "trackingType"
        // const-string: "NIMBLESTANDARD::PN_DEVICE_REGISTERED"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$context:android.content.Context
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$listener:com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDateOfBirth():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.isDisabled():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.isDisabled():boolean
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDisabledReason():java.lang.String
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.access$202(com.ea.nimble.pushtng.PushNotificationImpl, java.lang.String):java.lang.String
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.access$302(com.ea.nimble.pushtng.PushNotificationImpl, boolean):boolean
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.persistTrackingData(android.content.Context, java.util.Map, java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationRunning():boolean
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.sendPendingTrackingRequests():void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onRegistrationSuccess(int, java.lang.String):void
    }
    public onTrackingSuccess(int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$3->val$listener:com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onTrackingSuccess(int, java.lang.String):void
    }
}
