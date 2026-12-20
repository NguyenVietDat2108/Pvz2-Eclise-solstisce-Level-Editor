package androidx.core.app;
// SourceFile: NavUtils.java from classes.dex
public final class NavUtils {
    public static final java.lang.String PARENT_ACTIVITY;
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getParentActivityIntent(android.app.Activity):android.content.Intent {
        // registers=4, insnsUnits=75, instructions=37, tries=1
        // const-string: "getParentActivityIntent: bad parentActivityName '"
        // const-string: "' in manifest"
        // const-string: "NavUtils"
        // type-ref: android.content.ComponentName
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.getParentActivityIntent():android.content.Intent
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.app.Activity):java.lang.String
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.String):void
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String
        // invoke: android.content.Intent.makeMainActivity(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static getParentActivityIntent(android.content.Context, android.content.ComponentName):android.content.Intent {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // type-ref: android.content.ComponentName
        // type-ref: android.content.Intent
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String
        // invoke: android.content.Intent.makeMainActivity(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
    }
    public static getParentActivityIntent(android.content.Context, java.lang.Class):android.content.Intent {
        // registers=3, insnsUnits=39, instructions=20, tries=0
        // type-ref: android.content.ComponentName
        // type-ref: android.content.ComponentName
        // type-ref: android.content.Intent
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.String):void
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String
        // invoke: android.content.Intent.makeMainActivity(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
    }
    public static getParentActivityName(android.app.Activity):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=1
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.app.Activity.getComponentName():android.content.ComponentName
        // invoke: androidx.core.app.NavUtils.getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
    }
    public static getParentActivityName(android.content.Context, android.content.ComponentName):java.lang.String {
        // registers=7, insnsUnits=88, instructions=45, tries=0
        // const-string: "android.support.PARENT_ACTIVITY"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ActivityInfo->parentActivityName:java.lang.String
        // field-ref: android.content.pm.ActivityInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ActivityInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getActivityInfo(android.content.ComponentName, int):android.content.pm.ActivityInfo
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static navigateUpFromSameTask(android.app.Activity):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: "Activity "
        // const-string: " does not have a parent activity name specified. (Did you forget to add the android.support.PARENT_ACTIVITY <meta-data>  element in your manifest?)"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.core.app.NavUtils.getParentActivityIntent(android.app.Activity):android.content.Intent
        // invoke: androidx.core.app.NavUtils.navigateUpTo(android.app.Activity, android.content.Intent):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static navigateUpTo(android.app.Activity, android.content.Intent):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.navigateUpTo(android.content.Intent):boolean
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: android.app.Activity.finish():void
    }
    public static shouldUpRecreateTask(android.app.Activity, android.content.Intent):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // const-string: "android.intent.action.MAIN"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.shouldUpRecreateTask(android.content.Intent):boolean
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
