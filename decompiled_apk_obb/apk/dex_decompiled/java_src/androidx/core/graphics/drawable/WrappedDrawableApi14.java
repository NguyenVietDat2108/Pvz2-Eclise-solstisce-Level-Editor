package androidx.core.graphics.drawable;
// SourceFile: WrappedDrawableApi14.java from classes.dex
class WrappedDrawableApi14 extends android.graphics.drawable.Drawable implements android.graphics.drawable.Drawable$Callback, androidx.core.graphics.drawable.WrappedDrawable, androidx.core.graphics.drawable.TintAwareDrawable {
    static final android.graphics.PorterDuff$Mode DEFAULT_TINT_MODE;
    private boolean mColorFilterSet;
    private int mCurrentColor;
    private android.graphics.PorterDuff$Mode mCurrentMode;
    android.graphics.drawable.Drawable mDrawable;
    private boolean mMutated;
    androidx.core.graphics.drawable.WrappedDrawableState mState;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
    }
    <init>(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.mutateConstantState():androidx.core.graphics.drawable.WrappedDrawableState
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setWrappedDrawable(android.graphics.drawable.Drawable):void
    }
    <init>(androidx.core.graphics.drawable.WrappedDrawableState, android.content.res.Resources):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.updateLocalState(android.content.res.Resources):void
    }
    private mutateConstantState():androidx.core.graphics.drawable.WrappedDrawableState {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // invoke: androidx.core.graphics.drawable.WrappedDrawableState.<init>(androidx.core.graphics.drawable.WrappedDrawableState):void
    }
    private updateLocalState(android.content.res.Resources):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setWrappedDrawable(android.graphics.drawable.Drawable):void
    }
    private updateTint(int[]):boolean {
        // registers=6, insnsUnits=57, instructions=30, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mColorFilterSet:boolean
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mCurrentColor:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mCurrentMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mCurrentColor:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mCurrentMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mColorFilterSet:boolean
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mColorFilterSet:boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.isCompatTintEnabled():boolean
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setColorFilter(int, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.clearColorFilter():void
    }
    public draw(android.graphics.Canvas):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public getChangingConfigurations():int {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: androidx.core.graphics.drawable.WrappedDrawableState.getChangingConfigurations():int
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
    }
    public getConstantState():android.graphics.drawable.Drawable$ConstantState {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mChangingConfigurations:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // invoke: androidx.core.graphics.drawable.WrappedDrawableState.canConstantState():boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.getChangingConfigurations():int
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getCurrent():android.graphics.drawable.Drawable
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
    }
    public getLayoutDirection():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getLayoutDirection(android.graphics.drawable.Drawable):int
    }
    public getMinimumHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getMinimumHeight():int
    }
    public getMinimumWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getMinimumWidth():int
    }
    public getOpacity():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
    }
    public getState():int[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getState():int[]
    }
    public getTransparentRegion():android.graphics.Region {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getTransparentRegion():android.graphics.Region
    }
    public final getWrappedDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
    }
    public invalidateDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.invalidateSelf():void
    }
    public isAutoMirrored():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.isAutoMirrored(android.graphics.drawable.Drawable):boolean
    }
    protected isCompatTintEnabled():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=34, instructions=20, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.isCompatTintEnabled():boolean
        // invoke: android.content.res.ColorStateList.isStateful():boolean
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
    }
    public jumpToCurrentState():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
    }
    public mutate():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=43, instructions=23, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mMutated:boolean
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mMutated:boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.mutateConstantState():androidx.core.graphics.drawable.WrappedDrawableState
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
    }
    public onLayoutDirectionChanged(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setLayoutDirection(android.graphics.drawable.Drawable, int):boolean
    }
    protected onLevelChange(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
    }
    public scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.scheduleSelf(java.lang.Runnable, long):void
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
    }
    public setAutoMirrored(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setAutoMirrored(android.graphics.drawable.Drawable, boolean):void
    }
    public setChangingConfigurations(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setChangingConfigurations(int):void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
    }
    public setDither(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setDither(boolean):void
    }
    public setFilterBitmap(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setFilterBitmap(boolean):void
    }
    public setState(int[]):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.updateTint(int[]):boolean
    }
    public setTint(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setTintList(android.content.res.ColorStateList):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTint:android.content.res.ColorStateList
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.getState():int[]
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.updateTint(int[]):boolean
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTintMode:android.graphics.PorterDuff$Mode
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.getState():int[]
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.updateTint(int[]):boolean
    }
    public setVisible(boolean, boolean):boolean {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
    }
    public final setWrappedDrawable(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=58, instructions=27, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->mState:androidx.core.graphics.drawable.WrappedDrawableState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.isVisible():boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.getState():int[]
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.getLevel():int
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setLevel(int):boolean
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.setBounds(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.invalidateSelf():void
    }
    public unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.unscheduleSelf(java.lang.Runnable):void
    }
}
