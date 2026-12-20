package androidx.browser.customtabs;
// SourceFile: CustomTabsClient.java from classes.dex
public class CustomTabsClient {
    private final android.support.customtabs.ICustomTabsService mService;
    private final android.content.ComponentName mServiceComponentName;

    <init>(android.support.customtabs.ICustomTabsService, android.content.ComponentName):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mServiceComponentName:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
    }
    public static bindCustomTabsService(android.content.Context, java.lang.String, androidx.browser.customtabs.CustomTabsServiceConnection):boolean {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "android.support.customtabs.action.CustomTabsService"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    public static connectAndInitialize(android.content.Context, java.lang.String):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=1
        // type-ref: androidx.browser.customtabs.CustomTabsClient$1
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.browser.customtabs.CustomTabsClient$1.<init>(android.content.Context):void
        // invoke: androidx.browser.customtabs.CustomTabsClient.bindCustomTabsService(android.content.Context, java.lang.String, androidx.browser.customtabs.CustomTabsServiceConnection):boolean
    }
    public static getPackageName(android.content.Context, java.util.List):java.lang.String {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.browser.customtabs.CustomTabsClient.getPackageName(android.content.Context, java.util.List, boolean):java.lang.String
    }
    public static getPackageName(android.content.Context, java.util.List, boolean):java.lang.String {
        // registers=7, insnsUnits=94, instructions=47, tries=0
        // const-string: "http://"
        // const-string: "android.intent.action.VIEW"
        // const-string: "android.support.customtabs.action.CustomTabsService"
        // type-ref: java.util.ArrayList
        // type-ref: android.content.Intent
        // type-ref: java.util.ArrayList
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.resolveService(android.content.Intent, int):android.content.pm.ResolveInfo
    }
    public extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle {
        // registers=4, insnsUnits=9, instructions=6, tries=1
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mService:android.support.customtabs.ICustomTabsService
        // invoke: android.support.customtabs.ICustomTabsService.extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle
    }
    public newSession(androidx.browser.customtabs.CustomTabsCallback):androidx.browser.customtabs.CustomTabsSession {
        // registers=5, insnsUnits=25, instructions=13, tries=1
        // type-ref: androidx.browser.customtabs.CustomTabsClient$2
        // type-ref: androidx.browser.customtabs.CustomTabsSession
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mServiceComponentName:android.content.ComponentName
        // invoke: androidx.browser.customtabs.CustomTabsClient$2.<init>(androidx.browser.customtabs.CustomTabsClient, androidx.browser.customtabs.CustomTabsCallback):void
        // invoke: android.support.customtabs.ICustomTabsService.newSession(android.support.customtabs.ICustomTabsCallback):boolean
        // invoke: androidx.browser.customtabs.CustomTabsSession.<init>(android.support.customtabs.ICustomTabsService, android.support.customtabs.ICustomTabsCallback, android.content.ComponentName):void
    }
    public warmup(long):boolean {
        // registers=4, insnsUnits=9, instructions=6, tries=1
        // field-ref: androidx.browser.customtabs.CustomTabsClient->mService:android.support.customtabs.ICustomTabsService
        // invoke: android.support.customtabs.ICustomTabsService.warmup(long):boolean
    }
}
