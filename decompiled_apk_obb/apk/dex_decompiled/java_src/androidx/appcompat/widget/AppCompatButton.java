package androidx.appcompat.widget;
// SourceFile: AppCompatButton.java from classes.dex
public class AppCompatButton extends android.widget.Button implements androidx.core.view.TintableBackgroundView, androidx.core.widget.AutoSizeableTextView, androidx.core.widget.TintableCompoundDrawablesView {
    private final androidx.appcompat.widget.AppCompatBackgroundHelper mBackgroundTintHelper;
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->buttonStyle:int
        // invoke: androidx.appcompat.widget.AppCompatButton.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=38, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatBackgroundHelper
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: android.widget.Button.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatButton.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.<init>(android.view.View):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public getAutoSizeMaxTextSize():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.getAutoSizeMaxTextSize():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeMaxTextSize():int
    }
    public getAutoSizeMinTextSize():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.getAutoSizeMinTextSize():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeMinTextSize():int
    }
    public getAutoSizeStepGranularity():int {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.getAutoSizeStepGranularity():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeStepGranularity():int
    }
    public getAutoSizeTextAvailableSizes():int[] {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.getAutoSizeTextAvailableSizes():int[]
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeTextAvailableSizes():int[]
    }
    public getAutoSizeTextType():int {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.getAutoSizeTextType():int
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getAutoSizeTextType():int
    }
    public getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    public getSupportCompoundDrawablesTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getCompoundDrawableTintList():android.content.res.ColorStateList
    }
    public getSupportCompoundDrawablesTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.getCompoundDrawableTintMode():android.graphics.PorterDuff$Mode
    }
    public onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.widget.Button
        // invoke: android.widget.Button.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.widget.Button
        // invoke: android.widget.Button.onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setClassName(java.lang.CharSequence):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=12, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.onLayout(boolean, int, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onLayout(boolean, int, int, int, int):void
    }
    protected onTextChanged(java.lang.CharSequence, int, int, int):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.onTextChanged(java.lang.CharSequence, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.isAutoSizeEnabled():boolean
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.autoSizeText():void
    }
    public setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void
    }
    public setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void
    }
    public setAutoSizeTextTypeWithDefaults(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.setAutoSizeTextTypeWithDefaults(int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAutoSizeTextTypeWithDefaults(int):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.Button.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.Button.setBackgroundResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundResource(int):void
    }
    public setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.Button.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public setSupportAllCaps(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setAllCaps(boolean):void
    }
    public setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setSupportCompoundDrawablesTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundDrawableTintList(android.content.res.ColorStateList):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public setSupportCompoundDrawablesTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setCompoundDrawableTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public setTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetTextAppearance(android.content.Context, int):void
    }
    public setTextSize(int, float):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatButton->PLATFORM_SUPPORTS_AUTOSIZE:boolean
        // field-ref: androidx.appcompat.widget.AppCompatButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.Button.setTextSize(int, float):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.setTextSize(int, float):void
    }
}
