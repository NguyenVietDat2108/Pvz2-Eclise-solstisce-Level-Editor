package androidx.core.hardware.display;
// SourceFile: DisplayManagerCompat.java from classes.dex
public final class DisplayManagerCompat {
    public static final java.lang.String DISPLAY_CATEGORY_PRESENTATION;
    private static final java.util.WeakHashMap sInstances;
    private final android.content.Context mContext;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->sInstances:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance(android.content.Context):androidx.core.hardware.display.DisplayManagerCompat {
        // registers=3, insnsUnits=24, instructions=14, tries=1
        // type-ref: androidx.core.hardware.display.DisplayManagerCompat
        // type-ref: androidx.core.hardware.display.DisplayManagerCompat
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->sInstances:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.hardware.display.DisplayManagerCompat.<init>(android.content.Context):void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getDisplay(int):android.view.Display {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // const-string: "display"
        // const-string: "window"
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: android.view.WindowManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.display.DisplayManager.getDisplay(int):android.view.Display
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getDisplayId():int
    }
    public getDisplays():android.view.Display[] {
        // registers=4, insnsUnits=42, instructions=23, tries=0
        // const-string: "display"
        // const-string: "window"
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: android.view.WindowManager
        // type-ref: android.view.Display[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.display.DisplayManager.getDisplays():android.view.Display[]
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
    }
    public getDisplays(java.lang.String):android.view.Display[] {
        // registers=4, insnsUnits=47, instructions=26, tries=0
        // const-string: "display"
        // const-string: "window"
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: android.view.Display[]
        // type-ref: android.view.WindowManager
        // type-ref: android.view.Display[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.hardware.display.DisplayManagerCompat->mContext:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.display.DisplayManager.getDisplays(java.lang.String):android.view.Display[]
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
    }
}
