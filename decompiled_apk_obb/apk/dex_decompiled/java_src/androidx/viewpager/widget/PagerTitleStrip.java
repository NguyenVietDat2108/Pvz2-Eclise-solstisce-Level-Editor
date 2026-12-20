package androidx.viewpager.widget;
// SourceFile: PagerTitleStrip.java from classes.dex
public class PagerTitleStrip extends android.view.ViewGroup {
    private static final int[] ATTRS;
    private static final float SIDE_ALPHA;
    private static final int[] TEXT_ATTRS;
    private static final int TEXT_SPACING;
    android.widget.TextView mCurrText;
    private int mGravity;
    private int mLastKnownCurrentPage;
    float mLastKnownPositionOffset;
    android.widget.TextView mNextText;
    private int mNonPrimaryAlpha;
    private final androidx.viewpager.widget.PagerTitleStrip$PageListener mPageListener;
    androidx.viewpager.widget.ViewPager mPager;
    android.widget.TextView mPrevText;
    private int mScaledTextSpacing;
    int mTextColor;
    private boolean mUpdatingPositions;
    private boolean mUpdatingText;
    private java.lang.ref.WeakReference mWatchingAdapter;

    static <clinit>():void {
        // registers=3, insnsUnits=32, instructions=11, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->ATTRS:int[]
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->TEXT_ATTRS:int[]
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.PagerTitleStrip.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=7, insnsUnits=229, instructions=105, tries=0
        // type-ref: androidx.viewpager.widget.PagerTitleStrip$PageListener
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownCurrentPage:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPageListener:androidx.viewpager.widget.PagerTitleStrip$PageListener
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->ATTRS:int[]
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mGravity:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mTextColor:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->TEXT_ATTRS:int[]
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mScaledTextSpacing:int
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip$PageListener.<init>(androidx.viewpager.widget.PagerTitleStrip):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.addView(android.view.View):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.addView(android.view.View):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.addView(android.view.View):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.core.widget.TextViewCompat.setTextAppearance(android.widget.TextView, int):void
        // invoke: androidx.core.widget.TextViewCompat.setTextAppearance(android.widget.TextView, int):void
        // invoke: androidx.core.widget.TextViewCompat.setTextAppearance(android.widget.TextView, int):void
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setTextSize(int, float):void
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.widget.TextView.getTextColors():android.content.res.ColorStateList
        // invoke: android.content.res.ColorStateList.getDefaultColor():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setNonPrimaryAlpha(float):void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.content.Context.obtainStyledAttributes(int, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setSingleLineAllCaps(android.widget.TextView):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setSingleLineAllCaps(android.widget.TextView):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setSingleLineAllCaps(android.widget.TextView):void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: android.widget.TextView.setSingleLine():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    private static setSingleLineAllCaps(android.widget.TextView):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.viewpager.widget.PagerTitleStrip$SingleLineAllCapsTransform
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: androidx.viewpager.widget.PagerTitleStrip$SingleLineAllCapsTransform.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setTransformationMethod(android.text.method.TransformationMethod):void
    }
    getMinHeight():int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
    }
    public getTextSpacing():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mScaledTextSpacing:int
    }
    protected onAttachedToWindow():void {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // const-string: "PagerTitleStrip must be a direct child of a ViewPager."
        // type-ref: androidx.viewpager.widget.ViewPager
        // type-ref: androidx.viewpager.widget.ViewPager
        // type-ref: androidx.viewpager.widget.PagerAdapter
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPageListener:androidx.viewpager.widget.PagerTitleStrip$PageListener
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPageListener:androidx.viewpager.widget.PagerTitleStrip$PageListener
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mWatchingAdapter:java.lang.ref.WeakReference
        // invoke: android.view.ViewGroup.onAttachedToWindow():void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getParent():android.view.ViewParent
        // invoke: androidx.viewpager.widget.ViewPager.getAdapter():androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.ViewPager.setInternalPageChangeListener(androidx.viewpager.widget.ViewPager$OnPageChangeListener):androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // invoke: androidx.viewpager.widget.ViewPager.addOnAdapterChangeListener(androidx.viewpager.widget.ViewPager$OnAdapterChangeListener):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateAdapter(androidx.viewpager.widget.PagerAdapter, androidx.viewpager.widget.PagerAdapter):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected onDetachedFromWindow():void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPageListener:androidx.viewpager.widget.PagerTitleStrip$PageListener
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: androidx.viewpager.widget.ViewPager.getAdapter():androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateAdapter(androidx.viewpager.widget.PagerAdapter, androidx.viewpager.widget.PagerAdapter):void
        // invoke: androidx.viewpager.widget.ViewPager.setInternalPageChangeListener(androidx.viewpager.widget.ViewPager$OnPageChangeListener):androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // invoke: androidx.viewpager.widget.ViewPager.removeOnAdapterChangeListener(androidx.viewpager.widget.ViewPager$OnAdapterChangeListener):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=6, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownCurrentPage:int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateTextPositions(int, float, boolean):void
    }
    protected onMeasure(int, int):void {
        // registers=10, insnsUnits=102, instructions=52, tries=0
        // const-string: "Must measure with an exact width"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingTop():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingBottom():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getChildMeasureSpec(int, int, int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getChildMeasureSpec(int, int, int):int
        // invoke: android.widget.TextView.measure(int, int):void
        // invoke: android.widget.TextView.measure(int, int):void
        // invoke: android.widget.TextView.measure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getMinHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getMeasuredState():int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.setMeasuredDimension(int, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public requestLayout():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mUpdatingText:boolean
        // invoke: android.view.ViewGroup.requestLayout():void
    }
    public setGravity(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mGravity:int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.requestLayout():void
    }
    public setNonPrimaryAlpha(float):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNonPrimaryAlpha:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mTextColor:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
    }
    public setTextColor(int):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mTextColor:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNonPrimaryAlpha:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mTextColor:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
    }
    public setTextSize(int, float):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // invoke: android.widget.TextView.setTextSize(int, float):void
        // invoke: android.widget.TextView.setTextSize(int, float):void
        // invoke: android.widget.TextView.setTextSize(int, float):void
    }
    public setTextSpacing(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mScaledTextSpacing:int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.requestLayout():void
    }
    updateAdapter(androidx.viewpager.widget.PagerAdapter, androidx.viewpager.widget.PagerAdapter):void {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPageListener:androidx.viewpager.widget.PagerTitleStrip$PageListener
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mWatchingAdapter:java.lang.ref.WeakReference
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPageListener:androidx.viewpager.widget.PagerTitleStrip$PageListener
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mWatchingAdapter:java.lang.ref.WeakReference
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownCurrentPage:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // invoke: androidx.viewpager.widget.PagerAdapter.unregisterDataSetObserver(android.database.DataSetObserver):void
        // invoke: androidx.viewpager.widget.PagerAdapter.registerDataSetObserver(android.database.DataSetObserver):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateText(int, androidx.viewpager.widget.PagerAdapter):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.requestLayout():void
    }
    updateText(int, androidx.viewpager.widget.PagerAdapter):void {
        // registers=8, insnsUnits=142, instructions=75, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mUpdatingText:boolean
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownCurrentPage:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mUpdatingPositions:boolean
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mUpdatingText:boolean
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageTitle(int):java.lang.CharSequence
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageTitle(int):java.lang.CharSequence
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageTitle(int):java.lang.CharSequence
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getWidth():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingRight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getHeight():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingTop():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingBottom():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.TextView.measure(int, int):void
        // invoke: android.widget.TextView.measure(int, int):void
        // invoke: android.widget.TextView.measure(int, int):void
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateTextPositions(int, float, boolean):void
    }
    updateTextPositions(int, float, boolean):void {
        // registers=21, insnsUnits=251, instructions=142, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownCurrentPage:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPager:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mUpdatingPositions:boolean
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mGravity:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mCurrText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mScaledTextSpacing:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mPrevText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mScaledTextSpacing:int
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mNextText:android.widget.TextView
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mLastKnownPositionOffset:float
        // field-ref: androidx.viewpager.widget.PagerTitleStrip->mUpdatingPositions:boolean
        // invoke: androidx.viewpager.widget.ViewPager.getAdapter():androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.PagerTitleStrip.updateText(int, androidx.viewpager.widget.PagerAdapter):void
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: android.widget.TextView.getMeasuredWidth():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getWidth():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getHeight():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingRight():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingTop():int
        // invoke: androidx.viewpager.widget.PagerTitleStrip.getPaddingBottom():int
        // invoke: android.widget.TextView.getBaseline():int
        // invoke: android.widget.TextView.getBaseline():int
        // invoke: android.widget.TextView.getBaseline():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.TextView.getMeasuredHeight():int
        // invoke: android.widget.TextView.layout(int, int, int, int):void
    }
}
