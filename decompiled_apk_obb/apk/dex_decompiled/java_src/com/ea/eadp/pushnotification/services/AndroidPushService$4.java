package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$4 implements com.ea.eadp.http.models.HttpRequestListener {
    final com.ea.eadp.pushnotification.services.AndroidPushService this$0;

    <init>(com.ea.eadp.pushnotification.services.AndroidPushService):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$4->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // invoke: java.lang.Object.<init>():void
    }
    public onComplete(com.ea.eadp.http.models.HttpResponse):void {
        // registers=9, insnsUnits=129, instructions=64, tries=0
        // const-string: "response: %s"
        // const-string: "PushManager"
        // const-string: "Tracking request successful!"
        // const-string: "Tracking request failed! Status: %s, Message: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$4->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$4->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$4->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$4->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // invoke: com.ea.eadp.http.models.HttpResponse.getCode():int
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.http.models.HttpResponse.getBody():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.http.models.HttpResponse.getBody():java.lang.String
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onTrackingSuccess(int, java.lang.String):void
        // invoke: com.ea.eadp.http.models.HttpResponse.getCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.eadp.http.models.HttpResponse.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.http.models.HttpResponse.getBody():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
    }
}
