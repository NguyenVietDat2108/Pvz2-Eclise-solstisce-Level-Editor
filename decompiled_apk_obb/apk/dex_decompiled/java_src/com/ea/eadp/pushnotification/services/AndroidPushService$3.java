package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$3 implements com.ea.eadp.http.models.HttpRequestListener {
    final com.ea.eadp.pushnotification.services.AndroidPushService this$0;
    final com.ea.eadp.pushnotification.models.PushNotificationConfig val$config;

    <init>(com.ea.eadp.pushnotification.services.AndroidPushService, com.ea.eadp.pushnotification.models.PushNotificationConfig):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // invoke: java.lang.Object.<init>():void
    }
    public onComplete(com.ea.eadp.http.models.HttpResponse):void {
        // registers=10, insnsUnits=138, instructions=68, tries=0
        // const-string: "response: %s"
        // const-string: "PushManager"
        // const-string: "Registration request successful!"
        // const-string: "Device registration with server complete. Registered id: %s"
        // const-string: "Registration request failed! Status: %s, Message: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // invoke: com.ea.eadp.http.models.HttpResponse.getCode():int
        // invoke: com.ea.eadp.http.models.HttpResponse.getBody():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getRegistrationIdentifier():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onRegistrationSuccess(int, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.eadp.http.models.HttpResponse.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
    }
}
