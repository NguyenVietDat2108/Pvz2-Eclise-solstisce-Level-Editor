package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class ProxyNotificationInitializer {
    private static allowedToUse(android.content.Context):boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: android.content.pm.ApplicationInfo->uid:int
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    static initialize(android.content.Context):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.firebase.messaging.ProxyNotificationInitializer$$ExternalSyntheticLambda1->INSTANCE:com.google.firebase.messaging.ProxyNotificationInitializer$$ExternalSyntheticLambda1
        // invoke: com.google.firebase.messaging.ProxyNotificationPreferences.isProxyNotificationInitialized(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.shouldEnableProxyNotification(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.setEnableProxyNotification(java.util.concurrent.Executor, android.content.Context, boolean):com.google.android.gms.tasks.Task
    }
    static isProxyNotificationEnabled(android.content.Context):boolean {
        // registers=5, insnsUnits=92, instructions=48, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Platform doesn't support proxying."
        // const-string: "error retrieving notification delegate for package "
        // const-string: "com.google.android.gms"
        // const-string: "GMS core is set for proxying"
        // type-ref: java.lang.String
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationManager
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastQ():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.allowedToUse(android.content.Context):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.app.NotificationManager.getNotificationDelegate():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    static lambda$setEnableProxyNotification$0(android.content.Context, boolean, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=84, instructions=42, tries=3
        // const-string: "FirebaseMessaging"
        // const-string: "error configuring notification delegate for package "
        // const-string: "com.google.android.gms"
        // type-ref: java.lang.String
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationManager
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.allowedToUse(android.content.Context):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.ProxyNotificationPreferences.setProxyNotificationsInitialized(android.content.Context, boolean):void
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.app.NotificationManager.setNotificationDelegate(java.lang.String):void
        // invoke: android.app.NotificationManager.getNotificationDelegate():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.app.NotificationManager.setNotificationDelegate(java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
    }
    static setEnableProxyNotification(java.util.concurrent.Executor, android.content.Context, boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.messaging.ProxyNotificationInitializer$$ExternalSyntheticLambda0
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastQ():boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer$$ExternalSyntheticLambda0.<init>(android.content.Context, boolean, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    private static shouldEnableProxyNotification(android.content.Context):boolean {
        // registers=4, insnsUnits=45, instructions=24, tries=1
        // const-string: "firebase_messaging_notification_delegation_enabled"
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
}
