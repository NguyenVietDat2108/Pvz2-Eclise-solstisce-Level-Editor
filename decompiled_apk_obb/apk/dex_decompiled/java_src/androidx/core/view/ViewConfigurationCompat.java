package androidx.core.view;
// SourceFile: ViewConfigurationCompat.java from classes.dex
public final class ViewConfigurationCompat {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sGetScaledScrollFactorMethod;

    static <clinit>():void {
        // registers=3, insnsUnits=28, instructions=15, tries=1
        // const-string: "getScaledScrollFactor"
        // const-string: "ViewConfigCompat"
        // const-string: "Could not find method getScaledScrollFactor() on ViewConfiguration"
        // type-ref: android.view.ViewConfiguration
        // type-ref: java.lang.Class[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewConfigurationCompat->sGetScaledScrollFactorMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getLegacyScrollFactor(android.view.ViewConfiguration, android.content.Context):float {
        // registers=5, insnsUnits=66, instructions=35, tries=1
        // const-string: "ViewConfigCompat"
        // const-string: "Could not find method getScaledScrollFactor() on ViewConfiguration"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: android.util.TypedValue
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewConfigurationCompat->sGetScaledScrollFactorMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.getDimension(android.util.DisplayMetrics):float
    }
    public static getScaledHorizontalScrollFactor(android.view.ViewConfiguration, android.content.Context):float {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewConfiguration.getScaledHorizontalScrollFactor():float
        // invoke: androidx.core.view.ViewConfigurationCompat.getLegacyScrollFactor(android.view.ViewConfiguration, android.content.Context):float
    }
    public static getScaledHoverSlop(android.view.ViewConfiguration):int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewConfiguration.getScaledHoverSlop():int
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
    }
    public static getScaledPagingTouchSlop(android.view.ViewConfiguration):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.ViewConfiguration.getScaledPagingTouchSlop():int
    }
    public static getScaledVerticalScrollFactor(android.view.ViewConfiguration, android.content.Context):float {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewConfiguration.getScaledVerticalScrollFactor():float
        // invoke: androidx.core.view.ViewConfigurationCompat.getLegacyScrollFactor(android.view.ViewConfiguration, android.content.Context):float
    }
    public static hasPermanentMenuKey(android.view.ViewConfiguration):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.ViewConfiguration.hasPermanentMenuKey():boolean
    }
    public static shouldShowMenuShortcutsWhenKeyboardPresent(android.view.ViewConfiguration, android.content.Context):boolean {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // const-string: "config_showMenuShortcutsWhenKeyboardPresent"
        // const-string: "bool"
        // const-string: "android"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewConfiguration.shouldShowMenuShortcutsWhenKeyboardPresent():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getBoolean(int):boolean
    }
}
