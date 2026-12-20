package com.ironsource.environment;
// from classes2.dex
public class c {
    private java.lang.String a;
    private java.lang.String b;
    private int c;
    private java.lang.String d;

    public <init>(int, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.environment.c->c:int
        // field-ref: com.ironsource.environment.c->b:java.lang.String
        // field-ref: com.ironsource.environment.c->a:java.lang.String
        // field-ref: com.ironsource.environment.c->d:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.ironsource.environment.c->c:int
        // field-ref: com.ironsource.environment.c->b:java.lang.String
        // field-ref: com.ironsource.environment.c->a:java.lang.String
        // field-ref: com.ironsource.environment.c->d:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static a(android.content.Context):long {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // field-ref: android.content.pm.PackageInfo->firstInstallTime:long
        // invoke: com.ironsource.environment.c.e(android.content.Context):android.content.pm.PackageInfo
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    public static a(android.content.Context, org.json.JSONArray):org.json.JSONObject {
        // registers=11, insnsUnits=113, instructions=61, tries=2
        // const-string: "notFoundInManifest"
        // const-string: "Granted"
        // const-string: "Rejected"
        // type-ref: org.json.JSONObject
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissionsFlags:int[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissionsFlags:int[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.indexOf(java.lang.Object):int
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static a(android.content.Context, java.lang.String):boolean {
        // registers=5, insnsUnits=54, instructions=32, tries=2
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static b(android.content.Context):long {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // field-ref: android.content.pm.PackageInfo->lastUpdateTime:long
        // invoke: com.ironsource.environment.c.e(android.content.Context):android.content.pm.PackageInfo
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    public static b(android.content.Context, java.lang.String):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
    }
    public static c(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=14, instructions=8, tries=1
        // const-string: ""
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // invoke: com.ironsource.environment.c.e(android.content.Context):android.content.pm.PackageInfo
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    public static c(android.content.Context, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    public static d(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=23, instructions=13, tries=1
        // const-string: ""
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getInstallerPackageName(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    private static e(android.content.Context):android.content.pm.PackageInfo {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.c->a:java.lang.String
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.c->b:java.lang.String
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.c->d:java.lang.String
    }
    public d():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.environment.f.a(com.ironsource.environment.c):void
    }
}
