package androidx.appcompat.widget;
// SourceFile: Toolbar.java from classes.dex
public class Toolbar$LayoutParams extends androidx.appcompat.app.ActionBar$LayoutParams {
    static final int CUSTOM;
    static final int EXPANDED;
    static final int SYSTEM;
    int mViewType;

    public <init>(int):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.<init>(int, int, int):void
    }
    public <init>(int, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(int, int):void
    }
    public <init>(int, int, int):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.view.ViewGroup$LayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public <init>(android.view.ViewGroup$MarginLayoutParams):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar$LayoutParams.copyMarginsFromCompat(android.view.ViewGroup$MarginLayoutParams):void
    }
    public <init>(androidx.appcompat.app.ActionBar$LayoutParams):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(androidx.appcompat.app.ActionBar$LayoutParams):void
    }
    public <init>(androidx.appcompat.widget.Toolbar$LayoutParams):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(androidx.appcompat.app.ActionBar$LayoutParams):void
    }
    copyMarginsFromCompat(android.view.ViewGroup$MarginLayoutParams):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->bottomMargin:int
    }
}
