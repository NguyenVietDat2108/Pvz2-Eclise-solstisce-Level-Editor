package androidx.work.impl.utils;
// SourceFile: PackageManagerHelper.java from classes.dex
public class PackageManagerHelper {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "PackageManagerHelper"
        // field-ref: androidx.work.impl.utils.PackageManagerHelper->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isComponentExplicitlyEnabled(android.content.Context, java.lang.Class):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.work.impl.utils.PackageManagerHelper.isComponentExplicitlyEnabled(android.content.Context, java.lang.String):boolean
    }
    public static isComponentExplicitlyEnabled(android.content.Context, java.lang.String):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: android.content.ComponentName
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.String):void
        // invoke: android.content.pm.PackageManager.getComponentEnabledSetting(android.content.ComponentName):int
    }
    public static setComponentEnabled(android.content.Context, java.lang.Class, boolean):void {
        // registers=12, insnsUnits=96, instructions=53, tries=1
        // const-string: "enabled"
        // const-string: "disabled"
        // const-string: "%s %s"
        // const-string: "%s could not be %s"
        // type-ref: android.content.ComponentName
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.PackageManagerHelper->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.PackageManagerHelper->TAG:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.String):void
        // invoke: android.content.pm.PackageManager.setComponentEnabledSetting(android.content.ComponentName, int, int):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
