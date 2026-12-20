package androidx.appcompat.widget;
// SourceFile: LinearLayoutCompat.java from classes.dex
public class LinearLayoutCompat$LayoutParams extends android.view.ViewGroup$MarginLayoutParams {
    public int gravity;
    public float weight;

    public <init>(int, int):void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(int, int, float):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_Layout:int[]
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_Layout_android_layout_weight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_Layout_android_layout_gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public <init>(android.view.ViewGroup$LayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public <init>(android.view.ViewGroup$MarginLayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
    public <init>(androidx.appcompat.widget.LinearLayoutCompat$LayoutParams):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
}
