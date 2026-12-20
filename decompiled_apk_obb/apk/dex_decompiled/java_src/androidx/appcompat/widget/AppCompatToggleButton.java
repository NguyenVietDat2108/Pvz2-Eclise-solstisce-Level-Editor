package androidx.appcompat.widget;
// SourceFile: AppCompatToggleButton.java from classes.dex
public class AppCompatToggleButton extends android.widget.ToggleButton {
    private final androidx.appcompat.widget.AppCompatTextHelper mTextHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatToggleButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatToggleButton.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatToggleButton->mTextHelper:androidx.appcompat.widget.AppCompatTextHelper
        // invoke: android.widget.ToggleButton.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatToggleButton.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.<init>(android.widget.TextView):void
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.loadFromAttributes(android.util.AttributeSet, int):void
    }
}
