package androidx.appcompat.graphics.drawable;
// SourceFile: DrawableContainer.java from classes.dex
class DrawableContainer$BlockInvalidateCallback implements android.graphics.drawable.Drawable$Callback {
    private android.graphics.drawable.Drawable$Callback mCallback;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public invalidateDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback->mCallback:android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void
    }
    public unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback->mCallback:android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void
    }
    public unwrap():android.graphics.drawable.Drawable$Callback {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback->mCallback:android.graphics.drawable.Drawable$Callback
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback->mCallback:android.graphics.drawable.Drawable$Callback
    }
    public wrap(android.graphics.drawable.Drawable$Callback):androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback->mCallback:android.graphics.drawable.Drawable$Callback
    }
}
