package com.ironsource.mediationsdk.integration;
// from classes2.dex
public class IntegrationHelper {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(android.app.Activity, java.lang.String):boolean {
        // registers=8, insnsUnits=302, instructions=147, tries=3
        // const-string: "SupersonicAds"
        // const-string: "IntegrationHelper"
        // const-string: "--------------- IronSource  --------------"
        // const-string: "--------------- "
        // const-string: " --------------"
        // const-string: "com.ironsource.adapters."
        // const-string: "."
        // const-string: "Adapter"
        // const-string: "4.1"
        // const-string: "4.3"
        // const-string: " adapter "
        // const-string: " is incompatible with SDK version "
        // const-string: ", please update your adapter to version 4.1"
        // const-string: ".*"
        // const-string: "Adapter - VERIFIED"
        // const-string: "getAdapterSDKVersion"
        // const-string: "SDK Version - "
        // const-string: "validateSDKVersion"
        // const-string: "Unable to get SDK version"
        // const-string: "android.permission.WRITE_EXTERNAL_STORAGE"
        // const-string: "android.permission.WRITE_EXTERNAL_STORAGE - VERIFIED"
        // const-string: "android.permission.WRITE_EXTERNAL_STORAGE - MISSING"
        // const-string: "isAdapterValid "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.mediationsdk.IntegrationData->version:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IntegrationData->version:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IntegrationData->name:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IntegrationData->version:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->externalLibs:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.IntegrationData->services:java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->providers:java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->validateWriteExternalStorage:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper.b(android.app.Activity, java.lang.String):com.ironsource.mediationsdk.IntegrationData
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper.b(android.app.Activity, java.lang.String[]):boolean
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper.a(java.util.ArrayList):boolean
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper.a(android.app.Activity, java.lang.String[]):boolean
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper.a(android.content.Context, java.lang.String[]):boolean
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static a(android.app.Activity, java.lang.String[]):boolean {
        // registers=12, insnsUnits=108, instructions=52, tries=1
        // const-string: " - MISSING"
        // const-string: "IntegrationHelper"
        // const-string: "*** Services ***"
        // const-string: " - VERIFIED"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static a(android.content.Context, java.lang.String[]):boolean {
        // registers=11, insnsUnits=108, instructions=58, tries=0
        // const-string: "IntegrationHelper"
        // const-string: "*** Content Providers ***"
        // const-string: "- MISSING"
        // const-string: "- VERIFIED"
        // type-ref: java.util.ArrayList
        // type-ref: android.content.pm.PackageInfo
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->providers:android.content.pm.ProviderInfo[]
        // field-ref: android.content.pm.ProviderInfo->name:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getInstalledPackages(int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private static a(java.util.ArrayList):boolean {
        // registers=6, insnsUnits=86, instructions=41, tries=1
        // const-string: "IntegrationHelper"
        // const-string: "*** External Libraries ***"
        // const-string: " - VERIFIED"
        // const-string: " - MISSING"
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static b(android.app.Activity, java.lang.String):com.ironsource.mediationsdk.IntegrationData {
        // registers=9, insnsUnits=65, instructions=33, tries=1
        // const-string: "IntegrationHelper"
        // const-string: "getIntegrationData"
        // const-string: "Adapter "
        // const-string: " - VERIFIED"
        // const-string: "Adapter version - NOT VERIFIED"
        // const-string: "Adapter - MISSING"
        // type-ref: java.lang.Class[]
        // type-ref: android.app.Activity
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IntegrationData->version:java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static b(android.app.Activity, java.lang.String[]):boolean {
        // registers=12, insnsUnits=108, instructions=52, tries=1
        // const-string: " - MISSING"
        // const-string: "IntegrationHelper"
        // const-string: "*** Activities ***"
        // const-string: " - VERIFIED"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static validateIntegration(android.app.Activity):void {
        // registers=20, insnsUnits=188, instructions=90, tries=0
        // const-string: "IntegrationHelper"
        // const-string: "Verifying Integration:"
        // const-string: "*** Permissions ***"
        // const-string: "android.permission.INTERNET"
        // const-string: "android.permission.INTERNET - VERIFIED"
        // const-string: "android.permission.INTERNET - MISSING"
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "android.permission.ACCESS_NETWORK_STATE - VERIFIED"
        // const-string: "android.permission.ACCESS_NETWORK_STATE - MISSING"
        // const-string: "AdColony"
        // const-string: "AdMob"
        // const-string: "AppLovin"
        // const-string: "Chartboost"
        // const-string: "Facebook"
        // const-string: "Fyber"
        // const-string: "HyprMX"
        // const-string: "InMobi"
        // const-string: "SupersonicAds"
        // const-string: "Maio"
        // const-string: "MyTarget"
        // const-string: "Pangle"
        // const-string: "Smaato"
        // const-string: "Tapjoy"
        // const-string: "UnityAds"
        // const-string: "Vungle"
        // const-string: ">>>> "
        // const-string: "SupersonicAds"
        // const-string: ">>>> IronSource - VERIFIED"
        // const-string: " - VERIFIED"
        // const-string: ">>>> IronSource - NOT VERIFIED"
        // const-string: " - NOT VERIFIED"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.integration.IntegrationHelper$1
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper.a(android.app.Activity, java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.mediationsdk.integration.IntegrationHelper$1.<init>(android.app.Activity):void
        // invoke: java.lang.Thread.start():void
    }
}
