package androidx.appcompat.widget;
// SourceFile: VectorEnabledTintResources.java from classes.dex
public class VectorEnabledTintResources extends android.content.res.Resources {
    public static final int MAX_SDK_WHERE_REQUIRED;
    private static boolean sCompatVectorFromResourcesEnabled;
    private final java.lang.ref.WeakReference mContextRef;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, android.content.res.Resources):void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.widget.VectorEnabledTintResources->mContextRef:java.lang.ref.WeakReference
        // invoke: android.content.res.Resources.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Resources.<init>(android.content.res.AssetManager, android.util.DisplayMetrics, android.content.res.Configuration):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public static isCompatVectorFromResourcesEnabled():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.VectorEnabledTintResources->sCompatVectorFromResourcesEnabled:boolean
    }
    public static setCompatVectorFromResourcesEnabled(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.VectorEnabledTintResources->sCompatVectorFromResourcesEnabled:boolean
    }
    public static shouldBeUsed():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.isCompatVectorFromResourcesEnabled():boolean
    }
    public getDrawable(int):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: android.content.Context
        // field-ref: androidx.appcompat.widget.VectorEnabledTintResources->mContextRef:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.onDrawableLoadedFromResources(android.content.Context, androidx.appcompat.widget.VectorEnabledTintResources, int):android.graphics.drawable.Drawable
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
    }
    final superGetDrawable(int):android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
    }
}
