package androidx.appcompat.widget;
// SourceFile: LinearLayoutCompat.java from classes.dex
public class LinearLayoutCompat extends android.view.ViewGroup {
    private static final java.lang.String ACCESSIBILITY_CLASS_NAME;
    public static final int HORIZONTAL;
    private static final int INDEX_BOTTOM;
    private static final int INDEX_CENTER_VERTICAL;
    private static final int INDEX_FILL;
    private static final int INDEX_TOP;
    public static final int SHOW_DIVIDER_BEGINNING;
    public static final int SHOW_DIVIDER_END;
    public static final int SHOW_DIVIDER_MIDDLE;
    public static final int SHOW_DIVIDER_NONE;
    public static final int VERTICAL;
    private static final int VERTICAL_GRAVITY_COUNT;
    private boolean mBaselineAligned;
    private int mBaselineAlignedChildIndex;
    private int mBaselineChildTop;
    private android.graphics.drawable.Drawable mDivider;
    private int mDividerHeight;
    private int mDividerPadding;
    private int mDividerWidth;
    private int mGravity;
    private int[] mMaxAscent;
    private int[] mMaxDescent;
    private int mOrientation;
    private int mShowDividers;
    private int mTotalLength;
    private boolean mUseLargestChild;
    private float mWeightSum;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=15, insnsUnits=125, instructions=63, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAligned:boolean
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineChildTop:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat:int[]
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat:int[]
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_android_orientation:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_android_gravity:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_android_baselineAligned:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_android_weightSum:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mWeightSum:float
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_android_baselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_measureWithLargestChild:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mUseLargestChild:boolean
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_divider:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_showDividers:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
        // field-ref: androidx.appcompat.R$styleable->LinearLayoutCompat_dividerPadding:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getWrappedTypeArray():android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setOrientation(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setGravity(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setBaselineAligned(boolean):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getFloat(int, float):float
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setDividerDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    private forceUniformHeight(int, int):void {
        // registers=13, insnsUnits=59, instructions=34, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getMeasuredHeight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureChildWithMargins(android.view.View, int, int, int, int):void
    }
    private forceUniformWidth(int, int):void {
        // registers=13, insnsUnits=59, instructions=34, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureChildWithMargins(android.view.View, int, int, int, int):void
    }
    private setChildFrame(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=4, tries=0
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
    }
    drawDividersHorizontal(android.graphics.Canvas):void {
        // registers=8, insnsUnits=126, instructions=69, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildCount():int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.drawVerticalDivider(android.graphics.Canvas, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getWidth():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.drawVerticalDivider(android.graphics.Canvas, int):void
    }
    drawDividersVertical(android.graphics.Canvas):void {
        // registers=7, insnsUnits=93, instructions=50, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildCount():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.drawHorizontalDivider(android.graphics.Canvas, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.drawHorizontalDivider(android.graphics.Canvas, int):void
    }
    drawHorizontalDivider(android.graphics.Canvas, int):void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getWidth():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    drawVerticalDivider(android.graphics.Canvas, int):void {
        // registers=8, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.generateDefaultLayoutParams():androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
    }
    protected generateDefaultLayoutParams():androidx.appcompat.widget.LinearLayoutCompat$LayoutParams {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(int, int):void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
    }
    public generateLayoutParams(android.util.AttributeSet):androidx.appcompat.widget.LinearLayoutCompat$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.LinearLayoutCompat$LayoutParams {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    public getBaseline():int {
        // registers=6, insnsUnits=127, instructions=72, tries=0
        // const-string: "mBaselineAlignedChildIndex of LinearLayout points to a View that doesn't know how to get its baseline."
        // const-string: "mBaselineAlignedChildIndex of LinearLayout set to an index that is out of bounds."
        // type-ref: java.lang.RuntimeException
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineChildTop:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // invoke: android.view.ViewGroup.getBaseline():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: android.view.View.getBaseline():int
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getBaselineAlignedChildIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
    }
    getChildrenSkipCount(android.view.View, int):int {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public getDividerDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
    }
    public getDividerPadding():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
    }
    public getDividerWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
    }
    public getGravity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
    }
    getLocationOffset(android.view.View):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    getNextLocationOffset(android.view.View):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getOrientation():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
    }
    public getShowDividers():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
    }
    getVirtualChildAt(int):android.view.View {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
    }
    getVirtualChildCount():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
    }
    public getWeightSum():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mWeightSum:float
    }
    protected hasDividerBeforeChildAt(int):boolean {
        // registers=6, insnsUnits=52, instructions=32, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
    }
    public isBaselineAligned():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAligned:boolean
    }
    public isMeasureWithLargestChildEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mUseLargestChild:boolean
    }
    layoutHorizontal(int, int, int, int):void {
        // registers=29, insnsUnits=320, instructions=184, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAligned:boolean
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxAscent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxDescent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildCount():int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureNullChild(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getBaseline():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getLocationOffset(android.view.View):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setChildFrame(android.view.View, int, int, int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
    }
    layoutVertical(int, int, int, int):void {
        // registers=22, insnsUnits=201, instructions=115, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildCount():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureNullChild(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getLocationOffset(android.view.View):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setChildFrame(android.view.View, int, int, int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
    }
    measureChildBeforeLayout(android.view.View, int, int, int, int, int):void {
        // registers=13, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureChildWithMargins(android.view.View, int, int, int, int):void
    }
    measureHorizontal(int, int):void {
        // registers=40, insnsUnits=1298, instructions=724, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxAscent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxDescent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxAscent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxDescent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxAscent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mMaxDescent:int[]
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAligned:boolean
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mUseLargestChild:boolean
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mWeightSum:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildCount():int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureNullChild(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureChildBeforeLayout(android.view.View, int, int, int, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: android.view.View.getBaseline():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureNullChild(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getSuggestedMinimumWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getBaseline():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getSuggestedMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setMeasuredDimension(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.forceUniformHeight(int, int):void
    }
    measureNullChild(int):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    measureVertical(int, int):void {
        // registers=36, insnsUnits=915, instructions=514, tries=0
        // const-string: "A child of LinearLayout with index less than mBaselineAlignedChildIndex has weight > 0, which won't work.  Either remove the weight, or don't set mBaselineAlignedChildIndex."
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: java.lang.RuntimeException
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mUseLargestChild:boolean
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineChildTop:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mWeightSum:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mTotalLength:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildCount():int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureNullChild(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureChildBeforeLayout(android.view.View, int, int, int, int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.hasDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureNullChild(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildrenSkipCount(android.view.View, int):int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getSuggestedMinimumHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getVirtualChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getNextLocationOffset(android.view.View):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingTop():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getPaddingRight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getSuggestedMinimumWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setMeasuredDimension(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.forceUniformWidth(int, int):void
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.drawDividersVertical(android.graphics.Canvas):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.drawDividersHorizontal(android.graphics.Canvas):void
    }
    public onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.appcompat.widget.LinearLayoutCompat"
        // invoke: android.view.ViewGroup.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.appcompat.widget.LinearLayoutCompat"
        // invoke: android.view.ViewGroup.onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setClassName(java.lang.CharSequence):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=7, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.layoutVertical(int, int, int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.layoutHorizontal(int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureVertical(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measureHorizontal(int, int):void
    }
    public setBaselineAligned(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAligned:boolean
    }
    public setBaselineAlignedChildIndex(int):void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "base aligned child index out of range (0, "
        // const-string: ")"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mBaselineAlignedChildIndex:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setDividerDrawable(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDivider:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerWidth:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerHeight:int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setWillNotDraw(boolean):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestLayout():void
    }
    public setDividerPadding(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mDividerPadding:int
    }
    public setGravity(int):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestLayout():void
    }
    public setHorizontalGravity(int):void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestLayout():void
    }
    public setMeasureWithLargestChildEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mUseLargestChild:boolean
    }
    public setOrientation(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mOrientation:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestLayout():void
    }
    public setShowDividers(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mShowDividers:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestLayout():void
    }
    public setVerticalGravity(int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mGravity:int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestLayout():void
    }
    public setWeightSum(float):void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat->mWeightSum:float
        // invoke: java.lang.Math.max(float, float):float
    }
    public shouldDelayChildPressedState():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
