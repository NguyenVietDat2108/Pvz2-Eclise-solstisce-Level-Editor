package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class Metadata {
    private java.lang.String appVersionCode;
    private java.lang.String appVersionName;
    private final android.content.Context context;
    private int gmsVersionCode;
    private int iidImplementation;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.Metadata->iidImplementation:int
        // field-ref: com.google.firebase.messaging.Metadata->context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    static getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String {
        // registers=4, insnsUnits=51, instructions=30, tries=0
        // const-string: "1:"
        // const-string: ":"
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getGcmSenderId():java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.isEmpty():boolean
    }
    private getPackageInfo(java.lang.String):android.content.pm.PackageInfo {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // const-string: "Failed to find package "
        // const-string: "FirebaseMessaging"
        // field-ref: com.google.firebase.messaging.Metadata->context:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private populateAppVersionInfo():void {
        // registers=3, insnsUnits=32, instructions=20, tries=1
        // field-ref: com.google.firebase.messaging.Metadata->context:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.firebase.messaging.Metadata->appVersionCode:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: com.google.firebase.messaging.Metadata->appVersionName:java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.firebase.messaging.Metadata.getPackageInfo(java.lang.String):android.content.pm.PackageInfo
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
    getAppVersionCode():java.lang.String {
        // registers=2, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.google.firebase.messaging.Metadata->appVersionCode:java.lang.String
        // field-ref: com.google.firebase.messaging.Metadata->appVersionCode:java.lang.String
        // invoke: com.google.firebase.messaging.Metadata.populateAppVersionInfo():void
    }
    getAppVersionName():java.lang.String {
        // registers=2, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.google.firebase.messaging.Metadata->appVersionName:java.lang.String
        // field-ref: com.google.firebase.messaging.Metadata->appVersionName:java.lang.String
        // invoke: com.google.firebase.messaging.Metadata.populateAppVersionInfo():void
    }
    getGmsVersionCode():int {
        // registers=2, insnsUnits=24, instructions=15, tries=1
        // const-string: "com.google.android.gms"
        // field-ref: com.google.firebase.messaging.Metadata->gmsVersionCode:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.google.firebase.messaging.Metadata->gmsVersionCode:int
        // field-ref: com.google.firebase.messaging.Metadata->gmsVersionCode:int
        // invoke: com.google.firebase.messaging.Metadata.getPackageInfo(java.lang.String):android.content.pm.PackageInfo
    }
    getIidImplementation():int {
        // registers=6, insnsUnits=124, instructions=70, tries=5
        // const-string: "com.google.android.c2dm.permission.SEND"
        // const-string: "com.google.android.gms"
        // const-string: "FirebaseMessaging"
        // const-string: "Google Play services missing or without correct permission."
        // const-string: "com.google.android.c2dm.intent.REGISTER"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.iid.TOKEN_REQUEST"
        // const-string: "com.google.android.gms"
        // const-string: "FirebaseMessaging"
        // const-string: "Failed to resolve IID implementation package, falling back"
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // field-ref: com.google.firebase.messaging.Metadata->iidImplementation:int
        // field-ref: com.google.firebase.messaging.Metadata->context:android.content.Context
        // field-ref: com.google.firebase.messaging.Metadata->iidImplementation:int
        // field-ref: com.google.firebase.messaging.Metadata->iidImplementation:int
        // field-ref: com.google.firebase.messaging.Metadata->iidImplementation:int
        // field-ref: com.google.firebase.messaging.Metadata->iidImplementation:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryBroadcastReceivers(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
    }
    isGmscorePresent():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.firebase.messaging.Metadata.getIidImplementation():int
    }
}
