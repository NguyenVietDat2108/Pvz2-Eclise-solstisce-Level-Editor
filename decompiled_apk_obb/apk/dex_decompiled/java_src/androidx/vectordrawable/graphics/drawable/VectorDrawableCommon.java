package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCommon.java from classes.dex
abstract class VectorDrawableCommon extends android.graphics.drawable.Drawable implements androidx.core.graphics.drawable.TintAwareDrawable {
    android.graphics.drawable.Drawable mDelegateDrawable;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.graphics.drawable.Drawable.<init>():void
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.applyTheme(android.graphics.drawable.Drawable, android.content.res.Resources$Theme):void
    }
    public clearColorFilter():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.clearColorFilter():void
        // invoke: android.graphics.drawable.Drawable.clearColorFilter():void
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getCurrent():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getCurrent():android.graphics.drawable.Drawable
    }
    public getMinimumHeight():int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getMinimumHeight():int
        // invoke: android.graphics.drawable.Drawable.getMinimumHeight():int
    }
    public getMinimumWidth():int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getMinimumWidth():int
        // invoke: android.graphics.drawable.Drawable.getMinimumWidth():int
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
    }
    public getState():int[] {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getState():int[]
        // invoke: android.graphics.drawable.Drawable.getState():int[]
    }
    public getTransparentRegion():android.graphics.Region {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getTransparentRegion():android.graphics.Region
        // invoke: android.graphics.drawable.Drawable.getTransparentRegion():android.graphics.Region
    }
    public jumpToCurrentState():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.jumpToCurrentState(android.graphics.drawable.Drawable):void
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.onBoundsChange(android.graphics.Rect):void
    }
    protected onLevelChange(int):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
        // invoke: android.graphics.drawable.Drawable.onLevelChange(int):boolean
    }
    public setChangingConfigurations(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setChangingConfigurations(int):void
        // invoke: android.graphics.drawable.Drawable.setChangingConfigurations(int):void
    }
    public setColorFilter(int, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setColorFilter(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.setColorFilter(int, android.graphics.PorterDuff$Mode):void
    }
    public setFilterBitmap(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setFilterBitmap(boolean):void
    }
    public setHotspot(float, float):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
    }
    public setHotspotBounds(int, int, int, int):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspotBounds(android.graphics.drawable.Drawable, int, int, int, int):void
    }
    public setState(int[]):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
}
