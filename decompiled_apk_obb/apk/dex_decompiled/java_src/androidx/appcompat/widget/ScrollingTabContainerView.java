package androidx.appcompat.widget;
// SourceFile: ScrollingTabContainerView.java from classes.dex
public class ScrollingTabContainerView extends android.widget.HorizontalScrollView implements android.widget.AdapterView$OnItemSelectedListener {
    private static final int FADE_DURATION;
    private static final java.lang.String TAG;
    private static final android.view.animation.Interpolator sAlphaInterpolator;
    private boolean mAllowCollapse;
    private int mContentHeight;
    int mMaxTabWidth;
    private int mSelectedTabIndex;
    int mStackedTabMaxWidth;
    private androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener mTabClickListener;
    androidx.appcompat.widget.LinearLayoutCompat mTabLayout;
    java.lang.Runnable mTabSelector;
    private android.widget.Spinner mTabSpinner;
    protected final androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener mVisAnimListener;
    protected android.view.ViewPropertyAnimator mVisibilityAnim;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.view.animation.DecelerateInterpolator
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->sAlphaInterpolator:android.view.animation.Interpolator
        // invoke: android.view.animation.DecelerateInterpolator.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mVisAnimListener:androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mStackedTabMaxWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // invoke: android.widget.HorizontalScrollView.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener.<init>(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setHorizontalScrollBarEnabled(boolean):void
        // invoke: androidx.appcompat.view.ActionBarPolicy.get(android.content.Context):androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.getTabContainerHeight():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setContentHeight(int):void
        // invoke: androidx.appcompat.view.ActionBarPolicy.getStackedTabMaxWidth():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.createTabLayout():androidx.appcompat.widget.LinearLayoutCompat
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    private createSpinner():android.widget.Spinner {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.R$attr->actionDropDownStyle:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(int, int):void
        // invoke: android.widget.Spinner.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.Spinner.setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void
    }
    private createTabLayout():androidx.appcompat.widget.LinearLayoutCompat {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.R$attr->actionBarTabBarStyle:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setMeasureWithLargestChildEnabled(boolean):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setGravity(int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    private isCollapsed():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // invoke: android.widget.Spinner.getParent():android.view.ViewParent
    }
    private performCollapse():void {
        // registers=5, insnsUnits=70, instructions=34, tries=0
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSelector:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSelector:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mSelectedTabIndex:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.isCollapsed():boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.createSpinner():android.widget.Spinner
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeView(android.view.View):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.Spinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.<init>(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: android.widget.Spinner.setAdapter(android.widget.SpinnerAdapter):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.widget.Spinner.setSelection(int):void
    }
    private performExpand():boolean {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.isCollapsed():boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeView(android.view.View):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.Spinner.getSelectedItemPosition():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setTabSelected(int):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, int, boolean):void {
        // registers=9, insnsUnits=45, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.createTabView(androidx.appcompat.app.ActionBar$Tab, boolean):androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(int, int, float):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.Spinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.notifyDataSetChanged():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setSelected(boolean):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.requestLayout():void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, boolean):void {
        // registers=8, insnsUnits=45, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.createTabView(androidx.appcompat.app.ActionBar$Tab, boolean):androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // invoke: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams.<init>(int, int, float):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.Spinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.notifyDataSetChanged():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setSelected(boolean):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.requestLayout():void
    }
    public animateToTab(int):void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$1
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSelector:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSelector:java.lang.Runnable
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$1.<init>(androidx.appcompat.widget.ScrollingTabContainerView, android.view.View):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.post(java.lang.Runnable):boolean
    }
    public animateToVisibility(int):void {
        // registers=6, insnsUnits=81, instructions=37, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mVisibilityAnim:android.view.ViewPropertyAnimator
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->sAlphaInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mVisAnimListener:androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->sAlphaInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mVisAnimListener:androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener
        // invoke: android.view.ViewPropertyAnimator.cancel():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getVisibility():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setAlpha(float):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.alpha(float):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setDuration(long):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setInterpolator(android.animation.TimeInterpolator):android.view.ViewPropertyAnimator
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener.withFinalVisibility(android.view.ViewPropertyAnimator, int):androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.start():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.alpha(float):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setDuration(long):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setInterpolator(android.animation.TimeInterpolator):android.view.ViewPropertyAnimator
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener.withFinalVisibility(android.view.ViewPropertyAnimator, int):androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.start():void
    }
    createTabView(androidx.appcompat.app.ActionBar$Tab, boolean):androidx.appcompat.widget.ScrollingTabContainerView$TabView {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // type-ref: android.widget.AbsListView$LayoutParams
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mContentHeight:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabClickListener:androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabClickListener:androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabClickListener:androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.<init>(androidx.appcompat.widget.ScrollingTabContainerView, android.content.Context, androidx.appcompat.app.ActionBar$Tab, boolean):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.AbsListView$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setFocusable(boolean):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener.<init>(androidx.appcompat.widget.ScrollingTabContainerView):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setOnClickListener(android.view.View$OnClickListener):void
    }
    public onAttachedToWindow():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSelector:java.lang.Runnable
        // invoke: android.widget.HorizontalScrollView.onAttachedToWindow():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.post(java.lang.Runnable):boolean
    }
    protected onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mStackedTabMaxWidth:int
        // invoke: android.widget.HorizontalScrollView.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getContext():android.content.Context
        // invoke: androidx.appcompat.view.ActionBarPolicy.get(android.content.Context):androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.getTabContainerHeight():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setContentHeight(int):void
        // invoke: androidx.appcompat.view.ActionBarPolicy.getStackedTabMaxWidth():int
    }
    public onDetachedFromWindow():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSelector:java.lang.Runnable
        // invoke: android.widget.HorizontalScrollView.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.removeCallbacks(java.lang.Runnable):boolean
    }
    public onItemSelected(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.getTab():androidx.appcompat.app.ActionBar$Tab
        // invoke: androidx.appcompat.app.ActionBar$Tab.select():void
    }
    public onMeasure(int, int):void {
        // registers=9, insnsUnits=133, instructions=71, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mStackedTabMaxWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mContentHeight:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mSelectedTabIndex:int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setFillViewport(boolean):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.measure(int, int):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.performCollapse():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.performExpand():boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.performExpand():boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getMeasuredWidth():int
        // invoke: android.widget.HorizontalScrollView.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setTabSelected(int):void
    }
    public onNothingSelected(android.widget.AdapterView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public removeAllTabs():void {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.removeAllViews():void
        // invoke: android.widget.Spinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.notifyDataSetChanged():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.requestLayout():void
    }
    public removeTabAt(int):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.removeViewAt(int):void
        // invoke: android.widget.Spinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.notifyDataSetChanged():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.requestLayout():void
    }
    public setAllowCollapse(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
    }
    public setContentHeight(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mContentHeight:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.requestLayout():void
    }
    public setTabSelected(int):void {
        // registers=7, insnsUnits=44, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mSelectedTabIndex:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: android.view.View.setSelected(boolean):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.animateToTab(int):void
        // invoke: android.widget.Spinner.setSelection(int):void
    }
    public updateTab(int):void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabSpinner:android.widget.Spinner
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mAllowCollapse:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.update():void
        // invoke: android.widget.Spinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.notifyDataSetChanged():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.requestLayout():void
    }
}
