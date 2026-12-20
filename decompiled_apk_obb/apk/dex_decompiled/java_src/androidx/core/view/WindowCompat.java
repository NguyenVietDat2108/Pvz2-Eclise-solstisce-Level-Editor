package androidx.core.view;
// SourceFile: WindowCompat.java from classes.dex
public final class WindowCompat {
    public static final int FEATURE_ACTION_BAR;
    public static final int FEATURE_ACTION_BAR_OVERLAY;
    public static final int FEATURE_ACTION_MODE_OVERLAY;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInsetsController(android.view.Window, android.view.View):androidx.core.view.WindowInsetsControllerCompat {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.WindowCompat$Impl30.getInsetsController(android.view.Window):androidx.core.view.WindowInsetsControllerCompat
        // invoke: androidx.core.view.WindowInsetsControllerCompat.<init>(android.view.Window, android.view.View):void
    }
    public static requireViewById(android.view.Window, int):android.view.View {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "ID does not reference a View inside this Window"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.Window.requireViewById(int):android.view.View
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static setDecorFitsSystemWindows(android.view.Window, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.WindowCompat$Impl30.setDecorFitsSystemWindows(android.view.Window, boolean):void
        // invoke: androidx.core.view.WindowCompat$Impl16.setDecorFitsSystemWindows(android.view.Window, boolean):void
    }
}
