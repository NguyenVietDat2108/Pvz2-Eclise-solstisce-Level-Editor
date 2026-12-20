package androidx.appcompat.widget;
// SourceFile: ActionBarContainer.java from classes.dex
public class ActionBarContainer extends android.widget.FrameLayout {
    private android.view.View mActionBarView;
    android.graphics.drawable.Drawable mBackground;
    private android.view.View mContextView;
    private int mHeight;
    boolean mIsSplit;
    boolean mIsStacked;
    private boolean mIsTransitioning;
    android.graphics.drawable.Drawable mSplitBackground;
    android.graphics.drawable.Drawable mStackedBackground;
    private android.view.View mTabContainer;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionBarContainer.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=5, insnsUnits=88, instructions=45, tries=0
        // type-ref: androidx.appcompat.widget.ActionBarBackgroundDrawable
        // field-ref: androidx.appcompat.R$styleable->ActionBar:int[]
        // field-ref: androidx.appcompat.R$styleable->ActionBar_background:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->ActionBar_backgroundStacked:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->ActionBar_height:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mHeight:int
        // field-ref: androidx.appcompat.R$id->split_action_bar:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.R$styleable->ActionBar_backgroundSplit:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.appcompat.widget.ActionBarBackgroundDrawable.<init>(androidx.appcompat.widget.ActionBarContainer):void
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getId():int
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setWillNotDraw(boolean):void
    }
    private getMeasuredHeightWithMargins(android.view.View):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
    }
    private isCollapsed(android.view.View):boolean {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredHeight():int
    }
    protected drawableStateChanged():void {
        // registers=3, insnsUnits=61, instructions=29, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // invoke: android.widget.FrameLayout.drawableStateChanged():void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    public getTabContainer():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
    }
    public jumpDrawablesToCurrentState():void {
        // registers=2, insnsUnits=25, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // invoke: android.widget.FrameLayout.jumpDrawablesToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
    }
    public onFinishInflate():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.appcompat.R$id->action_bar:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.R$id->action_context_bar:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // invoke: android.widget.FrameLayout.onFinishInflate():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActionBarContainer.findViewById(int):android.view.View
    }
    public onHoverEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.widget.FrameLayout.onHoverEvent(android.view.MotionEvent):boolean
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsTransitioning:boolean
        // invoke: android.widget.FrameLayout.onInterceptTouchEvent(android.view.MotionEvent):boolean
    }
    public onLayout(boolean, int, int, int, int):void {
        // registers=11, insnsUnits=200, instructions=103, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsStacked:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // invoke: android.widget.FrameLayout.onLayout(boolean, int, int, int, int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidate():void
    }
    public onMeasure(int, int):void {
        // registers=6, insnsUnits=116, instructions=60, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mHeight:int
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mContextView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.isCollapsed(android.view.View):boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeightWithMargins(android.view.View):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.isCollapsed(android.view.View):boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeightWithMargins(android.view.View):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeightWithMargins(android.view.View):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.ActionBarContainer.setMeasuredDimension(int, int):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.widget.FrameLayout.onTouchEvent(android.view.MotionEvent):boolean
    }
    public setPrimaryBackground(android.graphics.drawable.Drawable):void {
        // registers=6, insnsUnits=88, instructions=44, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mActionBarView:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.unscheduleDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setWillNotDraw(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidateOutline():void
    }
    public setSplitBackground(android.graphics.drawable.Drawable):void {
        // registers=5, insnsUnits=76, instructions=38, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.unscheduleDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.ActionBarContainer.getMeasuredHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setWillNotDraw(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidateOutline():void
    }
    public setStackedBackground(android.graphics.drawable.Drawable):void {
        // registers=6, insnsUnits=92, instructions=46, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsStacked:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.unscheduleDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.setWillNotDraw(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContainer.invalidateOutline():void
    }
    public setTabContainer(androidx.appcompat.widget.ScrollingTabContainerView):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mTabContainer:android.view.View
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // invoke: androidx.appcompat.widget.ActionBarContainer.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionBarContainer.addView(android.view.View):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setAllowCollapse(boolean):void
    }
    public setTransitioning(boolean):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsTransitioning:boolean
        // invoke: androidx.appcompat.widget.ActionBarContainer.setDescendantFocusability(int):void
    }
    public setVisibility(int):void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
    }
    public startActionModeForChild(android.view.View, android.view.ActionMode$Callback):android.view.ActionMode {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public startActionModeForChild(android.view.View, android.view.ActionMode$Callback, int):android.view.ActionMode {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // invoke: android.widget.FrameLayout.startActionModeForChild(android.view.View, android.view.ActionMode$Callback, int):android.view.ActionMode
    }
    protected verifyDrawable(android.graphics.drawable.Drawable):boolean {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mStackedBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsStacked:boolean
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mSplitBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionBarContainer->mIsSplit:boolean
        // invoke: android.widget.FrameLayout.verifyDrawable(android.graphics.drawable.Drawable):boolean
    }
}
