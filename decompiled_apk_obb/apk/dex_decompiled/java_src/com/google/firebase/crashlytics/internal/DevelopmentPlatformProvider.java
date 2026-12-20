package com.google.firebase.crashlytics.internal;
// SourceFile: DevelopmentPlatformProvider.java from classes2.dex
public class DevelopmentPlatformProvider {
    public static final java.lang.String UNITY_PLATFORM;
    private static final java.lang.String UNITY_VERSION_FIELD;
    private final java.lang.String developmentPlatform;
    private final java.lang.String developmentPlatformVersion;

    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=58, instructions=28, tries=0
        // const-string: "com.google.firebase.crashlytics.unity_version"
        // const-string: "string"
        // const-string: "Unity"
        // const-string: "Unity Editor version is: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider->developmentPlatformVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
    }
    public getDevelopmentPlatform():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider->developmentPlatform:java.lang.String
    }
    public getDevelopmentPlatformVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider->developmentPlatformVersion:java.lang.String
    }
}
