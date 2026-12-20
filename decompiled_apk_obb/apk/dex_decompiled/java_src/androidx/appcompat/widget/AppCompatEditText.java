package androidx.appcompat.widget;
// SourceFile: AppCompatEditText.java from classes.dex
public class AppCompatEditText extends android.widget.EditText implements androidx.core.view.TintableBackgroundView {
    private final androidx.appcompat.widget.AppCompatBackgroundHelper mBackgroundTintHelper;
    private final androidx.appcompat.widget.AppCompatTextClassifierHelper mTextClassifierHelper;
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatEditText.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->editTextStyle:int
        // invoke: androidx.appcompat.widget.AppCompatEditText.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatBackgroundHelper
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // type-ref: androidx.appcompat.widget.AppCompatTextClassifierHelper
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mTextClassifierHelper:androidx.appcompat.widget.AppCompatTextClassifierHelper
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: android.widget.EditText.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatEditText.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.<init>(android.view.View):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
        // invoke: androidx.appcompat.widget.AppCompatTextClassifierHelper.<init>(android.widget.TextView):void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.EditText.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.applyCompoundDrawablesTints():void
    }
    public getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    public getText():android.text.Editable {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.EditText.getText():android.text.Editable
        // invoke: android.widget.EditText.getEditableText():android.text.Editable
    }
    public getText():java.lang.CharSequence {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatEditText.getText():android.text.Editable
    }
    public getTextClassifier():android.view.textclassifier.TextClassifier {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mTextClassifierHelper:androidx.appcompat.widget.AppCompatTextClassifierHelper
        // invoke: androidx.appcompat.widget.AppCompatTextClassifierHelper.getTextClassifier():android.view.textclassifier.TextClassifier
        // invoke: android.widget.EditText.getTextClassifier():android.view.textclassifier.TextClassifier
    }
    public onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: android.widget.EditText.onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection
        // invoke: androidx.appcompat.widget.AppCompatHintHelper.onCreateInputConnection(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, android.view.View):android.view.inputmethod.InputConnection
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.EditText.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.EditText.setBackgroundResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundResource(int):void
    }
    public setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.widget.TextViewCompat.wrapCustomSelectionActionModeCallback(android.widget.TextView, android.view.ActionMode$Callback):android.view.ActionMode$Callback
        // invoke: android.widget.EditText.setCustomSelectionActionModeCallback(android.view.ActionMode$Callback):void
    }
    public setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setTextAppearance(android.content.Context, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.EditText.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onSetTextAppearance(android.content.Context, int):void
    }
    public setTextClassifier(android.view.textclassifier.TextClassifier):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatEditText->mTextClassifierHelper:androidx.appcompat.widget.AppCompatTextClassifierHelper
        // invoke: androidx.appcompat.widget.AppCompatTextClassifierHelper.setTextClassifier(android.view.textclassifier.TextClassifier):void
        // invoke: android.widget.EditText.setTextClassifier(android.view.textclassifier.TextClassifier):void
    }
}
