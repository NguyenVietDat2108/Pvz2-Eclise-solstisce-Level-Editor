package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$2 implements java.lang.Runnable {
    final com.ea.eadp.pushnotification.services.AndroidPushService this$0;
    final com.ea.eadp.pushnotification.models.PushNotificationConfig val$config;

    <init>(com.ea.eadp.pushnotification.services.AndroidPushService, com.ea.eadp.pushnotification.models.PushNotificationConfig):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=95, instructions=45, tries=1
        // const-string: "client_register_failure"
        // const-string: "PushManager"
        // const-string: "Attempt to register device with FCM"
        // const-string: "Failed to get registration ID from FCM: %s"
        // const-string: "Failed to find appropriate Google Play Service SDK on device."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$000(com.ea.eadp.pushnotification.services.AndroidPushService):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getInstance():com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getInstanceId():com.google.android.gms.tasks.Task
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$2$1.<init>(com.ea.eadp.pushnotification.services.AndroidPushService$2):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabled(boolean):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabledReason(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabled(boolean):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabledReason(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
    }
}
