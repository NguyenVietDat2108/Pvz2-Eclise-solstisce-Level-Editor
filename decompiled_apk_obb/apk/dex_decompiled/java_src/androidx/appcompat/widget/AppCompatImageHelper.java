package androidx.appcompat.widget;
// SourceFile: AppCompatImageHelper.java from classes.dex
public class AppCompatImageHelper {
    private androidx.appcompat.widget.TintInfo mImageTint;
    private androidx.appcompat.widget.TintInfo mInternalImageTint;
    private androidx.appcompat.widget.TintInfo mTmpInfo;
    private final android.widget.ImageView mView;

    public <init>(android.widget.ImageView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // invoke: java.lang.Object.<init>():void
    }
    private applyFrameworkTintUsingColorFilter(android.graphics.drawable.Drawable):boolean {
        // registers=5, insnsUnits=62, instructions=32, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mTmpInfo:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mTmpInfo:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mTmpInfo:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.TintInfo.clear():void
        // invoke: androidx.core.widget.ImageViewCompat.getImageTintList(android.widget.ImageView):android.content.res.ColorStateList
        // invoke: androidx.core.widget.ImageViewCompat.getImageTintMode(android.widget.ImageView):android.graphics.PorterDuff$Mode
        // invoke: android.widget.ImageView.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
    }
    private shouldApplyFrameworkTintUsingColorFilter():boolean {
        // registers=5, insnsUnits=19, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
    }
    applySupportImageTint():void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DrawableUtils.fixDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.shouldApplyFrameworkTintUsingColorFilter():boolean
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applyFrameworkTintUsingColorFilter(android.graphics.drawable.Drawable):boolean
        // invoke: android.widget.ImageView.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
        // invoke: android.widget.ImageView.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
    }
    getSupportImageTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
    }
    getSupportImageTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
    }
    hasOverlappingRendering():boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // type-ref: android.graphics.drawable.RippleDrawable
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ImageView.getBackground():android.graphics.drawable.Drawable
    }
    public loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=11, insnsUnits=122, instructions=62, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView:int[]
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView:int[]
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView_srcCompat:int
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView_tint:int
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView_tint:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView_tintMode:int
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->AppCompatImageView_tintMode:int
        // invoke: android.widget.ImageView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: android.widget.ImageView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: android.widget.ImageView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.DrawableUtils.fixDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.core.widget.ImageViewCompat.setImageTintList(android.widget.ImageView, android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.ImageViewCompat.setImageTintMode(android.widget.ImageView, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    public setImageResource(int):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mView:android.widget.ImageView
        // invoke: android.widget.ImageView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DrawableUtils.fixDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    setInternalImageTint(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mInternalImageTint:androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    setSupportImageTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
    setSupportImageTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatImageHelper->mImageTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatImageHelper.applySupportImageTint():void
    }
}
