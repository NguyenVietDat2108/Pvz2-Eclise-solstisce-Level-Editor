package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
public class ServiceStarter {
    public static final java.lang.String ACTION_MESSAGING_EVENT;
    public static final int ERROR_UNKNOWN;
    private static com.google.firebase.iid.ServiceStarter instance;
    private java.lang.Boolean hasAccessNetworkStatePermission;
    private java.lang.Boolean hasWakeLockPermission;

    private <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.iid.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.firebase.iid.ServiceStarter {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.firebase.iid.ServiceStarter
        // type-ref: com.google.firebase.iid.ServiceStarter
        // field-ref: com.google.firebase.iid.ServiceStarter->instance:com.google.firebase.iid.ServiceStarter
        // field-ref: com.google.firebase.iid.ServiceStarter->instance:com.google.firebase.iid.ServiceStarter
        // field-ref: com.google.firebase.iid.ServiceStarter->instance:com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.ServiceStarter.<init>():void
    }
    public static setForTesting(com.google.firebase.iid.ServiceStarter):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.iid.ServiceStarter->instance:com.google.firebase.iid.ServiceStarter
    }
    hasAccessNetworkStatePermission(android.content.Context):boolean {
        // registers=3, insnsUnits=50, instructions=27, tries=0
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "FirebaseInstanceId"
        // const-string: "Missing Permission: android.permission.ACCESS_NETWORK_STATE this should normally be included by the manifest merger, but may needed to be manually added to your manifest"
        // field-ref: com.google.firebase.iid.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasAccessNetworkStatePermission:java.lang.Boolean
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
        // const-string: "FirebaseInstanceId"
        // const-string: "Missing Permission: android.permission.WAKE_LOCK this should normally be included by the manifest merger, but may needed to be manually added to your manifest"
        // field-ref: com.google.firebase.iid.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.iid.ServiceStarter->hasWakeLockPermission:java.lang.Boolean
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
