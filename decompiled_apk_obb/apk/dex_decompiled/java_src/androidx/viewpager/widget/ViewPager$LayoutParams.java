package androidx.viewpager.widget;
// SourceFile: ViewPager.java from classes.dex
public class ViewPager$LayoutParams extends android.view.ViewGroup$LayoutParams {
    int childIndex;
    public int gravity;
    public boolean isDecor;
    boolean needsMeasure;
    int position;
    float widthFactor;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->LAYOUT_ATTRS:int[]
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
}
