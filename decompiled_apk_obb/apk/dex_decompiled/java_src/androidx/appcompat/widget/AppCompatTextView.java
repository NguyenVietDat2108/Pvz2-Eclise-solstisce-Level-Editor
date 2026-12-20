package androidx.appcompat.widget;
// SourceFile: AppCompatTextView.java from classes.dex
public class AppCompatTextView extends android.widget.TextView implements androidx.core.view.TintableBackgroundView, androidx.core.widget.TintableCompoundDrawablesView, androidx.core.widget.AutoSizeableTextView {
    private final androidx.appcompat.widget.AppCompatBackgroundHelper mBackgroundTintHelper;
    private java.util.concurrent.Future mPrecomputedTextFuture;
    private final androidx.appcompat.widget.AppCompatTextClassifierHelper mTextClassifierHelper;
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatBackgroundHelper
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // type-ref: androidx.appcompat.widget.AppCompatTextClassifierHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextClassifierHelper:androidx.appcompat.widget.AppCompatTextClassifierHelper
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: android.widget.TextView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.<init>(android.view.View):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
        // invoke: androidx.appcompat.widget.AppCompatTextClassifierHelper.<init>(android.widget.TextView):void
    }
    private consumeTextFutureAndSetBlocking():void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // type-ref: androidx.core.text.PrecomputedTextCompat
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mPrecomputedTextFuture:java.util.concurrent.Future
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mPrecomputedTextFuture:java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: androidx.core.widget.TextViewCompat.setPrecomputedText(android.widget.TextView, androidx.core.text.PrecomputedTextCompat):void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public getAutoSizeMaxTextSize():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.getAutoSizeMaxTextSize():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeMaxTextSize():int
    }
    public getAutoSizeMinTextSize():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.getAutoSizeMinTextSize():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeMinTextSize():int
    }
    public getAutoSizeStepGranularity():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.getAutoSizeStepGranularity():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeStepGranularity():int
    }
    public getAutoSizeTextAvailableSizes():int[] {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.getAutoSizeTextAvailableSizes():int[]
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeTextAvailableSizes():int[]
    }
    public getAutoSizeTextType():int {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.getAutoSizeTextType():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeTextType():int
    }
    public getFirstBaselineToTopHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.TextViewCompat.getFirstBaselineToTopHeight(android.widget.TextView):int
    }
    public getLastBaselineToBottomHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.TextViewCompat.getLastBaselineToBottomHeight(android.widget.TextView):int
    }
    public getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    public getSupportCompoundDrawablesTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getCompoundDrawableTintList():android.content.res.ColorStateList
    }
    public getSupportCompoundDrawablesTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getCompoundDrawableTintMode():android.graphics.PorterDuff$Mode
    }
    public getText():java.lang.CharSequence {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.consumeTextFutureAndSetBlocking():void
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
    }
    public getTextClassifier():android.view.textclassifier.TextClassifier {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextClassifierHelper:androidx.appcompat.widget.AppCompatTextClassifierHelper
        // invoke: androidx.appcompat.widget.AppCompatTextClassifierHelper.getTextClassifier():android.view.textclassifier.TextClassifier
        // invoke: android.widget.TextView.getTextClassifier():android.view.textclassifier.TextClassifier
    }
    public getTextMetricsParamsCompat():androidx.core.text.PrecomputedTextCompat$Params {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.TextViewCompat.getTextMetricsParams(android.widget.TextView):androidx.core.text.PrecomputedTextCompat$Params
    }
    public onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: android.widget.TextView.onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection
        // invoke: androidx.appcompat.widget.AppCompatHintHelper.onCreateInputConnection(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, android.view.View):android.view.inputmethod.InputConnection
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=12, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.onLayout(boolean, int, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onLayout(boolean, int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.consumeTextFutureAndSetBlocking():void
        // invoke: android.widget.TextView.onMeasure(int, int):void
    }
    protected onTextChanged(java.lang.CharSequence, int, int, int):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.onTextChanged(java.lang.CharSequence, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.isAutoSizeEnabled():boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.autoSizeText():void
    }
    public setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
    }
    public setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
    }
    public setAutoSizeTextTypeWithDefaults(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setAutoSizeTextTypeWithDefaults(int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAutoSizeTextTypeWithDefaults(int):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.TextView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.TextView.setBackgroundResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundResource(int):void
    }
    public setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetCompoundDrawables():void
    }
    public setCompoundDrawablesRelative(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setCompoundDrawablesRelative(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetCompoundDrawables():void
    }
    public setCompoundDrawablesRelativeWithIntrinsicBounds(int, int, int, int):void {
        // registers=7, insnsUnits=46, instructions=26, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatTextView.setCompoundDrawablesRelativeWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetCompoundDrawables():void
    }
    public setCompoundDrawablesRelativeWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setCompoundDrawablesRelativeWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetCompoundDrawables():void
    }
    public setCompoundDrawablesWithIntrinsicBounds(int, int, int, int):void {
        // registers=7, insnsUnits=46, instructions=26, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatTextView.setCompoundDrawablesWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetCompoundDrawables():void
    }
    public setCompoundDrawablesWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setCompoundDrawablesWithIntrinsicBounds(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetCompoundDrawables():void
    }
    public setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.TextView.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public setFirstBaselineToTopHeight(int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setFirstBaselineToTopHeight(int):void
        // invoke: androidx.core.widget.TextViewCompat.setFirstBaselineToTopHeight(android.widget.TextView, int):void
    }
    public setLastBaselineToBottomHeight(int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.TextView.setLastBaselineToBottomHeight(int):void
        // invoke: androidx.core.widget.TextViewCompat.setLastBaselineToBottomHeight(android.widget.TextView, int):void
    }
    public setLineHeight(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.widget.TextViewCompat.setLineHeight(android.widget.TextView, int):void
    }
    public setPrecomputedText(androidx.core.text.PrecomputedTextCompat):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.widget.TextViewCompat.setPrecomputedText(android.widget.TextView, androidx.core.text.PrecomputedTextCompat):void
    }
    public setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setSupportCompoundDrawablesTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundDrawableTintList(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public setSupportCompoundDrawablesTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundDrawableTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public setTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetTextAppearance(android.content.Context, int):void
    }
    public setTextClassifier(android.view.textclassifier.TextClassifier):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextClassifierHelper:androidx.appcompat.widget.AppCompatTextClassifierHelper
        // invoke: androidx.appcompat.widget.AppCompatTextClassifierHelper.setTextClassifier(android.view.textclassifier.TextClassifier):void
        // invoke: android.widget.TextView.setTextClassifier(android.view.textclassifier.TextClassifier):void
    }
    public setTextFuture(java.util.concurrent.Future):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mPrecomputedTextFuture:java.util.concurrent.Future
        // invoke: androidx.appcompat.widget.AppCompatTextView.requestLayout():void
    }
    public setTextMetricsParamsCompat(androidx.core.text.PrecomputedTextCompat$Params):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.widget.TextViewCompat.setTextMetricsParams(android.widget.TextView, androidx.core.text.PrecomputedTextCompat$Params):void
    }
    public setTextSize(int, float):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.TextView.setTextSize(int, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setTextSize(int, float):void
    }
    public setTypeface(android.graphics.Typeface, int):void {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.getContext():android.content.Context
        // invoke: androidx.core.graphics.TypefaceCompat.create(android.content.Context, android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface, int):void
    }
}
