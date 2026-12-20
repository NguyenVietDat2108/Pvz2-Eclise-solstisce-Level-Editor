package androidx.appcompat.widget;
// SourceFile: AppCompatCheckedTextView.java from classes.dex
public class AppCompatCheckedTextView extends android.widget.CheckedTextView {
    private static final int[] TINT_ATTRS;
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatCheckedTextView->TINT_ATTRS:int[]
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=49, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatCheckedTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatCheckedTextView->TINT_ATTRS:int[]
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: android.widget.CheckedTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.setCheckMarkDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCheckedTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.CheckedTextView.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: android.widget.CheckedTextView.onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection
        // invoke: androidx.appcompat.widget.AppCompatHintHelper.onCreateInputConnection(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, android.view.View):android.view.inputmethod.InputConnection
    }
    public setCheckMarkDrawable(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.setCheckMarkDrawable(android.graphics.drawable.Drawable):void
    }
    public setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.CheckedTextView.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public setTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatCheckedTextView->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.CheckedTextView.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetTextAppearance(android.content.Context, int):void
    }
}
