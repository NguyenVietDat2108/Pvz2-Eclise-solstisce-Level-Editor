package androidx.appcompat.widget;
// SourceFile: DialogTitle.java from classes.dex
public class DialogTitle extends androidx.appcompat.widget.AppCompatTextView {
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    protected onMeasure(int, int):void {
        // registers=9, insnsUnits=67, instructions=32, tries=0
        // field-ref: androidx.appcompat.R$styleable->TextAppearance:int[]
        // field-ref: androidx.appcompat.R$styleable->TextAppearance_android_textSize:int
        // invoke: androidx.appcompat.widget.AppCompatTextView.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.DialogTitle.getLayout():android.text.Layout
        // invoke: android.text.Layout.getLineCount():int
        // invoke: android.text.Layout.getEllipsisCount(int):int
        // invoke: androidx.appcompat.widget.DialogTitle.setSingleLine(boolean):void
        // invoke: androidx.appcompat.widget.DialogTitle.setMaxLines(int):void
        // invoke: androidx.appcompat.widget.DialogTitle.getContext():android.content.Context
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.DialogTitle.setTextSize(int, float):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatTextView.onMeasure(int, int):void
    }
}
