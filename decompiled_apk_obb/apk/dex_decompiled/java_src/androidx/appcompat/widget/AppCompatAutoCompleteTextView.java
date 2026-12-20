package androidx.appcompat.widget;
// SourceFile: AppCompatAutoCompleteTextView.java from classes.dex
public class AppCompatAutoCompleteTextView extends android.widget.AutoCompleteTextView implements androidx.core.view.TintableBackgroundView {
    private static final int[] TINT_ATTRS;
    private final androidx.appcompat.widget.AppCompatBackgroundHelper mBackgroundTintHelper;
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->TINT_ATTRS:int[]
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->autoCompleteTextViewStyle:int
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=65, instructions=29, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatBackgroundHelper
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->TINT_ATTRS:int[]
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: android.widget.AutoCompleteTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.setDropDownBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.<init>(android.view.View):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.AutoCompleteTextView.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    public onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: android.widget.AutoCompleteTextView.onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection
        // invoke: androidx.appcompat.widget.AppCompatHintHelper.onCreateInputConnection(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, android.view.View):android.view.inputmethod.InputConnection
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.AutoCompleteTextView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.AutoCompleteTextView.setBackgroundResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundResource(int):void
    }
    public setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.AutoCompleteTextView.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public setDropDownBackgroundResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.setDropDownBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.AutoCompleteTextView.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetTextAppearance(android.content.Context, int):void
    }
}
