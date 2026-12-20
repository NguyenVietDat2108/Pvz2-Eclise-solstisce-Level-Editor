package androidx.appcompat.widget;
// SourceFile: SwitchCompat.java from classes.dex
public class SwitchCompat extends android.widget.CompoundButton {
    private static final java.lang.String ACCESSIBILITY_EVENT_CLASS_NAME;
    private static final int[] CHECKED_STATE_SET;
    private static final int MONOSPACE;
    private static final int SANS;
    private static final int SERIF;
    private static final int THUMB_ANIMATION_DURATION;
    private static final android.util.Property THUMB_POS;
    private static final int TOUCH_MODE_DOWN;
    private static final int TOUCH_MODE_DRAGGING;
    private static final int TOUCH_MODE_IDLE;
    private boolean mHasThumbTint;
    private boolean mHasThumbTintMode;
    private boolean mHasTrackTint;
    private boolean mHasTrackTintMode;
    private int mMinFlingVelocity;
    private android.text.Layout mOffLayout;
    private android.text.Layout mOnLayout;
    android.animation.ObjectAnimator mPositionAnimator;
    private boolean mShowText;
    private boolean mSplitTrack;
    private int mSwitchBottom;
    private int mSwitchHeight;
    private int mSwitchLeft;
    private int mSwitchMinWidth;
    private int mSwitchPadding;
    private int mSwitchRight;
    private int mSwitchTop;
    private android.text.method.TransformationMethod mSwitchTransformationMethod;
    private int mSwitchWidth;
    private final android.graphics.Rect mTempRect;
    private android.content.res.ColorStateList mTextColors;
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;
    private java.lang.CharSequence mTextOff;
    private java.lang.CharSequence mTextOn;
    private final android.text.TextPaint mTextPaint;
    private android.graphics.drawable.Drawable mThumbDrawable;
    float mThumbPosition;
    private int mThumbTextPadding;
    private android.content.res.ColorStateList mThumbTintList;
    private android.graphics.PorterDuff$Mode mThumbTintMode;
    private int mThumbWidth;
    private int mTouchMode;
    private int mTouchSlop;
    private float mTouchX;
    private float mTouchY;
    private android.graphics.drawable.Drawable mTrackDrawable;
    private android.content.res.ColorStateList mTrackTintList;
    private android.graphics.PorterDuff$Mode mTrackTintMode;
    private android.view.VelocityTracker mVelocityTracker;

    static <clinit>():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "thumbPos"
        // type-ref: androidx.appcompat.widget.SwitchCompat$1
        // type-ref: java.lang.Float
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.SwitchCompat->THUMB_POS:android.util.Property
        // field-ref: androidx.appcompat.widget.SwitchCompat->CHECKED_STATE_SET:int[]
        // invoke: androidx.appcompat.widget.SwitchCompat$1.<init>(java.lang.Class, java.lang.String):void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.SwitchCompat.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->switchStyle:int
        // invoke: androidx.appcompat.widget.SwitchCompat.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=15, insnsUnits=297, instructions=146, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.text.TextPaint
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.text.TextPaint->density:float
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat:int[]
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat:int[]
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_android_thumb:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_track:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_android_textOn:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOn:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_android_textOff:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOff:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_showText:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mShowText:boolean
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_thumbTextPadding:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTextPadding:int
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_switchMinWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchMinWidth:int
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_switchPadding:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchPadding:int
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_splitTrack:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSplitTrack:boolean
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_thumbTint:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTint:boolean
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_thumbTintMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTintMode:boolean
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_trackTint:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTint:boolean
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_trackTintMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTintMode:boolean
        // field-ref: androidx.appcompat.R$styleable->SwitchCompat_switchTextAppearance:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchSlop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mMinFlingVelocity:int
        // invoke: android.widget.CompoundButton.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.SwitchCompat.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: android.text.TextPaint.<init>(int):void
        // invoke: androidx.appcompat.widget.SwitchCompat.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.SwitchCompat.applyThumbTint():void
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.SwitchCompat.applyTrackTint():void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.SwitchCompat.setSwitchTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: android.view.ViewConfiguration.getScaledMinimumFlingVelocity():int
        // invoke: androidx.appcompat.widget.SwitchCompat.refreshDrawableState():void
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.setChecked(boolean):void
    }
    private animateThumbToCheckedState(boolean):void {
        // registers=6, insnsUnits=42, instructions=22, tries=0
        // type-ref: float[]
        // field-ref: androidx.appcompat.widget.SwitchCompat->THUMB_POS:android.util.Property
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.ofFloat(java.lang.Object, android.util.Property, float[]):android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.setDuration(long):android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.setAutoCancel(boolean):void
        // invoke: android.animation.ObjectAnimator.start():void
    }
    private applyThumbTint():void {
        // registers=3, insnsUnits=60, instructions=29, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    private applyTrackTint():void {
        // registers=3, insnsUnits=60, instructions=29, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTint:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTintMode:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    private cancelPositionAnimator():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.cancel():void
    }
    private cancelSuperTouch(android.view.MotionEvent):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // invoke: android.view.MotionEvent.obtain(android.view.MotionEvent):android.view.MotionEvent
        // invoke: android.view.MotionEvent.setAction(int):void
        // invoke: android.widget.CompoundButton.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
    }
    private static constrain(float, float, float):float {
        // registers=4, insnsUnits=12, instructions=8, tries=0
    }
    private getTargetCheckedState():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbPosition:float
    }
    private getThumbOffset():int {
        // registers=3, insnsUnits=26, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbPosition:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbPosition:float
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getThumbScrollRange():int
    }
    private getThumbScrollRange():int {
        // registers=5, insnsUnits=40, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.DrawableUtils->INSETS_NONE:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbWidth:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: androidx.appcompat.widget.DrawableUtils.getOpticalBounds(android.graphics.drawable.Drawable):android.graphics.Rect
    }
    private hitThumb(float, float):boolean {
        // registers=9, insnsUnits=67, instructions=41, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchSlop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchLeft:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchSlop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchBottom:int
        // invoke: androidx.appcompat.widget.SwitchCompat.getThumbOffset():int
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
    }
    private makeLayout(java.lang.CharSequence):android.text.Layout {
        // registers=10, insnsUnits=40, instructions=25, tries=0
        // type-ref: android.text.StaticLayout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTransformationMethod:android.text.method.TransformationMethod
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: android.text.Layout$Alignment->ALIGN_NORMAL:android.text.Layout$Alignment
        // invoke: android.text.method.TransformationMethod.getTransformation(java.lang.CharSequence, android.view.View):java.lang.CharSequence
        // invoke: android.text.Layout.getDesiredWidth(java.lang.CharSequence, android.text.TextPaint):float
        // invoke: java.lang.Math.ceil(double):double
        // invoke: android.text.StaticLayout.<init>(java.lang.CharSequence, android.text.TextPaint, int, android.text.Layout$Alignment, float, float, boolean):void
    }
    private setSwitchTypefaceByIndex(int, int):void {
        // registers=4, insnsUnits=23, instructions=15, tries=0
        // field-ref: android.graphics.Typeface->MONOSPACE:android.graphics.Typeface
        // field-ref: android.graphics.Typeface->SERIF:android.graphics.Typeface
        // field-ref: android.graphics.Typeface->SANS_SERIF:android.graphics.Typeface
        // invoke: androidx.appcompat.widget.SwitchCompat.setSwitchTypeface(android.graphics.Typeface, int):void
    }
    private stopDrag(android.view.MotionEvent):void {
        // registers=8, insnsUnits=86, instructions=48, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.appcompat.widget.SwitchCompat->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.appcompat.widget.SwitchCompat->mMinFlingVelocity:int
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.appcompat.widget.SwitchCompat.isEnabled():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int):void
        // invoke: android.view.VelocityTracker.getXVelocity():float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getTargetCheckedState():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.playSoundEffect(int):void
        // invoke: androidx.appcompat.widget.SwitchCompat.setChecked(boolean):void
        // invoke: androidx.appcompat.widget.SwitchCompat.cancelSuperTouch(android.view.MotionEvent):void
    }
    public draw(android.graphics.Canvas):void {
        // registers=12, insnsUnits=132, instructions=72, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchLeft:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchRight:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchBottom:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.DrawableUtils->INSETS_NONE:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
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
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbWidth:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SwitchCompat.getThumbOffset():int
        // invoke: androidx.appcompat.widget.DrawableUtils.getOpticalBounds(android.graphics.drawable.Drawable):android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: androidx.appcompat.widget.SwitchCompat.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspotBounds(android.graphics.drawable.Drawable, int, int, int, int):void
        // invoke: android.widget.CompoundButton.draw(android.graphics.Canvas):void
    }
    public drawableHotspotChanged(float, float):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // invoke: android.widget.CompoundButton.drawableHotspotChanged(float, float):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
    }
    protected drawableStateChanged():void {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // invoke: android.widget.CompoundButton.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.SwitchCompat.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.invalidate():void
    }
    public getCompoundPaddingLeft():int {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchPadding:int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: android.widget.CompoundButton.getCompoundPaddingLeft():int
        // invoke: android.widget.CompoundButton.getCompoundPaddingLeft():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getText():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public getCompoundPaddingRight():int {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchPadding:int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: android.widget.CompoundButton.getCompoundPaddingRight():int
        // invoke: android.widget.CompoundButton.getCompoundPaddingRight():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getText():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public getShowText():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mShowText:boolean
    }
    public getSplitTrack():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSplitTrack:boolean
    }
    public getSwitchMinWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchMinWidth:int
    }
    public getSwitchPadding():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchPadding:int
    }
    public getTextOff():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOff:java.lang.CharSequence
    }
    public getTextOn():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOn:java.lang.CharSequence
    }
    public getThumbDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
    }
    public getThumbTextPadding():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTextPadding:int
    }
    public getThumbTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintList:android.content.res.ColorStateList
    }
    public getThumbTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintMode:android.graphics.PorterDuff$Mode
    }
    public getTrackDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
    }
    public getTrackTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintList:android.content.res.ColorStateList
    }
    public getTrackTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintMode:android.graphics.PorterDuff$Mode
    }
    public jumpDrawablesToCurrentState():void {
        // registers=2, insnsUnits=36, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // field-ref: androidx.appcompat.widget.SwitchCompat->mPositionAnimator:android.animation.ObjectAnimator
        // invoke: android.widget.CompoundButton.jumpDrawablesToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
        // invoke: android.animation.ObjectAnimator.isStarted():boolean
        // invoke: android.animation.ObjectAnimator.end():void
    }
    protected onCreateDrawableState(int):int[] {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->CHECKED_STATE_SET:int[]
        // invoke: android.widget.CompoundButton.onCreateDrawableState(int):int[]
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.mergeDrawableStates(int[], int[]):int[]
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=11, insnsUnits=167, instructions=85, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchBottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSplitTrack:boolean
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOnLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOffLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextColors:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: android.text.TextPaint->drawableState:int[]
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: android.widget.CompoundButton.onDraw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: androidx.appcompat.widget.DrawableUtils.getOpticalBounds(android.graphics.drawable.Drawable):android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.copyBounds(android.graphics.Rect):void
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.Canvas.clipRect(android.graphics.Rect, android.graphics.Region$Op):boolean
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: androidx.appcompat.widget.SwitchCompat.getTargetCheckedState():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getDrawableState():int[]
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
        // invoke: android.text.TextPaint.setColor(int):void
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: androidx.appcompat.widget.SwitchCompat.getWidth():int
        // invoke: android.text.Layout.getWidth():int
        // invoke: android.text.Layout.getHeight():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.text.Layout.draw(android.graphics.Canvas):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
    }
    public onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.widget.Switch"
        // invoke: android.widget.CompoundButton.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void {
        // registers=5, insnsUnits=59, instructions=27, tries=0
        // const-string: "android.widget.Switch"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOn:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOff:java.lang.CharSequence
        // invoke: android.widget.CompoundButton.onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setClassName(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getText():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setText(java.lang.CharSequence):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setText(java.lang.CharSequence):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=6, insnsUnits=148, instructions=83, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchHeight:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchHeight:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchHeight:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchLeft:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchBottom:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchRight:int
        // invoke: android.widget.CompoundButton.onLayout(boolean, int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: androidx.appcompat.widget.DrawableUtils.getOpticalBounds(android.graphics.drawable.Drawable):android.graphics.Rect
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getWidth():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getPaddingRight():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getGravity():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getHeight():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getHeight():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getPaddingBottom():int
    }
    public onMeasure(int, int):void {
        // registers=9, insnsUnits=170, instructions=89, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mShowText:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOnLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOn:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOnLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOffLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOff:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOffLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mShowText:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOnLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mOffLayout:android.text.Layout
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTextPadding:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchMinWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchWidth:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchHeight:int
        // invoke: androidx.appcompat.widget.SwitchCompat.makeLayout(java.lang.CharSequence):android.text.Layout
        // invoke: androidx.appcompat.widget.SwitchCompat.makeLayout(java.lang.CharSequence):android.text.Layout
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.text.Layout.getWidth():int
        // invoke: android.text.Layout.getWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: androidx.appcompat.widget.DrawableUtils.getOpticalBounds(android.graphics.drawable.Drawable):android.graphics.Rect
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.CompoundButton.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.SwitchCompat.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.SwitchCompat.getMeasuredWidthAndState():int
        // invoke: androidx.appcompat.widget.SwitchCompat.setMeasuredDimension(int, int):void
    }
    public onPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOn:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOff:java.lang.CharSequence
        // invoke: android.widget.CompoundButton.onPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.getText():java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=8, insnsUnits=190, instructions=101, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchX:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbPosition:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbPosition:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchX:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchX:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchSlop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchY:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchSlop:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchX:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchY:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchMode:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchX:float
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTouchY:float
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: androidx.appcompat.widget.SwitchCompat.getThumbScrollRange():int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.constrain(float, float, float):float
        // invoke: androidx.appcompat.widget.SwitchCompat.setThumbPosition(float):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.appcompat.widget.SwitchCompat.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.appcompat.widget.SwitchCompat.stopDrag(android.view.MotionEvent):void
        // invoke: android.widget.CompoundButton.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.VelocityTracker.clear():void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.appcompat.widget.SwitchCompat.isEnabled():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.hitThumb(float, float):boolean
        // invoke: android.widget.CompoundButton.onTouchEvent(android.view.MotionEvent):boolean
    }
    public setChecked(boolean):void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // invoke: android.widget.CompoundButton.setChecked(boolean):void
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getWindowToken():android.os.IBinder
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.animateThumbToCheckedState(boolean):void
        // invoke: androidx.appcompat.widget.SwitchCompat.cancelPositionAnimator():void
        // invoke: androidx.appcompat.widget.SwitchCompat.setThumbPosition(float):void
    }
    public setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.CompoundButton.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public setShowText(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mShowText:boolean
        // field-ref: androidx.appcompat.widget.SwitchCompat->mShowText:boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setSplitTrack(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSplitTrack:boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.invalidate():void
    }
    public setSwitchMinWidth(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchMinWidth:int
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setSwitchPadding(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchPadding:int
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setSwitchTextAppearance(android.content.Context, int):void {
        // registers=6, insnsUnits=94, instructions=48, tries=0
        // type-ref: androidx.appcompat.text.AllCapsTransformationMethod
        // field-ref: androidx.appcompat.R$styleable->TextAppearance:int[]
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textColor:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextColors:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextColors:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textSize:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_typeface:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textStyle:int
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_textAllCaps:int
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTransformationMethod:android.text.method.TransformationMethod
        // field-ref: androidx.appcompat.widget.SwitchCompat->mSwitchTransformationMethod:android.text.method.TransformationMethod
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, int, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.SwitchCompat.getTextColors():android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.text.TextPaint.getTextSize():float
        // invoke: android.text.TextPaint.setTextSize(float):void
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.SwitchCompat.setSwitchTypefaceByIndex(int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.getContext():android.content.Context
        // invoke: androidx.appcompat.text.AllCapsTransformationMethod.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    public setSwitchTypeface(android.graphics.Typeface):void {
        // registers=3, insnsUnits=42, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.graphics.Typeface.equals(java.lang.Object):boolean
        // invoke: android.text.TextPaint.getTypeface():android.graphics.Typeface
        // invoke: android.text.TextPaint.setTypeface(android.graphics.Typeface):android.graphics.Typeface
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
        // invoke: androidx.appcompat.widget.SwitchCompat.invalidate():void
    }
    public setSwitchTypeface(android.graphics.Typeface, int):void {
        // registers=6, insnsUnits=65, instructions=34, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextPaint:android.text.TextPaint
        // invoke: android.graphics.Typeface.defaultFromStyle(int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: androidx.appcompat.widget.SwitchCompat.setSwitchTypeface(android.graphics.Typeface):void
        // invoke: android.graphics.Typeface.getStyle():int
        // invoke: android.text.TextPaint.setFakeBoldText(boolean):void
        // invoke: android.text.TextPaint.setTextSkewX(float):void
        // invoke: android.text.TextPaint.setFakeBoldText(boolean):void
        // invoke: android.text.TextPaint.setTextSkewX(float):void
        // invoke: androidx.appcompat.widget.SwitchCompat.setSwitchTypeface(android.graphics.Typeface):void
    }
    public setTextOff(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOff:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setTextOn(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTextOn:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setThumbDrawable(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    setThumbPosition(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbPosition:float
        // invoke: androidx.appcompat.widget.SwitchCompat.invalidate():void
    }
    public setThumbResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.SwitchCompat.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SwitchCompat.setThumbDrawable(android.graphics.drawable.Drawable):void
    }
    public setThumbTextPadding(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTextPadding:int
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setThumbTintList(android.content.res.ColorStateList):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTint:boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.applyThumbTint():void
    }
    public setThumbTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasThumbTintMode:boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.applyThumbTint():void
    }
    public setTrackDrawable(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.SwitchCompat.requestLayout():void
    }
    public setTrackResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.SwitchCompat.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SwitchCompat.setTrackDrawable(android.graphics.drawable.Drawable):void
    }
    public setTrackTintList(android.content.res.ColorStateList):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTint:boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.applyTrackTint():void
    }
    public setTrackTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.widget.SwitchCompat->mHasTrackTintMode:boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.applyTrackTint():void
    }
    public toggle():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.appcompat.widget.SwitchCompat.isChecked():boolean
        // invoke: androidx.appcompat.widget.SwitchCompat.setChecked(boolean):void
    }
    protected verifyDrawable(android.graphics.drawable.Drawable):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.SwitchCompat->mThumbDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SwitchCompat->mTrackDrawable:android.graphics.drawable.Drawable
        // invoke: android.widget.CompoundButton.verifyDrawable(android.graphics.drawable.Drawable):boolean
    }
}
