package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class ServiceStarter {
    public static final int ERROR_UNKNOWN;
    public static final int SUCCESS;
    private static com.google.firebase.messaging.ServiceStarter instance;
    private java.lang.String firebaseMessagingServiceClassName;
    private java.lang.Boolean hasAccessNetworkStatePermission;
    private java.lang.Boolean hasWakeLockPermission;
    private final java.util.Queue messagingEvents;

    private <init>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.ServiceStarter->firebaseMessagingServiceClassName:java.lang.String
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->messagingEvents:java.util.Queue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    private doStartService(android.content.Context, android.content.Intent):int {
        // registers=7, insnsUnits=102, instructions=53, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Restricting intent to a specific service: "
        // const-string: "Missing wake lock permission, service start may be delayed"
        // const-string: "Error while delivering the message: ServiceIntent not found."
        // const-string: "Failed to start service while in background: "
        // const-string: "Error while delivering the message to the serviceIntent"
        // type-ref: java.lang.String
        // invoke: com.google.firebase.messaging.ServiceStarter.resolveServiceClassName(android.content.Context, android.content.Intent):java.lang.String
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.WakeLockHolder.startWakefulService(android.content.Context, android.content.Intent):android.content.ComponentName
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    static getInstance():com.google.firebase.messaging.ServiceStarter {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.firebase.messaging.ServiceStarter
        // type-ref: com.google.firebase.messaging.ServiceStarter
        // field-ref: com.google.firebase.messaging.ServiceStarter->instance:com.google.firebase.messaging.ServiceStarter
        // field-ref: com.google.firebase.messaging.ServiceStarter->instance:com.google.firebase.messaging.ServiceStarter
        // field-ref: com.google.firebase.messaging.ServiceStarter->instance:com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.ServiceStarter.<init>():void
    }
    private resolveServiceClassName(android.content.Context, android.content.Intent):java.lang.String {
        // registers=7, insnsUnits=163, instructions=87, tries=4
        // const-string: "."
        // const-string: "Error resolving target intent service, skipping classname enforcement. Resolved service was: "
        // const-string: "/"
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "Failed to resolve target intent service, skipping classname enforcement"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.messaging.ServiceStarter->firebaseMessagingServiceClassName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: com.google.firebase.messaging.ServiceStarter->firebaseMessagingServiceClassName:java.lang.String
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: com.google.firebase.messaging.ServiceStarter->firebaseMessagingServiceClassName:java.lang.String
        // field-ref: com.google.firebase.messaging.ServiceStarter->firebaseMessagingServiceClassName:java.lang.String
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveService(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static setForTesting(com.google.firebase.messaging.ServiceStarter):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.ServiceStarter->instance:com.google.firebase.messaging.ServiceStarter
    }
    getMessagingEvent():android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.content.Intent
        // field-ref: com.google.firebase.messaging.ServiceStarter->messagingEvents:java.util.Queue
        // invoke: java.util.Queue.poll():java.lang.Object
    }
    hasAccessNetworkStatePermission(android.content.Context):boolean {
        // registers=3, insnsUnits=50, instructions=27, tries=0
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "FirebaseMessaging"
        // const-string: "Missing Permission: android.permission.ACCESS_NETWORK_STATE this should normally be included by the manifest merger, but may needed to be manually added to your manifest"
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    hasWakeLockPermission(android.content.Context):boolean {
        // registers=3, insnsUnits=50, instructions=27, tries=0
        // const-string: "android.permission.WAKE_LOCK"
        // const-string: "FirebaseMessaging"
        // const-string: "Missing Permission: android.permission.WAKE_LOCK this should normally be included by the manifest merger, but may needed to be manually added to your manifest"
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public startMessagingService(android.content.Context, android.content.Intent):int {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Starting service"
        // const-string: "com.google.firebase.MESSAGING_EVENT"
        // type-ref: android.content.Intent
        // field-ref: com.google.firebase.messaging.ServiceStarter->messagingEvents:java.util.Queue
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Queue.offer(java.lang.Object):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.firebase.messaging.ServiceStarter.doStartService(android.content.Context, android.content.Intent):int
    }
}
