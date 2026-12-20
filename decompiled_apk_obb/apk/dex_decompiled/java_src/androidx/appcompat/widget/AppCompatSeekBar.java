package androidx.appcompat.widget;
// SourceFile: AppCompatSeekBar.java from classes.dex
public class AppCompatSeekBar extends android.widget.SeekBar {
    private final androidx.appcompat.widget.AppCompatSeekBarHelper mAppCompatSeekBarHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSeekBar.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->seekBarStyle:int
        // invoke: androidx.appcompat.widget.AppCompatSeekBar.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSeekBarHelper
        // field-ref: androidx.appcompat.widget.AppCompatSeekBar->mAppCompatSeekBarHelper:androidx.appcompat.widget.AppCompatSeekBarHelper
        // invoke: android.widget.SeekBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatSeekBar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.<init>(android.widget.SeekBar):void
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.loadFromAttributes(android.util.AttributeSet, int):void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBar->mAppCompatSeekBarHelper:androidx.appcompat.widget.AppCompatSeekBarHelper
        // invoke: android.widget.SeekBar.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.drawableStateChanged():void
    }
    public jumpDrawablesToCurrentState():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSeekBar->mAppCompatSeekBarHelper:androidx.appcompat.widget.AppCompatSeekBarHelper
        // invoke: android.widget.SeekBar.jumpDrawablesToCurrentState():void
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.jumpDrawablesToCurrentState():void
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=3, insnsUnits=14, instructions=9, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatSeekBar->mAppCompatSeekBarHelper:androidx.appcompat.widget.AppCompatSeekBarHelper
        // invoke: android.widget.SeekBar.onDraw(android.graphics.Canvas):void
        // invoke: androidx.appcompat.widget.AppCompatSeekBarHelper.drawTickMarks(android.graphics.Canvas):void
    }
}
