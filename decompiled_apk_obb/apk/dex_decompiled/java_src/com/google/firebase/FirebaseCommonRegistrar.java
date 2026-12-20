package com.google.firebase;
// SourceFile: FirebaseCommonRegistrar.java from classes2.dex
public class FirebaseCommonRegistrar implements com.google.firebase.components.ComponentRegistrar {
    private static final java.lang.String ANDROID_INSTALLER;
    private static final java.lang.String ANDROID_PLATFORM;
    private static final java.lang.String DEVICE_BRAND;
    private static final java.lang.String DEVICE_MODEL;
    private static final java.lang.String DEVICE_NAME;
    private static final java.lang.String FIREBASE_ANDROID;
    private static final java.lang.String FIREBASE_COMMON;
    private static final java.lang.String KOTLIN;
    private static final java.lang.String MIN_SDK;
    private static final java.lang.String TARGET_SDK;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static lambda$getComponents$0(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=16, instructions=9, tries=0
        // const-string: ""
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    static lambda$getComponents$1(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: ""
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->minSdkVersion:int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    static lambda$getComponents$2(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=87, instructions=46, tries=0
        // const-string: "android.hardware.type.television"
        // const-string: "tv"
        // const-string: "android.hardware.type.watch"
        // const-string: "watch"
        // const-string: "android.hardware.type.automotive"
        // const-string: "auto"
        // const-string: "android.hardware.type.embedded"
        // const-string: "embedded"
        // const-string: ""
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
    }
    static lambda$getComponents$3(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: ""
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getInstallerPackageName(java.lang.String):java.lang.String
        // invoke: com.google.firebase.FirebaseCommonRegistrar.safeValue(java.lang.String):java.lang.String
    }
    private static safeValue(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.String.replace(char, char):java.lang.String
    }
    public getComponents():java.util.List {
        // registers=4, insnsUnits=150, instructions=69, tries=0
        // const-string: "fire-android"
        // const-string: "fire-core"
        // const-string: "20.0.0"
        // const-string: "device-name"
        // const-string: "device-model"
        // const-string: "device-brand"
        // const-string: "android-target-sdk"
        // const-string: "android-min-sdk"
        // const-string: "android-platform"
        // const-string: "android-installer"
        // const-string: "kotlin"
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build->BRAND:java.lang.String
        // field-ref: com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$5K-XEd3fUx19CnAZSAZ0M1s9qGg->INSTANCE:com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$5K-XEd3fUx19CnAZSAZ0M1s9qGg
        // field-ref: com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$lmqwsm474glUdjxQuX0286DJQr0->INSTANCE:com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$lmqwsm474glUdjxQuX0286DJQr0
        // field-ref: com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$sUt18gVyvEV5RL6q8HJBhUltbQU->INSTANCE:com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$sUt18gVyvEV5RL6q8HJBhUltbQU
        // field-ref: com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$4z_FoKjSmKejlSwMYYMZeC7LsMo->INSTANCE:com.google.firebase.-$$Lambda$FirebaseCommonRegistrar$4z_FoKjSmKejlSwMYYMZeC7LsMo
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.platforminfo.DefaultUserAgentPublisher.component():com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo.component():com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseCommonRegistrar.safeValue(java.lang.String):java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseCommonRegistrar.safeValue(java.lang.String):java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseCommonRegistrar.safeValue(java.lang.String):java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.fromContext(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.fromContext(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.fromContext(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.fromContext(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.KotlinDetector.detectVersion():java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
