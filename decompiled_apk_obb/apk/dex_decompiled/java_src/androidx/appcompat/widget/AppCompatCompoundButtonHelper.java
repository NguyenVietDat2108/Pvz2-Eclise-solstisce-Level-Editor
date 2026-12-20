package androidx.appcompat.widget;
// SourceFile: AppCompatCompoundButtonHelper.java from classes.dex
class AppCompatCompoundButtonHelper {
    private android.content.res.ColorStateList mButtonTintList;
    private android.graphics.PorterDuff$Mode mButtonTintMode;
    private boolean mHasButtonTint;
    private boolean mHasButtonTintMode;
    private boolean mSkipNextApply;
    private final android.widget.CompoundButton mView;

    <init>(android.widget.CompoundButton):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTint:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // invoke: java.lang.Object.<init>():void
    }
    applyButtonTint():void {
        // registers=3, insnsUnits=63, instructions=30, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTint:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTint:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTintMode:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // invoke: androidx.core.widget.CompoundButtonCompat.getButtonDrawable(android.widget.CompoundButton):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.widget.CompoundButton.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.widget.CompoundButton.setButtonDrawable(android.graphics.drawable.Drawable):void
    }
    getCompoundPaddingLeft(int):int {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // invoke: androidx.core.widget.CompoundButtonCompat.getButtonDrawable(android.widget.CompoundButton):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
    }
    getSupportButtonTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintList:android.content.res.ColorStateList
    }
    getSupportButtonTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintMode:android.graphics.PorterDuff$Mode
    }
    loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=13, insnsUnits=147, instructions=76, tries=3
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.R$styleable->CompoundButton:int[]
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.R$styleable->CompoundButton:int[]
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_buttonCompat:int
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_buttonCompat:int
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_android_button:int
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_android_button:int
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_buttonTint:int
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_buttonTint:int
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_buttonTintMode:int
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mView:android.widget.CompoundButton
        // field-ref: androidx.appcompat.R$styleable->CompoundButton_buttonTintMode:int
        // invoke: android.widget.CompoundButton.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: android.widget.CompoundButton.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: android.widget.CompoundButton.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.widget.CompoundButton.setButtonDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: android.widget.CompoundButton.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.widget.CompoundButton.setButtonDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.core.widget.CompoundButtonCompat.setButtonTintList(android.widget.CompoundButton, android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.CompoundButtonCompat.setButtonTintMode(android.widget.CompoundButton, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    onSetButtonDrawable():void {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mSkipNextApply:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mSkipNextApply:boolean
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mSkipNextApply:boolean
        // invoke: androidx.appcompat.widget.AppCompatCompoundButtonHelper.applyButtonTint():void
    }
    setSupportButtonTintList(android.content.res.ColorStateList):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTint:boolean
        // invoke: androidx.appcompat.widget.AppCompatCompoundButtonHelper.applyButtonTint():void
    }
    setSupportButtonTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mButtonTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatCompoundButtonHelper->mHasButtonTintMode:boolean
        // invoke: androidx.appcompat.widget.AppCompatCompoundButtonHelper.applyButtonTint():void
    }
}
