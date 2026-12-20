package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$5 implements java.lang.Runnable {
    final com.ea.eadp.pushnotification.services.AndroidPushService this$0;
    final java.lang.String val$clientToken;
    final java.lang.String val$userAlias;

    <init>(com.ea.eadp.pushnotification.services.AndroidPushService, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->val$userAlias:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->val$clientToken:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=9, insnsUnits=250, instructions=123, tries=2
        // const-string: "PushManager"
        // const-string: "%s/games/%s/users/%s/inapp"
        // const-string: "Authorization"
        // const-string: "Bearer "
        // const-string: "Get In-App Notification request successful!"
        // const-string: "response: "
        // const-string: "Get In-App Notification request failed! Status: %s, Message: %s"
        // const-string: "response: %s"
        // const-string: "In-App Notification request failed with Exception: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->val$userAlias:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->val$clientToken:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->val$clientToken:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$400(com.ea.eadp.pushnotification.services.AndroidPushService):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$500(com.ea.eadp.pushnotification.services.AndroidPushService):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$600(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.http.services.HttpService
        // invoke: com.ea.eadp.http.services.HttpService.getResource(java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.eadp.http.models.HttpRequest.setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.ea.eadp.http.models.HttpRequest.get():com.ea.eadp.http.models.HttpResponse
        // invoke: com.ea.eadp.http.models.HttpResponse.getCode():int
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.eadp.http.models.HttpResponse.getBody():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.http.models.HttpResponse.getBody():java.lang.String
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onGetInAppSuccess(int, java.lang.String):void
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
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
    }
}
