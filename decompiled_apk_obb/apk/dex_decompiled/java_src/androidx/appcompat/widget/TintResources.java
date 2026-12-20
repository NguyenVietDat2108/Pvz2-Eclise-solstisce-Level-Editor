package androidx.appcompat.widget;
// SourceFile: TintResources.java from classes.dex
class TintResources extends androidx.appcompat.widget.ResourcesWrapper {
    private final java.lang.ref.WeakReference mContextRef;

    public <init>(android.content.Context, android.content.res.Resources):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.widget.TintResources->mContextRef:java.lang.ref.WeakReference
        // invoke: androidx.appcompat.widget.ResourcesWrapper.<init>(android.content.res.Resources):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public getDrawable(int):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.content.Context
        // field-ref: androidx.appcompat.widget.TintResources->mContextRef:java.lang.ref.WeakReference
        // invoke: androidx.appcompat.widget.ResourcesWrapper.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.tintDrawableUsingColorFilter(android.content.Context, int, android.graphics.drawable.Drawable):boolean
    }
}
