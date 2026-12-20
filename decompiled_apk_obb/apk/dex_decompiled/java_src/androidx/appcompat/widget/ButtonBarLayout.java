package androidx.appcompat.widget;
// SourceFile: ButtonBarLayout.java from classes.dex
public class ButtonBarLayout extends android.widget.LinearLayout {
    private static final int PEEK_BUTTON_DP;
    private boolean mAllowStacking;
    private int mLastWidthSize;
    private int mMinimumHeight;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=11, insnsUnits=39, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mLastWidthSize:int
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mMinimumHeight:int
        // field-ref: androidx.appcompat.R$styleable->ButtonBarLayout:int[]
        // field-ref: androidx.appcompat.R$styleable->ButtonBarLayout:int[]
        // field-ref: androidx.appcompat.R$styleable->ButtonBarLayout_allowStacking:int
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mAllowStacking:boolean
        // invoke: android.widget.LinearLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private getNextVisibleChildIndex(int):int {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getChildCount():int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
    }
    private isStacked():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getOrientation():int
    }
    private setStacked(boolean):void {
        // registers=3, insnsUnits=48, instructions=25, tries=0
        // field-ref: androidx.appcompat.R$id->spacer:int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.setOrientation(int):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.setGravity(int):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getChildCount():int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.ButtonBarLayout.bringChildToFront(android.view.View):void
    }
    public getMinimumHeight():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mMinimumHeight:int
        // invoke: android.widget.LinearLayout.getMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
    }
    protected onMeasure(int, int):void {
        // registers=8, insnsUnits=175, instructions=96, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mAllowStacking:boolean
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mLastWidthSize:int
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mLastWidthSize:int
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mAllowStacking:boolean
        // field-ref: android.widget.LinearLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.LinearLayout$LayoutParams->bottomMargin:int
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.isStacked():boolean
        // invoke: androidx.appcompat.widget.ButtonBarLayout.setStacked(boolean):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.isStacked():boolean
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.LinearLayout.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.isStacked():boolean
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getMeasuredWidthAndState():int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.setStacked(boolean):void
        // invoke: android.widget.LinearLayout.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getNextVisibleChildIndex(int):int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getPaddingTop():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.isStacked():boolean
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getNextVisibleChildIndex(int):int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getPaddingBottom():int
        // invoke: androidx.core.view.ViewCompat.getMinimumHeight(android.view.View):int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.setMinimumHeight(int):void
    }
    public setAllowStacking(boolean):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mAllowStacking:boolean
        // field-ref: androidx.appcompat.widget.ButtonBarLayout->mAllowStacking:boolean
        // invoke: androidx.appcompat.widget.ButtonBarLayout.getOrientation():int
        // invoke: androidx.appcompat.widget.ButtonBarLayout.setStacked(boolean):void
        // invoke: androidx.appcompat.widget.ButtonBarLayout.requestLayout():void
    }
}
