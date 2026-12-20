package androidx.appcompat.widget;
// SourceFile: TintContextWrapper.java from classes.dex
public class TintContextWrapper extends android.content.ContextWrapper {
    private static final java.lang.Object CACHE_LOCK;
    private static java.util.ArrayList sCache;
    private final android.content.res.Resources mResources;
    private final android.content.res.Resources$Theme mTheme;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.appcompat.widget.TintContextWrapper->CACHE_LOCK:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=4, insnsUnits=49, instructions=24, tries=0
        // type-ref: androidx.appcompat.widget.VectorEnabledTintResources
        // type-ref: androidx.appcompat.widget.TintResources
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mTheme:android.content.res.Resources$Theme
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mTheme:android.content.res.Resources$Theme
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.shouldBeUsed():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.<init>(android.content.Context, android.content.res.Resources):void
        // invoke: android.content.res.Resources.newTheme():android.content.res.Resources$Theme
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.widget.TintResources.<init>(android.content.Context, android.content.res.Resources):void
    }
    private static shouldWrap(android.content.Context):boolean {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // type-ref: androidx.appcompat.widget.TintContextWrapper
        // type-ref: androidx.appcompat.widget.TintResources
        // type-ref: androidx.appcompat.widget.VectorEnabledTintResources
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.shouldBeUsed():boolean
    }
    public static wrap(android.content.Context):android.content.Context {
        // registers=5, insnsUnits=115, instructions=62, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.widget.TintContextWrapper
        // type-ref: androidx.appcompat.widget.TintContextWrapper
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.widget.TintContextWrapper->CACHE_LOCK:java.lang.Object
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // field-ref: androidx.appcompat.widget.TintContextWrapper->sCache:java.util.ArrayList
        // invoke: androidx.appcompat.widget.TintContextWrapper.shouldWrap(android.content.Context):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.appcompat.widget.TintContextWrapper.getBaseContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintContextWrapper.<init>(android.content.Context):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public getAssets():android.content.res.AssetManager {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mResources:android.content.res.Resources
        // invoke: android.content.res.Resources.getAssets():android.content.res.AssetManager
    }
    public getResources():android.content.res.Resources {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mResources:android.content.res.Resources
    }
    public getTheme():android.content.res.Resources$Theme {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mTheme:android.content.res.Resources$Theme
        // invoke: android.content.ContextWrapper.getTheme():android.content.res.Resources$Theme
    }
    public setTheme(int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.TintContextWrapper->mTheme:android.content.res.Resources$Theme
        // invoke: android.content.ContextWrapper.setTheme(int):void
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
    }
}
