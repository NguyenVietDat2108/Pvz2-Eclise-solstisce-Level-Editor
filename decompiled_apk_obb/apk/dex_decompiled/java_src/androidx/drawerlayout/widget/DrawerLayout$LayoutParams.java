package androidx.drawerlayout.widget;
// SourceFile: DrawerLayout.java from classes.dex
public class DrawerLayout$LayoutParams extends android.view.ViewGroup$MarginLayoutParams {
    private static final int FLAG_IS_CLOSING;
    private static final int FLAG_IS_OPENED;
    private static final int FLAG_IS_OPENING;
    public int gravity;
    boolean isPeeking;
    float onScreen;
    int openState;

    public <init>(int, int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(int, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout$LayoutParams.<init>(int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->LAYOUT_ATTRS:int[]
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public <init>(android.view.ViewGroup$LayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public <init>(android.view.ViewGroup$MarginLayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
    public <init>(androidx.drawerlayout.widget.DrawerLayout$LayoutParams):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
}
