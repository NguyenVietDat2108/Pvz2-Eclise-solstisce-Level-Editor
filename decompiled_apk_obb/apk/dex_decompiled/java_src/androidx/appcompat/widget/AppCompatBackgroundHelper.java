package androidx.appcompat.widget;
// SourceFile: AppCompatBackgroundHelper.java from classes.dex
class AppCompatBackgroundHelper {
    private int mBackgroundResId;
    private androidx.appcompat.widget.TintInfo mBackgroundTint;
    private final androidx.appcompat.widget.AppCompatDrawableManager mDrawableManager;
    private androidx.appcompat.widget.TintInfo mInternalBackgroundTint;
    private androidx.appcompat.widget.TintInfo mTmpInfo;
    private final android.view.View mView;

    <init>(android.view.View):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundResId:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mDrawableManager:androidx.appcompat.widget.AppCompatDrawableManager
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.get():androidx.appcompat.widget.AppCompatDrawableManager
    }
    private applyFrameworkTintUsingColorFilter(android.graphics.drawable.Drawable):boolean {
        // registers=5, insnsUnits=62, instructions=32, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mTmpInfo:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mTmpInfo:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mTmpInfo:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.TintInfo.clear():void
        // invoke: androidx.core.view.ViewCompat.getBackgroundTintList(android.view.View):android.content.res.ColorStateList
        // invoke: androidx.core.view.ViewCompat.getBackgroundTintMode(android.view.View):android.graphics.PorterDuff$Mode
        // invoke: android.view.View.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
    }
    private shouldApplyFrameworkTintUsingColorFilter():boolean {
        // registers=5, insnsUnits=19, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
    }
    applySupportBackgroundTint():void {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.shouldApplyFrameworkTintUsingColorFilter():boolean
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applyFrameworkTintUsingColorFilter(android.graphics.drawable.Drawable):boolean
        // invoke: android.view.View.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
        // invoke: android.view.View.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
    }
    getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
    }
    getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
    }
    loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=11, insnsUnits=119, instructions=61, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper:int[]
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper:int[]
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper_android_background:int
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper_android_background:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundResId:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mDrawableManager:androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundResId:int
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper_backgroundTint:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper_backgroundTint:int
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper_backgroundTintMode:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // field-ref: androidx.appcompat.R$styleable->ViewBackgroundHelper_backgroundTintMode:int
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getTintList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setInternalBackgroundTint(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.core.view.ViewCompat.setBackgroundTintList(android.view.View, android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.view.ViewCompat.setBackgroundTintMode(android.view.View, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    onSetBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundResId:int
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setInternalBackgroundTint(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
    }
    onSetBackgroundResource(int):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundResId:int
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mDrawableManager:androidx.appcompat.widget.AppCompatDrawableManager
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mView:android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getTintList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setInternalBackgroundTint(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
    }
    setInternalBackgroundTint(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mInternalBackgroundTint:androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
    }
    setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
    }
    setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatBackgroundHelper->mBackgroundTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
    }
}
