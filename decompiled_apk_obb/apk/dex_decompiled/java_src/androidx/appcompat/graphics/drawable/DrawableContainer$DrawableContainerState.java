package androidx.appcompat.graphics.drawable;
// SourceFile: DrawableContainer.java from classes.dex
abstract class DrawableContainer$DrawableContainerState extends android.graphics.drawable.Drawable$ConstantState {
    boolean mAutoMirrored;
    boolean mCanConstantState;
    int mChangingConfigurations;
    boolean mCheckedConstantSize;
    boolean mCheckedConstantState;
    boolean mCheckedOpacity;
    boolean mCheckedPadding;
    boolean mCheckedStateful;
    int mChildrenChangingConfigurations;
    android.graphics.ColorFilter mColorFilter;
    int mConstantHeight;
    int mConstantMinimumHeight;
    int mConstantMinimumWidth;
    android.graphics.Rect mConstantPadding;
    boolean mConstantSize;
    int mConstantWidth;
    int mDensity;
    boolean mDither;
    android.util.SparseArray mDrawableFutures;
    android.graphics.drawable.Drawable[] mDrawables;
    int mEnterFadeDuration;
    int mExitFadeDuration;
    boolean mHasColorFilter;
    boolean mHasTintList;
    boolean mHasTintMode;
    int mLayoutDirection;
    boolean mMutated;
    int mNumChildren;
    int mOpacity;
    final androidx.appcompat.graphics.drawable.DrawableContainer mOwner;
    android.content.res.Resources mSourceRes;
    boolean mStateful;
    android.content.res.ColorStateList mTintList;
    android.graphics.PorterDuff$Mode mTintMode;
    boolean mVariablePadding;

    <init>(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState, androidx.appcompat.graphics.drawable.DrawableContainer, android.content.res.Resources):void {
        // registers=6, insnsUnits=247, instructions=128, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.drawable.Drawable[]
        // type-ref: android.util.SparseArray
        // type-ref: android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOwner:androidx.appcompat.graphics.drawable.DrawableContainer
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mSourceRes:android.content.res.Resources
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mSourceRes:android.content.res.Resources
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantState:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCanConstantState:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDither:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mMutated:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mMutated:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mLayoutDirection:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mLayoutDirection:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mAutoMirrored:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mColorFilter:android.graphics.ColorFilter
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mColorFilter:android.graphics.ColorFilter
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasColorFilter:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasColorFilter:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintList:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintList:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintMode:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mHasTintMode:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedPadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantPadding:android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantPadding:android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedPadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedOpacity:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOpacity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOpacity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedOpacity:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // invoke: android.graphics.drawable.Drawable$ConstantState.<init>():void
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.resolveDensity(android.content.res.Resources, int):int
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.util.SparseArray.clone():android.util.SparseArray
        // invoke: android.util.SparseArray.<init>(int):void
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    private createAllFutures():void {
        // registers=7, insnsUnits=46, instructions=25, tries=0
        // type-ref: android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mSourceRes:android.content.res.Resources
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.prepareDrawable(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
    }
    private prepareDrawable(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mLayoutDirection:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOwner:androidx.appcompat.graphics.drawable.DrawableContainer
        // invoke: android.graphics.drawable.Drawable.setLayoutDirection(int):boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
    }
    public final addChild(android.graphics.drawable.Drawable):int {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOwner:androidx.appcompat.graphics.drawable.DrawableContainer
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantPadding:android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedPadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantState:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.growArray(int, int):void
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.invalidateCache():void
    }
    final applyTheme(android.content.res.Resources$Theme):void {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.createAllFutures():void
        // invoke: android.graphics.drawable.Drawable.canApplyTheme():boolean
        // invoke: android.graphics.drawable.Drawable.applyTheme(android.content.res.Resources$Theme):void
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: android.content.res.Resources$Theme.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.updateDensity(android.content.res.Resources):void
    }
    public canApplyTheme():boolean {
        // registers=7, insnsUnits=41, instructions=24, tries=0
        // type-ref: android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // invoke: android.graphics.drawable.Drawable.canApplyTheme():boolean
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: android.graphics.drawable.Drawable$ConstantState.canApplyTheme():boolean
    }
    public canConstantState():boolean {
        // registers=7, insnsUnits=47, instructions=31, tries=3
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantState:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCanConstantState:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantState:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCanConstantState:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCanConstantState:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.createAllFutures():void
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
    }
    final clearMutated():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mMutated:boolean
    }
    protected computeConstantSize():void {
        // registers=7, insnsUnits=68, instructions=36, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumWidth:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumHeight:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumHeight:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.createAllFutures():void
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.Drawable.getMinimumWidth():int
        // invoke: android.graphics.drawable.Drawable.getMinimumHeight():int
    }
    final getCapacity():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
    }
    public getChangingConfigurations():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mChildrenChangingConfigurations:int
    }
    public final getChild(int):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=57, instructions=30, tries=0
        // type-ref: android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mSourceRes:android.content.res.Resources
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawableFutures:android.util.SparseArray
        // invoke: android.util.SparseArray.indexOfKey(int):int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.prepareDrawable(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.util.SparseArray.removeAt(int):void
        // invoke: android.util.SparseArray.size():int
    }
    public final getChildCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
    }
    public final getConstantHeight():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantHeight:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.computeConstantSize():void
    }
    public final getConstantMinimumHeight():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumHeight:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.computeConstantSize():void
    }
    public final getConstantMinimumWidth():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantMinimumWidth:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.computeConstantSize():void
    }
    public final getConstantPadding():android.graphics.Rect {
        // registers=9, insnsUnits=96, instructions=51, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantPadding:android.graphics.Rect
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedPadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedPadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantPadding:android.graphics.Rect
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.createAllFutures():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
    }
    public final getConstantWidth():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantWidth:int
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.computeConstantSize():void
    }
    public final getEnterFadeDuration():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
    }
    public final getExitFadeDuration():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
    }
    public final getOpacity():int {
        // registers=7, insnsUnits=47, instructions=27, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedOpacity:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOpacity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mOpacity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedOpacity:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.createAllFutures():void
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
        // invoke: android.graphics.drawable.Drawable.resolveOpacity(int, int):int
    }
    public growArray(int, int):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    invalidateCache():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedOpacity:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedStateful:boolean
    }
    public final isConstantSize():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantSize:boolean
    }
    public final isStateful():boolean {
        // registers=7, insnsUnits=37, instructions=22, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mStateful:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedStateful:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.createAllFutures():void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
    }
    mutate():void {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mMutated:boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
    }
    public final setConstantSize(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mConstantSize:boolean
    }
    public final setEnterFadeDuration(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mEnterFadeDuration:int
    }
    public final setExitFadeDuration(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mExitFadeDuration:int
    }
    final setLayoutDirection(int, int):boolean {
        // registers=10, insnsUnits=36, instructions=22, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mNumChildren:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDrawables:android.graphics.drawable.Drawable[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mLayoutDirection:int
        // invoke: android.graphics.drawable.Drawable.setLayoutDirection(int):boolean
    }
    public final setVariablePadding(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mVariablePadding:boolean
    }
    final updateDensity(android.content.res.Resources):void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mSourceRes:android.content.res.Resources
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mDensity:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState->mCheckedPadding:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.resolveDensity(android.content.res.Resources, int):int
    }
}
