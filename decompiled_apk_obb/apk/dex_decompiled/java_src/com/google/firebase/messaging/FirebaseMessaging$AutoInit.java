package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class FirebaseMessaging$AutoInit {
    private java.lang.Boolean autoInitEnabled;
    private com.google.firebase.events.EventHandler dataCollectionDefaultChangeEventHandler;
    private boolean initialized;
    private final com.google.firebase.events.Subscriber subscriber;
    final com.google.firebase.messaging.FirebaseMessaging this$0;

    <init>(com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.events.Subscriber):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->this$0:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->subscriber:com.google.firebase.events.Subscriber
        // invoke: java.lang.Object.<init>():void
    }
    private readEnabled():java.lang.Boolean {
        // registers=7, insnsUnits=79, instructions=42, tries=1
        // const-string: "firebase_messaging_auto_init_enabled"
        // const-string: "com.google.firebase.messaging"
        // const-string: "auto_init"
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->this$0:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.google.firebase.messaging.FirebaseMessaging.-$$Nest$fgetfirebaseApp(com.google.firebase.messaging.FirebaseMessaging):com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    initialize():void {
        // registers=4, insnsUnits=37, instructions=22, tries=2
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit$$ExternalSyntheticLambda0
        // type-ref: com.google.firebase.DataCollectionDefaultChange
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->initialized:boolean
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->autoInitEnabled:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->dataCollectionDefaultChangeEventHandler:com.google.firebase.events.EventHandler
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->subscriber:com.google.firebase.events.Subscriber
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->initialized:boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.readEnabled():java.lang.Boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.FirebaseMessaging$AutoInit):void
        // invoke: com.google.firebase.events.Subscriber.subscribe(java.lang.Class, com.google.firebase.events.EventHandler):void
    }
    isEnabled():boolean {
        // registers=2, insnsUnits=28, instructions=17, tries=1
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->autoInitEnabled:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->this$0:com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.initialize():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.-$$Nest$fgetfirebaseApp(com.google.firebase.messaging.FirebaseMessaging):com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.isDataCollectionDefaultEnabled():boolean
    }
    lambda$initialize$0$com-google-firebase-messaging-FirebaseMessaging$AutoInit(com.google.firebase.events.Event):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->this$0:com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.isEnabled():boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.-$$Nest$mstartSyncIfNecessary(com.google.firebase.messaging.FirebaseMessaging):void
    }
    setEnabled(boolean):void {
        // registers=5, insnsUnits=65, instructions=34, tries=1
        // const-string: "com.google.firebase.messaging"
        // const-string: "auto_init"
        // type-ref: com.google.firebase.DataCollectionDefaultChange
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->dataCollectionDefaultChangeEventHandler:com.google.firebase.events.EventHandler
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->subscriber:com.google.firebase.events.Subscriber
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->dataCollectionDefaultChangeEventHandler:com.google.firebase.events.EventHandler
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->this$0:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->this$0:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit->autoInitEnabled:java.lang.Boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.initialize():void
        // invoke: com.google.firebase.events.Subscriber.unsubscribe(java.lang.Class, com.google.firebase.events.EventHandler):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.-$$Nest$fgetfirebaseApp(com.google.firebase.messaging.FirebaseMessaging):com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.-$$Nest$mstartSyncIfNecessary(com.google.firebase.messaging.FirebaseMessaging):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
}
