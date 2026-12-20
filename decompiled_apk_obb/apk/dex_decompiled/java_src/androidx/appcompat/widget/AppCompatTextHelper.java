package androidx.appcompat.widget;
// SourceFile: AppCompatTextHelper.java from classes.dex
class AppCompatTextHelper {
    private static final int MONOSPACE;
    private static final int SANS;
    private static final int SERIF;
    private static final int TEXT_FONT_WEIGHT_UNSPECIFIED;
    private boolean mAsyncFontPending;
    private final androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper mAutoSizeTextHelper;
    private androidx.appcompat.widget.TintInfo mDrawableBottomTint;
    private androidx.appcompat.widget.TintInfo mDrawableEndTint;
    private androidx.appcompat.widget.TintInfo mDrawableLeftTint;
    private androidx.appcompat.widget.TintInfo mDrawableRightTint;
    private androidx.appcompat.widget.TintInfo mDrawableStartTint;
    private androidx.appcompat.widget.TintInfo mDrawableTint;
    private androidx.appcompat.widget.TintInfo mDrawableTopTint;
    private android.graphics.Typeface mFontTypeface;
    private int mFontWeight;
    private int mStyle;
    private final android.widget.TextView mView;

    <init>(android.widget.TextView):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.<init>(android.widget.TextView):void
    }
    private applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // invoke: android.widget.TextView.getDrawableState():int[]
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.tintDrawable(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo, int[]):void
    }
    private static createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getTintList(android.content.Context, int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
    }
    private setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=13, insnsUnits=124, instructions=69, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // invoke: android.widget.TextView.getCompoundDrawablesRelative():android.graphics.drawable.Drawable[]
        // invoke: android.widget.TextView.setCompoundDrawablesRelativeWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.TextView.getCompoundDrawablesRelative():android.graphics.drawable.Drawable[]
        // invoke: android.widget.TextView.setCompoundDrawablesRelativeWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.TextView.getCompoundDrawables():android.graphics.drawable.Drawable[]
        // invoke: android.widget.TextView.setCompoundDrawablesWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
    }
    private setCompoundTints():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableLeftTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTopTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableRightTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableBottomTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableStartTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableEndTint:androidx.appcompat.widget.TintInfo
    }
    private setTextSizeInternal(int, float):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setTextSizeInternal(int, float):void
    }
    private updateTypefaceAndStyle(android.content.Context, androidx.appcompat.widget.TintTypedArray):void {
        // registers=12, insnsUnits=226, instructions=126, tries=1
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper$1
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_fontFamily:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontFamily:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_typeface:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAsyncFontPending:boolean
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_typeface:int
        // field-ref: android.graphics.Typeface->MONOSPACE:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: android.graphics.Typeface->SERIF:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: android.graphics.Typeface->SANS_SERIF:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontFamily:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontFamily:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_fontFamily:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAsyncFontPending:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper$1.<init>(androidx.appcompat.widget.AppCompatTextHelper, int, int, java.lang.ref.WeakReference):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getFont(int, int, androidx.core.content.res.ResourcesCompat$FontCallback):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int, boolean):android.graphics.Typeface
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: android.graphics.Typeface.create(java.lang.String, int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int, boolean):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(java.lang.String, int):android.graphics.Typeface
    }
    applyCompoundDrawablesTints():void {
        // registers=6, insnsUnits=89, instructions=44, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableLeftTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTopTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableRightTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableBottomTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableLeftTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTopTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableRightTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableBottomTint:androidx.appcompat.widget.TintInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableStartTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableEndTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableStartTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableEndTint:androidx.appcompat.widget.TintInfo
        // invoke: android.widget.TextView.getCompoundDrawables():android.graphics.drawable.Drawable[]
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void
        // invoke: android.widget.TextView.getCompoundDrawablesRelative():android.graphics.drawable.Drawable[]
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawableTint(android.graphics.drawable.Drawable, androidx.appcompat.widget.TintInfo):void
    }
    autoSizeText():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.autoSizeText():void
    }
    getAutoSizeMaxTextSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeMaxTextSize():int
    }
    getAutoSizeMinTextSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeMinTextSize():int
    }
    getAutoSizeStepGranularity():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeStepGranularity():int
    }
    getAutoSizeTextAvailableSizes():int[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeTextAvailableSizes():int[]
    }
    getAutoSizeTextType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeTextType():int
    }
    getCompoundDrawableTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
    }
    getCompoundDrawableTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
    }
    isAutoSizeEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.isAutoSizeEnabled():boolean
    }
    loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=20, insnsUnits=834, instructions=438, tries=0
        // type-ref: android.text.method.PasswordTransformationMethod
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper:int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_textAppearance:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableLeft:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableLeft:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableLeftTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableTop:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableTop:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTopTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableRight:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableRight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableRightTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableBottom:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableBottom:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableBottomTint:androidx.appcompat.widget.TintInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableStart:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableStart:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableStartTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableEnd:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextHelper_android_drawableEnd:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableEndTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->TextAppearance:int[]
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorHint:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorHint:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorLink:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorLink:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textLocale:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textLocale:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontVariationSettings:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontVariationSettings:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance:int[]
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorHint:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorHint:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorLink:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColorLink:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textLocale:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textLocale:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontVariationSettings:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontVariationSettings:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textSize:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textSize:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.core.widget.AutoSizeableTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableLeftCompat:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableTopCompat:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableRightCompat:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableBottomCompat:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableStartCompat:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableEndCompat:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableTint:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableTint:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableTintMode:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_drawableTintMode:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_firstBaselineToTopHeight:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_lastBaselineToBottomHeight:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTextView_lineHeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.get():androidx.appcompat.widget.AppCompatDrawableManager
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.createTintInfo(android.content.Context, androidx.appcompat.widget.AppCompatDrawableManager, int):androidx.appcompat.widget.TintInfo
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: android.widget.TextView.getTransformationMethod():android.text.method.TransformationMethod
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, int, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.updateTypefaceAndStyle(android.content.Context, androidx.appcompat.widget.TintTypedArray):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.widget.TextView.setTextSize(int, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.updateTypefaceAndStyle(android.content.Context, androidx.appcompat.widget.TintTypedArray):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: android.widget.TextView.setTextColor(android.content.res.ColorStateList):void
        // invoke: android.widget.TextView.setHintTextColor(android.content.res.ColorStateList):void
        // invoke: android.widget.TextView.setLinkTextColor(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAllCaps(boolean):void
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface, int):void
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface):void
        // invoke: android.widget.TextView.setFontVariationSettings(java.lang.String):boolean
        // invoke: android.os.LocaleList.forLanguageTags(java.lang.String):android.os.LocaleList
        // invoke: android.widget.TextView.setTextLocales(android.os.LocaleList):void
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.Locale.forLanguageTag(java.lang.String):java.util.Locale
        // invoke: android.widget.TextView.setTextLocale(java.util.Locale):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeTextType():int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeTextAvailableSizes():int[]
        // invoke: android.widget.TextView.getAutoSizeStepGranularity():int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeMinTextSize():int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeMaxTextSize():int
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.getAutoSizeStepGranularity():int
        // invoke: android.widget.TextView.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
        // invoke: android.widget.TextView.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatDrawableManager.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.core.widget.TextViewCompat.setCompoundDrawableTintList(android.widget.TextView, android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.TextViewCompat.setCompoundDrawableTintMode(android.widget.TextView, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.core.widget.TextViewCompat.setFirstBaselineToTopHeight(android.widget.TextView, int):void
        // invoke: androidx.core.widget.TextViewCompat.setLastBaselineToBottomHeight(android.widget.TextView, int):void
        // invoke: androidx.core.widget.TextViewCompat.setLineHeight(android.widget.TextView, int):void
    }
    onAsyncTypefaceReceived(java.lang.ref.WeakReference, android.graphics.Typeface):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAsyncFontPending:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface, int):void
    }
    onLayout(boolean, int, int, int, int):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.widget.AutoSizeableTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.autoSizeText():void
    }
    onSetCompoundDrawables():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    onSetTextAppearance(android.content.Context, int):void {
        // registers=6, insnsUnits=119, instructions=58, tries=0
        // field-ref: androidx.appcompat.R$styleable->TextAppearance:int[]
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textSize:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textSize:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontVariationSettings:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_fontVariationSettings:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mFontTypeface:android.graphics.Typeface
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mStyle:int
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, int, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAllCaps(boolean):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: android.widget.TextView.setTextColor(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.widget.TextView.setTextSize(int, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.updateTypefaceAndStyle(android.content.Context, androidx.appcompat.widget.TintTypedArray):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: android.widget.TextView.setFontVariationSettings(java.lang.String):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface, int):void
    }
    setAllCaps(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mView:android.widget.TextView
        // invoke: android.widget.TextView.setAllCaps(boolean):void
    }
    setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
    }
    setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
    }
    setAutoSizeTextTypeWithDefaults(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mAutoSizeTextHelper:androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.setAutoSizeTextTypeWithDefaults(int):void
    }
    setCompoundDrawableTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintList:boolean
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundTints():void
    }
    setCompoundDrawableTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper->mDrawableTint:androidx.appcompat.widget.TintInfo
        // field-ref: androidx.appcompat.widget.TintInfo->mHasTintMode:boolean
        // invoke: androidx.appcompat.widget.TintInfo.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundTints():void
    }
    setTextSize(int, float):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.widget.AutoSizeableTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.isAutoSizeEnabled():boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setTextSizeInternal(int, float):void
    }
}
