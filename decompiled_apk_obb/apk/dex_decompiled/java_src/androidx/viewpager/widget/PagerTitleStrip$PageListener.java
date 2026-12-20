package androidx.viewpager.widget;
// SourceFile: PagerTitleStrip.java from classes.dex
class PagerTitleStrip$PageListener extends android.database.DataSetObserver implements androidx.viewpager.widget.ViewPager$OnPageChangeListener, androidx.viewpager.widget.ViewPager$OnAdapterChangeListener {
    private int mScrollState;
    final androidx.viewpager.widget.PagerTitleStrip this$0;

    <init>(androidx.viewpager.widget.PagerTitleStrip):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // invoke: android.database.DataSetObserver.<init>():void
    }
    public onAdapterChanged(androidx.viewpager.widget.ViewPager, androidx.viewpager.widget.PagerAdapter, androidx.viewpager.widget.PagerAdapter):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateAdapter(androidx.viewpager.widget.PagerAdapter, androidx.viewpager.widget.PagerAdapter):void
    }
    public onChanged():void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.ViewPager.getAdapter():androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateText(int, androidx.viewpager.widget.PagerAdapter):void
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateTextPositions(int, float, boolean):void
    }
    public onPageScrollStateChanged(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->mScrollState:int
    }
    public onPageScrolled(int, float, int):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateTextPositions(int, float, boolean):void
    }
    public onPageSelected(int):void {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->mScrollState:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener->this$0:androidx.viewpager.widget.PagerTitleStrip
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.ViewPager.getAdapter():androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateText(int, androidx.viewpager.widget.PagerAdapter):void
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateTextPositions(int, float, boolean):void
    }
}
