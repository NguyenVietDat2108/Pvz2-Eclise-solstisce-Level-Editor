package androidx.appcompat.graphics.drawable;
// SourceFile: DrawableContainer.java from classes.dex
class DrawableContainer extends android.graphics.drawable.Drawable implements android.graphics.drawable.Drawable$Callback {
    private static final boolean DEBUG;
    private static final boolean DEFAULT_DITHER;
    private static final java.lang.String TAG;
    private int mAlpha;
    private java.lang.Runnable mAnimationRunnable;
    private androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback mBlockInvalidateCallback;
    private int mCurIndex;
    private android.graphics.drawable.Drawable mCurrDrawable;
    private androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState mDrawableContainerState;
    private long mEnterAnimationEnd;
    private long mExitAnimationEnd;
    private boolean mHasAlpha;
    private android.graphics.Rect mHotspotBounds;
    private android.graphics.drawable.Drawable mLastDrawable;
    private boolean mMutated;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurIndex:int
        // invoke: android.graphics.drawable.Drawable.<init>():void
    }
    private initializeDrawableForDisplay(android.graphics.drawable.Drawable):void {
        // registers=6, insnsUnits=183, instructions=86, tries=1
        // type-ref: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mBlockInvalidateCallback:androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mBlockInvalidateCallback:androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mBlockInvalidateCallback:androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHasAlpha:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasColorFilter:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mColorFilter:android.graphics.ColorFilter
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintList:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintMode:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHotspotBounds:android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mBlockInvalidateCallback:androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mBlockInvalidateCallback:androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback.<init>():void
        // invoke: android.graphics.drawable.Drawable.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback.wrap(android.graphics.drawable.Drawable$Callback):androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.isVisible():boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setDither(boolean):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getLevel():int
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getBounds():android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getLayoutDirection():int
        // invoke: android.graphics.drawable.Drawable.setLayoutDirection(int):boolean
        // invoke: android.graphics.drawable.Drawable.setAutoMirrored(boolean):void
        // invoke: android.graphics.drawable.Drawable.setHotspotBounds(int, int, int, int):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback.unwrap():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$BlockInvalidateCallback.unwrap():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
    }
    private needsMirroring():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.isAutoMirrored():boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getLayoutDirection(android.graphics.drawable.Drawable):int
    }
    static resolveDensity(android.content.res.Resources, int):int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    animate(boolean):void {
        // registers=15, insnsUnits=121, instructions=67, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHasAlpha:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAnimationRunnable:java.lang.Runnable
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.scheduleSelf(java.lang.Runnable, long):void
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.applyTheme(android.content.res.Resources$Theme):void
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.canApplyTheme():boolean
    }
    clearMutated():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mMutated:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.clearMutated():void
    }
    cloneConstantState():androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
    }
    public draw(android.graphics.Canvas):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public getAlpha():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
    }
    public getChangingConfigurations():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getChangingConfigurations():int
    }
    public final getConstantState():android.graphics.drawable.Drawable$ConstantState {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.canConstantState():boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getChangingConfigurations():int
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
    }
    getCurrentIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurIndex:int
    }
    public getHotspotBounds(android.graphics.Rect):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHotspotBounds:android.graphics.Rect
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.getHotspotBounds(android.graphics.Rect):void
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.isConstantSize():boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getConstantHeight():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.isConstantSize():boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getConstantWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
    }
    public getMinimumHeight():int {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.isConstantSize():boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getConstantMinimumHeight():int
        // invoke: android.graphics.drawable.Drawable.getMinimumHeight():int
    }
    public getMinimumWidth():int {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.isConstantSize():boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getConstantMinimumWidth():int
        // invoke: android.graphics.drawable.Drawable.getMinimumWidth():int
    }
    public getOpacity():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: android.graphics.drawable.Drawable.isVisible():boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getOpacity():int
    }
    public getOutline(android.graphics.Outline):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOutline(android.graphics.Outline):void
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=5, insnsUnits=56, instructions=32, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getConstantPadding():android.graphics.Rect
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.needsMirroring():boolean
    }
    public invalidateDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.invalidateCache():void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.invalidateDrawable(android.graphics.drawable.Drawable):void
    }
    public isAutoMirrored():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.isStateful():boolean
    }
    public jumpToCurrentState():void {
        // registers=8, insnsUnits=59, instructions=32, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHasAlpha:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.invalidateSelf():void
    }
    public mutate():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mMutated:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mMutated:boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.cloneConstantState():androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.mutate():void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
    }
    public onLayoutDirectionChanged(int):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCurrentIndex():int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.setLayoutDirection(int, int):boolean
    }
    protected onLevelChange(int):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
    }
    protected onStateChange(int[]):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    public scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void
    }
    selectDrawable(int):boolean {
        // registers=11, insnsUnits=131, instructions=69, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.DrawableContainer$1
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mExitAnimationEnd:long
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAnimationRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAnimationRunnable:java.lang.Runnable
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getChild(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.initializeDrawableForDisplay(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$1.<init>(androidx.appcompat.graphics.drawable.DrawableContainer):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.unscheduleSelf(java.lang.Runnable):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.animate(boolean):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.invalidateSelf():void
    }
    public setAlpha(int):void {
        // registers=8, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHasAlpha:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHasAlpha:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mAlpha:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mEnterAnimationEnd:long
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.animate(boolean):void
    }
    public setAutoMirrored(boolean):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setAutoMirrored(android.graphics.drawable.Drawable, boolean):void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasColorFilter:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mColorFilter:android.graphics.ColorFilter
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mColorFilter:android.graphics.ColorFilter
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
    }
    setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.getChild(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.initializeDrawableForDisplay(android.graphics.drawable.Drawable):void
    }
    setCurrentIndex(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.selectDrawable(int):boolean
    }
    public setDither(boolean):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // invoke: android.graphics.drawable.Drawable.setDither(boolean):void
    }
    public setEnterFadeDuration(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
    }
    public setExitFadeDuration(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
    }
    public setHotspot(float, float):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
    }
    public setHotspotBounds(int, int, int, int):void {
        // registers=6, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHotspotBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mHotspotBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspotBounds(android.graphics.drawable.Drawable, int, int, int, int):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintList:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintMode:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
    }
    public setVisible(boolean, boolean):boolean {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mLastDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
    }
    public unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mCurrDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void
    }
    final updateDensity(android.content.res.Resources):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer->mDrawableContainerState:androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.updateDensity(android.content.res.Resources):void
    }
}
