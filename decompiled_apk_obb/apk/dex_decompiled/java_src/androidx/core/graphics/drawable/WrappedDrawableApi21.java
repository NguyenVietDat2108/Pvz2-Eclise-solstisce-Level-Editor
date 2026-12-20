package androidx.core.graphics.drawable;
// SourceFile: WrappedDrawableApi21.java from classes.dex
class WrappedDrawableApi21 extends androidx.core.graphics.drawable.WrappedDrawableApi14 {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sIsProjectedDrawableMethod;

    <init>(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.<init>(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.findAndCacheIsProjectedDrawableMethod():void
    }
    <init>(androidx.core.graphics.drawable.WrappedDrawableState, android.content.res.Resources):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.<init>(androidx.core.graphics.drawable.WrappedDrawableState, android.content.res.Resources):void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.findAndCacheIsProjectedDrawableMethod():void
    }
    private findAndCacheIsProjectedDrawableMethod():void {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // const-string: "isProjected"
        // const-string: "WrappedDrawableApi21"
        // const-string: "Failed to retrieve Drawable#isProjected() method"
        // type-ref: android.graphics.drawable.Drawable
        // type-ref: java.lang.Class[]
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->sIsProjectedDrawableMethod:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->sIsProjectedDrawableMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getDirtyBounds():android.graphics.Rect {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getDirtyBounds():android.graphics.Rect
    }
    public getOutline(android.graphics.Outline):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOutline(android.graphics.Outline):void
    }
    protected isCompatTintEnabled():boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // type-ref: android.graphics.drawable.GradientDrawable
        // type-ref: android.graphics.drawable.DrawableContainer
        // type-ref: android.graphics.drawable.InsetDrawable
        // type-ref: android.graphics.drawable.RippleDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
    }
    public isProjected():boolean {
        // registers=5, insnsUnits=33, instructions=18, tries=1
        // const-string: "WrappedDrawableApi21"
        // const-string: "Error calling Drawable#isProjected() method"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->sIsProjectedDrawableMethod:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public setHotspot(float, float):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setHotspot(float, float):void
    }
    public setHotspotBounds(int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setHotspotBounds(int, int, int, int):void
    }
    public setState(int[]):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setState(int[]):boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.invalidateSelf():void
    }
    public setTint(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.isCompatTintEnabled():boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setTint(int):void
        // invoke: android.graphics.drawable.Drawable.setTint(int):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.isCompatTintEnabled():boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setTintList(android.content.res.ColorStateList):void
        // invoke: android.graphics.drawable.Drawable.setTintList(android.content.res.ColorStateList):void
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi21->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.isCompatTintEnabled():boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.setTintMode(android.graphics.PorterDuff$Mode):void
    }
}
