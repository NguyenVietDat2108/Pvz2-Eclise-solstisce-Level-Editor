package androidx.appcompat.graphics.drawable;
// SourceFile: DrawableWrapper.java from classes.dex
public class DrawableWrapper extends android.graphics.drawable.Drawable implements android.graphics.drawable.Drawable$Callback {
    private android.graphics.drawable.Drawable mDrawable;

    public <init>(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: androidx.appcompat.graphics.drawable.DrawableWrapper.setWrappedDrawable(android.graphics.drawable.Drawable):void
    }
    public draw(android.graphics.Canvas):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public getChangingConfigurations():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getCurrent():android.graphics.drawable.Drawable
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
    }
    public getMinimumHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getMinimumHeight():int
    }
    public getMinimumWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getMinimumWidth():int
    }
    public getOpacity():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
    }
    public getState():int[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getState():int[]
    }
    public getTransparentRegion():android.graphics.Region {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getTransparentRegion():android.graphics.Region
    }
    public getWrappedDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
    }
    public invalidateDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableWrapper.invalidateSelf():void
    }
    public isAutoMirrored():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.isAutoMirrored(android.graphics.drawable.Drawable):boolean
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
    }
    public jumpToCurrentState():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
    }
    protected onLevelChange(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
    }
    public scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableWrapper.scheduleSelf(java.lang.Runnable, long):void
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
    }
    public setAutoMirrored(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setAutoMirrored(android.graphics.drawable.Drawable, boolean):void
    }
    public setChangingConfigurations(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setChangingConfigurations(int):void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
    }
    public setDither(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setDither(boolean):void
    }
    public setFilterBitmap(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setFilterBitmap(boolean):void
    }
    public setHotspot(float, float):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
    }
    public setHotspotBounds(int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspotBounds(android.graphics.drawable.Drawable, int, int, int, int):void
    }
    public setState(int[]):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    public setTint(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTint(android.graphics.drawable.Drawable, int):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
    }
    public setVisible(boolean, boolean):boolean {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
    }
    public setWrappedDrawable(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableWrapper->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
    }
    public unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableWrapper.unscheduleSelf(java.lang.Runnable):void
    }
}
