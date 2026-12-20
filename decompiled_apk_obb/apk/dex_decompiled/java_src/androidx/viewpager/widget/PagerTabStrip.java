package androidx.viewpager.widget;
// SourceFile: PagerTabStrip.java from classes.dex
public class PagerTabStrip extends androidx.viewpager.widget.PagerTitleStrip {
    private static final int FULL_UNDERLINE_HEIGHT;
    private static final int INDICATOR_HEIGHT;
    private static final int MIN_PADDING_BOTTOM;
    private static final int MIN_STRIP_HEIGHT;
    private static final int MIN_TEXT_SPACING;
    private static final int TAB_PADDING;
    private static final int TAB_SPACING;
    private static final java.lang.String TAG;
    private boolean mDrawFullUnderline;
    private boolean mDrawFullUnderlineSet;
    private int mFullUnderlineHeight;
    private boolean mIgnoreTap;
    private int mIndicatorColor;
    private int mIndicatorHeight;
    private float mInitialMotionX;
    private float mInitialMotionY;
    private int mMinPaddingBottom;
    private int mMinStripHeight;
    private int mMinTextSpacing;
    private int mTabAlpha;
    private int mTabPadding;
    private final android.graphics.Paint mTabPaint;
    private final android.graphics.Rect mTempRect;
    private int mTouchSlop;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.PagerTabStrip.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=6, insnsUnits=171, instructions=86, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Rect
        // type-ref: androidx.viewpager.widget.PagerTabStrip$1
        // type-ref: androidx.viewpager.widget.PagerTabStrip$2
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPaint:android.graphics.Paint
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTempRect:android.graphics.Rect
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabAlpha:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderlineSet:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTextColor:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorColor:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorHeight:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mMinPaddingBottom:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mMinTextSpacing:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mFullUnderlineHeight:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mMinStripHeight:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // invoke: androidx.viewpager.widget.PagerTitleStrip.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getPaddingTop():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getPaddingRight():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getPaddingBottom():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.setPadding(int, int, int, int):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.getTextSpacing():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.setTextSpacing(int):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.setWillNotDraw(boolean):void
        // invoke: android.widget.TextView.setFocusable(boolean):void
        // invoke: androidx.viewpager.widget.PagerTabStrip$1.<init>(androidx.viewpager.widget.PagerTabStrip):void
        // invoke: android.widget.TextView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.TextView.setFocusable(boolean):void
        // invoke: androidx.viewpager.widget.PagerTabStrip$2.<init>(androidx.viewpager.widget.PagerTabStrip):void
        // invoke: android.widget.TextView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.getBackground():android.graphics.drawable.Drawable
    }
    public getDrawFullUnderline():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
    }
    getMinHeight():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mMinStripHeight:int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getMinHeight():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public getTabIndicatorColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorColor:int
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=16, insnsUnits=97, instructions=55, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorHeight:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPaint:android.graphics.Paint
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabAlpha:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorColor:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPaint:android.graphics.Paint
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPaint:android.graphics.Paint
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorColor:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mFullUnderlineHeight:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPaint:android.graphics.Paint
        // invoke: androidx.viewpager.widget.PagerTitleStrip.onDraw(android.graphics.Canvas):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.getHeight():int
        // invoke: android.widget.TextView.getLeft():int
        // invoke: android.widget.TextView.getRight():int
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Canvas.drawRect(float, float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getWidth():int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getPaddingRight():int
        // invoke: android.graphics.Canvas.drawRect(float, float, float, float, android.graphics.Paint):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=6, insnsUnits=121, instructions=69, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIgnoreTap:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mInitialMotionY:float
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIgnoreTap:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mInitialMotionY:float
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIgnoreTap:boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.widget.TextView.getLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItem(int):void
        // invoke: android.widget.TextView.getRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItem(int):void
    }
    public setBackgroundColor(int):void {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderlineSet:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setBackgroundColor(int):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderlineSet:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderlineSet:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setBackgroundResource(int):void
    }
    public setDrawFullUnderline(boolean):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderline:boolean
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mDrawFullUnderlineSet:boolean
        // invoke: androidx.viewpager.widget.PagerTabStrip.invalidate():void
    }
    public setPadding(int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mMinPaddingBottom:int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setPadding(int, int, int, int):void
    }
    public setTabIndicatorColor(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorColor:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.invalidate():void
    }
    public setTabIndicatorColorResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.viewpager.widget.PagerTabStrip.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: androidx.viewpager.widget.PagerTabStrip.setTabIndicatorColor(int):void
    }
    public setTextSpacing(int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mMinTextSpacing:int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setTextSpacing(int):void
    }
    updateTextPositions(int, float, boolean):void {
        // registers=9, insnsUnits=77, instructions=40, tries=0
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTempRect:android.graphics.Rect
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mIndicatorHeight:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabAlpha:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTabStrip->mTabPadding:int
        // invoke: androidx.viewpager.widget.PagerTabStrip.getHeight():int
        // invoke: android.widget.TextView.getLeft():int
        // invoke: android.widget.TextView.getRight():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateTextPositions(int, float, boolean):void
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.widget.TextView.getLeft():int
        // invoke: android.widget.TextView.getRight():int
        // invoke: android.graphics.Rect.union(int, int, int, int):void
        // invoke: androidx.viewpager.widget.PagerTabStrip.invalidate(android.graphics.Rect):void
    }
}
