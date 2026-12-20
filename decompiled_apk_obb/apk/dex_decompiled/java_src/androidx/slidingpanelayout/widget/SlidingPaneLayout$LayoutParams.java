package androidx.slidingpanelayout.widget;
// SourceFile: SlidingPaneLayout.java from classes.dex
public class SlidingPaneLayout$LayoutParams extends android.view.ViewGroup$MarginLayoutParams {
    private static final int[] ATTRS;
    android.graphics.Paint dimPaint;
    boolean dimWhenOffset;
    boolean slideable;
    public float weight;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->ATTRS:int[]
    }
    public <init>():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(int, int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->ATTRS:int[]
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public <init>(android.view.ViewGroup$LayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public <init>(android.view.ViewGroup$MarginLayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
    public <init>(androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->weight:float
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
}
