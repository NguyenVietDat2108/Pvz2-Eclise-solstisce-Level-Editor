package com.ironsource.mediationsdk.integration;
// from classes2.dex
final class IntegrationHelper$1 extends java.lang.Thread {
    private android.app.Activity a;

    <init>(android.app.Activity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.integration.IntegrationHelper$1->a:android.app.Activity
        // invoke: java.lang.Thread.<init>():void
    }
    public final run():void {
        // registers=6, insnsUnits=88, instructions=41, tries=1
        // const-string: "Google Play Services - MISSING"
        // const-string: "IntegrationHelper"
        // const-string: "--------------- Google Play Services --------------"
        // const-string: "com.google.android.gms.version"
        // const-string: "Google Play Services - VERIFIED"
        // const-string: "GAID is: "
        // const-string: " (use this for test devices)"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.integration.IntegrationHelper$1->a:android.app.Activity
        // field-ref: com.ironsource.mediationsdk.integration.IntegrationHelper$1->a:android.app.Activity
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: com.ironsource.mediationsdk.integration.IntegrationHelper$1->a:android.app.Activity
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.E.a(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
