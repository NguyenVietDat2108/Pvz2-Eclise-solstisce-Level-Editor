package androidx.appcompat.app;
// SourceFile: ActionBar.java from classes.dex
public class ActionBar$LayoutParams extends android.view.ViewGroup$MarginLayoutParams {
    public int gravity;

    public <init>(int):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(int, int, int):void
    }
    public <init>(int, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(int, int, int):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.R$styleable->ActionBarLayout:int[]
        // field-ref: androidx.appcompat.R$styleable->ActionBarLayout_android_layout_gravity:int
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public <init>(android.view.ViewGroup$LayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public <init>(androidx.appcompat.app.ActionBar$LayoutParams):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.app.ActionBar$LayoutParams->gravity:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
    }
}
