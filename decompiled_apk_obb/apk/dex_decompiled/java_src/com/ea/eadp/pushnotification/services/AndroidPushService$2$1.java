package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$2$1 implements com.google.android.gms.tasks.OnCompleteListener {
    final com.ea.eadp.pushnotification.services.AndroidPushService$2 this$1;

    <init>(com.ea.eadp.pushnotification.services.AndroidPushService$2):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // invoke: java.lang.Object.<init>():void
    }
    public onComplete(com.google.android.gms.tasks.Task):void {
        // registers=7, insnsUnits=146, instructions=71, tries=1
        // const-string: "PushManager"
        // const-string: "Failed to get firebase instance id: %s"
        // const-string: "client_register_failure"
        // const-string: "Device registered on FCM. Registration id: %s"
        // const-string: "Failed to register activity lifecycle callbacks: %s"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.iid.InstanceIdResult
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: android.app.Application
        // type-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->this$0:com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2$1->this$1:com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2->val$config:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabled(boolean):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabledReason(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.firebase.iid.InstanceIdResult.getToken():java.lang.String
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setRegistrationIdentifier(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabled(boolean):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabledReason(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.access$100(com.ea.eadp.pushnotification.services.AndroidPushService):android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks.<init>():void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
    }
}
