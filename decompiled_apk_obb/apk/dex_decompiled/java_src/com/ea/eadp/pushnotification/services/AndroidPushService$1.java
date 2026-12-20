package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$1 extends java.util.TimerTask {
    final com.ea.eadp.pushnotification.services.AndroidPushService this$0;
    final java.lang.String val$clientToken;
    final com.ea.eadp.pushnotification.models.PushNotificationConfig val$config;

    <init>(com.ea.eadp.pushnotification.services.AndroidPushService, com.ea.eadp.pushnotification.models.PushNotificationConfig, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1->val$clientToken:java.lang.String
        // invoke: java.util.TimerTask.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1->val$clientToken:java.lang.String
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getUserAlias():java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.getInAppNotifications(java.lang.String, java.lang.String):void
    }
}
