package com.facebook.ads.internal.dynamicloading;
// SourceFile: DexLoadErrorReporter.java from classes.dex
public class DexLoadErrorReporter {
    private static final java.lang.String LOGGING_URL;
    public static final double SAMPLING;
    private static final java.util.concurrent.atomic.AtomicBoolean sAlreadyReported;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter->sAlreadyReported:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(android.content.Context, org.json.JSONObject, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter.addEnvFields(android.content.Context, org.json.JSONObject, java.lang.String):void
    }
    private static addEnvFields(android.content.Context, org.json.JSONObject, java.lang.String):void {
        // registers=7, insnsUnits=104, instructions=48, tries=0
        // const-string: "APPBUILD"
        // const-string: "APPNAME"
        // const-string: "APPVERS"
        // const-string: "OSVERS"
        // const-string: "SDK"
        // const-string: "android"
        // const-string: "SESSION_ID"
        // const-string: "MODEL"
        // const-string: "BUNDLE"
        // const-string: "SDK_VERSION"
        // const-string: "OS"
        // const-string: "Android"
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.getVersionName(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static reportDexLoadingIssue(android.content.Context, java.lang.String, double):void {
        // registers=8, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter->sAlreadyReported:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.Math.random():double
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1.<init>(android.content.Context, java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1.start():void
    }
}
