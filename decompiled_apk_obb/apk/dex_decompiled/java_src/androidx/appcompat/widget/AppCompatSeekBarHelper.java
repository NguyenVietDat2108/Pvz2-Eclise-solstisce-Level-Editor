package androidx.appcompat.widget;
// SourceFile: AppCompatSeekBarHelper.java from classes.dex
class AppCompatSeekBarHelper extends androidx.appcompat.widget.AppCompatProgressBarHelper {
    private boolean mHasTickMarkTint;
    private boolean mHasTickMarkTintMode;
    private android.graphics.drawable.Drawable mTickMark;
    private android.content.res.ColorStateList mTickMarkTintList;
    private android.graphics.PorterDuff$Mode mTickMarkTintMode;
    private final android.widget.SeekBar mView;

    <init>(android.widget.SeekBar):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTint:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.<init>(android.widget.ProgressBar):void
    }
    private applyTickMarkTint():void {
        // registers=3, insnsUnits=62, instructions=30, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTint:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTint:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.widget.SeekBar.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    drawTickMarks(android.graphics.Canvas):void {
        // registers=8, insnsUnits=107, instructions=59, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // invoke: android.widget.SeekBar.getMax():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.widget.SeekBar.getWidth():int
        // invoke: android.widget.SeekBar.getPaddingLeft():int
        // invoke: android.widget.SeekBar.getPaddingRight():int
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.widget.SeekBar.getPaddingLeft():int
        // invoke: android.widget.SeekBar.getHeight():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
    }
    drawableStateChanged():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.widget.SeekBar.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.widget.SeekBar.invalidateDrawable(android.graphics.drawable.Drawable):void
    }
    getTickMark():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
    }
    getTickMarkTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintList:android.content.res.ColorStateList
    }
    getTickMarkTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintMode:android.graphics.PorterDuff$Mode
    }
    jumpDrawablesToCurrentState():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
    }
    loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=11, insnsUnits=107, instructions=54, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar:int[]
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar_android_thumb:int
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar_tickMark:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar_tickMarkTintMode:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar_tickMarkTintMode:int
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTintMode:boolean
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar_tickMarkTint:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatSeekBar_tickMarkTint:int
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTint:boolean
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: android.widget.SeekBar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: android.widget.SeekBar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawableIfKnown(int):android.graphics.drawable.Drawable
        // invoke: android.widget.SeekBar.setThumb(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.setTickMark(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.applyTickMarkTint():void
    }
    setTickMark(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=50, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMark:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mView:android.widget.SeekBar
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setLayoutDirection(android.graphics.drawable.Drawable, int):boolean
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.widget.SeekBar.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.applyTickMarkTint():void
        // invoke: android.widget.SeekBar.invalidate():void
    }
    setTickMarkTintList(android.content.res.ColorStateList):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTint:boolean
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.applyTickMarkTint():void
    }
    setTickMarkTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mTickMarkTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatSeekBarHelper->mHasTickMarkTintMode:boolean
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.applyTickMarkTint():void
    }
}
