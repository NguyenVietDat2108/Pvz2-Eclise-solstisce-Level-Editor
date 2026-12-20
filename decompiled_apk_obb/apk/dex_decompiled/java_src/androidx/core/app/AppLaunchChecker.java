package androidx.core.app;
// SourceFile: AppLaunchChecker.java from classes.dex
public class AppLaunchChecker {
    private static final java.lang.String KEY_STARTED_FROM_LAUNCHER;
    private static final java.lang.String SHARED_PREFS_NAME;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static hasStartedFromLauncher(android.content.Context):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: "android.support.AppLaunchChecker"
        // const-string: "startedFromLauncher"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
    }
    public static onActivityCreate(android.app.Activity):void {
        // registers=5, insnsUnits=64, instructions=34, tries=0
        // const-string: "android.support.AppLaunchChecker"
        // const-string: "startedFromLauncher"
        // const-string: "android.intent.action.MAIN"
        // const-string: "android.intent.category.LAUNCHER"
        // const-string: "android.intent.category.LEANBACK_LAUNCHER"
        // invoke: android.app.Activity.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.hasCategory(java.lang.String):boolean
        // invoke: android.content.Intent.hasCategory(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
