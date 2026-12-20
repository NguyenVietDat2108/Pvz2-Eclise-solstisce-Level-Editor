package androidx.viewpager.widget;
// SourceFile: ViewPager.java from classes.dex
public class ViewPager extends android.view.ViewGroup {
    private static final int CLOSE_ENOUGH;
    private static final java.util.Comparator COMPARATOR;
    private static final boolean DEBUG;
    private static final int DEFAULT_GUTTER_SIZE;
    private static final int DEFAULT_OFFSCREEN_PAGES;
    private static final int DRAW_ORDER_DEFAULT;
    private static final int DRAW_ORDER_FORWARD;
    private static final int DRAW_ORDER_REVERSE;
    private static final int INVALID_POINTER;
    static final int[] LAYOUT_ATTRS;
    private static final int MAX_SETTLE_DURATION;
    private static final int MIN_DISTANCE_FOR_FLING;
    private static final int MIN_FLING_VELOCITY;
    public static final int SCROLL_STATE_DRAGGING;
    public static final int SCROLL_STATE_IDLE;
    public static final int SCROLL_STATE_SETTLING;
    private static final java.lang.String TAG;
    private static final boolean USE_CACHE;
    private static final android.view.animation.Interpolator sInterpolator;
    private static final androidx.viewpager.widget.ViewPager$ViewPositionComparator sPositionComparator;
    private int mActivePointerId;
    androidx.viewpager.widget.PagerAdapter mAdapter;
    private java.util.List mAdapterChangeListeners;
    private int mBottomPageBounds;
    private boolean mCalledSuper;
    private int mChildHeightMeasureSpec;
    private int mChildWidthMeasureSpec;
    private int mCloseEnough;
    int mCurItem;
    private int mDecorChildCount;
    private int mDefaultGutterSize;
    private int mDrawingOrder;
    private java.util.ArrayList mDrawingOrderedChildren;
    private final java.lang.Runnable mEndScrollRunnable;
    private int mExpectedAdapterCount;
    private long mFakeDragBeginTime;
    private boolean mFakeDragging;
    private boolean mFirstLayout;
    private float mFirstOffset;
    private int mFlingDistance;
    private int mGutterSize;
    private boolean mInLayout;
    private float mInitialMotionX;
    private float mInitialMotionY;
    private androidx.viewpager.widget.ViewPager$OnPageChangeListener mInternalPageChangeListener;
    private boolean mIsBeingDragged;
    private boolean mIsScrollStarted;
    private boolean mIsUnableToDrag;
    private final java.util.ArrayList mItems;
    private float mLastMotionX;
    private float mLastMotionY;
    private float mLastOffset;
    private android.widget.EdgeEffect mLeftEdge;
    private android.graphics.drawable.Drawable mMarginDrawable;
    private int mMaximumVelocity;
    private int mMinimumVelocity;
    private boolean mNeedCalculatePageOffsets;
    private androidx.viewpager.widget.ViewPager$PagerObserver mObserver;
    private int mOffscreenPageLimit;
    private androidx.viewpager.widget.ViewPager$OnPageChangeListener mOnPageChangeListener;
    private java.util.List mOnPageChangeListeners;
    private int mPageMargin;
    private androidx.viewpager.widget.ViewPager$PageTransformer mPageTransformer;
    private int mPageTransformerLayerType;
    private boolean mPopulatePending;
    private android.os.Parcelable mRestoredAdapterState;
    private java.lang.ClassLoader mRestoredClassLoader;
    private int mRestoredCurItem;
    private android.widget.EdgeEffect mRightEdge;
    private int mScrollState;
    private android.widget.Scroller mScroller;
    private boolean mScrollingCacheEnabled;
    private final androidx.viewpager.widget.ViewPager$ItemInfo mTempItem;
    private final android.graphics.Rect mTempRect;
    private int mTopPageBounds;
    private int mTouchSlop;
    private android.view.VelocityTracker mVelocityTracker;

    static <clinit>():void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // type-ref: int[]
        // type-ref: androidx.viewpager.widget.ViewPager$1
        // type-ref: androidx.viewpager.widget.ViewPager$2
        // type-ref: androidx.viewpager.widget.ViewPager$ViewPositionComparator
        // field-ref: androidx.viewpager.widget.ViewPager->LAYOUT_ATTRS:int[]
        // field-ref: androidx.viewpager.widget.ViewPager->COMPARATOR:java.util.Comparator
        // field-ref: androidx.viewpager.widget.ViewPager->sInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.viewpager.widget.ViewPager->sPositionComparator:androidx.viewpager.widget.ViewPager$ViewPositionComparator
        // invoke: androidx.viewpager.widget.ViewPager$1.<init>():void
        // invoke: androidx.viewpager.widget.ViewPager$2.<init>():void
        // invoke: androidx.viewpager.widget.ViewPager$ViewPositionComparator.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=65, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: android.graphics.Rect
        // type-ref: androidx.viewpager.widget.ViewPager$3
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mTempItem:androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mTempRect:android.graphics.Rect
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredAdapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredClassLoader:java.lang.ClassLoader
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mNeedCalculatePageOffsets:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mEndScrollRunnable:java.lang.Runnable
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollState:int
        // invoke: android.view.ViewGroup.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.viewpager.widget.ViewPager$ItemInfo.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.viewpager.widget.ViewPager$3.<init>(androidx.viewpager.widget.ViewPager):void
        // invoke: androidx.viewpager.widget.ViewPager.initViewPager():void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=65, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: android.graphics.Rect
        // type-ref: androidx.viewpager.widget.ViewPager$3
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mTempItem:androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mTempRect:android.graphics.Rect
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredAdapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredClassLoader:java.lang.ClassLoader
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mNeedCalculatePageOffsets:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mEndScrollRunnable:java.lang.Runnable
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollState:int
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.viewpager.widget.ViewPager$ItemInfo.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.viewpager.widget.ViewPager$3.<init>(androidx.viewpager.widget.ViewPager):void
        // invoke: androidx.viewpager.widget.ViewPager.initViewPager():void
    }
    private calculatePageOffsets(androidx.viewpager.widget.ViewPager$ItemInfo, int, androidx.viewpager.widget.ViewPager$ItemInfo):void {
        // registers=14, insnsUnits=328, instructions=186, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mNeedCalculatePageOffsets:boolean
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
    }
    private completeScroll(boolean):void {
        // registers=9, insnsUnits=106, instructions=56, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollState:int
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->scrolling:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->scrolling:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mEndScrollRunnable:java.lang.Runnable
        // field-ref: androidx.viewpager.widget.ViewPager->mEndScrollRunnable:java.lang.Runnable
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: android.widget.Scroller.isFinished():boolean
        // invoke: android.widget.Scroller.abortAnimation():void
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: android.widget.Scroller.getCurrX():int
        // invoke: android.widget.Scroller.getCurrY():int
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.pageScrolled(int):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.postOnAnimation(android.view.View, java.lang.Runnable):void
        // invoke: java.lang.Runnable.run():void
    }
    private determineTargetPage(int, float, int, int):int {
        // registers=6, insnsUnits=80, instructions=43, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mFlingDistance:int
        // field-ref: androidx.viewpager.widget.ViewPager->mMinimumVelocity:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private dispatchOnPageScrolled(int, float, int):void {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mInternalPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageScrolled(int, float, int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageScrolled(int, float, int):void
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageScrolled(int, float, int):void
    }
    private dispatchOnPageSelected(int):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mInternalPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageSelected(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageSelected(int):void
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageSelected(int):void
    }
    private dispatchOnScrollStateChanged(int):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mInternalPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageScrollStateChanged(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageScrollStateChanged(int):void
        // invoke: androidx.viewpager.widget.ViewPager$OnPageChangeListener.onPageScrollStateChanged(int):void
    }
    private enableLayers(boolean):void {
        // registers=8, insnsUnits=26, instructions=16, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformerLayerType:int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
    }
    private endDrag():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mIsUnableToDrag:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.recycle():void
    }
    private getChildRectInPagerCoordinates(android.graphics.Rect, android.view.View):android.graphics.Rect {
        // registers=5, insnsUnits=92, instructions=49, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.getLeft():int
        // invoke: android.view.ViewGroup.getRight():int
        // invoke: android.view.ViewGroup.getTop():int
        // invoke: android.view.ViewGroup.getBottom():int
        // invoke: android.view.ViewGroup.getParent():android.view.ViewParent
    }
    private getClientWidth():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.getMeasuredWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
    }
    private infoForCurrentScrollPosition():androidx.viewpager.widget.ViewPager$ItemInfo {
        // registers=13, insnsUnits=115, instructions=74, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mTempItem:androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.util.ArrayList.size():int
    }
    private static isDecorView(android.view.View):boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$DecorView
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
    }
    private isGutterDrag(float, float):boolean {
        // registers=6, insnsUnits=32, instructions=20, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mGutterSize:int
        // field-ref: androidx.viewpager.widget.ViewPager->mGutterSize:int
        // invoke: androidx.viewpager.widget.ViewPager.getWidth():int
    }
    private onSecondaryPointerUp(android.view.MotionEvent):void {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.view.VelocityTracker.clear():void
    }
    private pageScrolled(int):boolean {
        // registers=9, insnsUnits=80, instructions=47, tries=0
        // const-string: "onPageScrolled did not call superclass implementation"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCalledSuper:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCalledSuper:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mCalledSuper:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCalledSuper:boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.viewpager.widget.ViewPager.onPageScrolled(int, float, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.viewpager.widget.ViewPager.infoForCurrentScrollPosition():androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.onPageScrolled(int, float, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private performDrag(float):boolean {
        // registers=11, insnsUnits=135, instructions=79, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.widget.EdgeEffect.onPull(float):void
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.widget.EdgeEffect.onPull(float):void
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.pageScrolled(int):boolean
    }
    private recomputeScrollPosition(int, int, int, int):void {
        // registers=6, insnsUnits=125, instructions=71, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: android.widget.Scroller.isFinished():boolean
        // invoke: androidx.viewpager.widget.ViewPager.getCurrentItem():int
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: android.widget.Scroller.setFinalX(int):void
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.infoForPosition(int):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.completeScroll(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
    }
    private removeNonDecorViews():void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager.removeViewAt(int):void
    }
    private requestParentDisallowInterceptTouchEvent(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
    }
    private resetTouch():boolean {
        // registers=2, insnsUnits=37, instructions=20, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // invoke: androidx.viewpager.widget.ViewPager.endDrag():void
        // invoke: android.widget.EdgeEffect.onRelease():void
        // invoke: android.widget.EdgeEffect.onRelease():void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.widget.EdgeEffect.isFinished():boolean
    }
    private scrollToItem(int, boolean, int, boolean):void {
        // registers=10, insnsUnits=57, instructions=29, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // invoke: androidx.viewpager.widget.ViewPager.infoForPosition(int):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: androidx.viewpager.widget.ViewPager.smoothScrollTo(int, int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.dispatchOnPageSelected(int):void
        // invoke: androidx.viewpager.widget.ViewPager.dispatchOnPageSelected(int):void
        // invoke: androidx.viewpager.widget.ViewPager.completeScroll(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.pageScrolled(int):boolean
    }
    private setScrollingCacheEnabled(boolean):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollingCacheEnabled:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollingCacheEnabled:boolean
    }
    private sortChildDrawingOrder():void {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrder:int
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrderedChildren:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrderedChildren:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrderedChildren:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrderedChildren:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->sPositionComparator:androidx.viewpager.widget.ViewPager$ViewPositionComparator
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
    }
    public addFocusables(java.util.ArrayList, int, int):void {
        // registers=10, insnsUnits=87, instructions=46, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.viewpager.widget.ViewPager.getDescendantFocusability():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.View.addFocusables(java.util.ArrayList, int, int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.viewpager.widget.ViewPager.isFocusable():boolean
        // invoke: androidx.viewpager.widget.ViewPager.isInTouchMode():boolean
        // invoke: androidx.viewpager.widget.ViewPager.isFocusableInTouchMode():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    addNewItem(int, int):androidx.viewpager.widget.ViewPager$ItemInfo {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // invoke: androidx.viewpager.widget.ViewPager$ItemInfo.<init>():void
        // invoke: androidx.viewpager.widget.PagerAdapter.instantiateItem(android.view.ViewGroup, int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addOnAdapterChangeListener(androidx.viewpager.widget.ViewPager$OnAdapterChangeListener):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addOnPageChangeListener(androidx.viewpager.widget.ViewPager$OnPageChangeListener):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addTouchables(java.util.ArrayList):void {
        // registers=6, insnsUnits=36, instructions=19, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.View.addTouchables(java.util.ArrayList):void
    }
    public addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=7, insnsUnits=52, instructions=28, tries=0
        // const-string: "Cannot add pager decor view during layout"
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mInLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->needsMeasure:boolean
        // invoke: androidx.viewpager.widget.ViewPager.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
        // invoke: androidx.viewpager.widget.ViewPager.generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager.isDecorView(android.view.View):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.viewpager.widget.ViewPager.addViewInLayout(android.view.View, int, android.view.ViewGroup$LayoutParams):boolean
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
    }
    public arrowScroll(int):boolean {
        // registers=8, insnsUnits=215, instructions=113, tries=0
        // const-string: " => "
        // const-string: "arrowScroll tried to find focus based on non-child current focused view "
        // const-string: "ViewPager"
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.viewpager.widget.ViewPager->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.viewpager.widget.ViewPager->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.viewpager.widget.ViewPager->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.viewpager.widget.ViewPager->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // invoke: androidx.viewpager.widget.ViewPager.findFocus():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.FocusFinder.getInstance():android.view.FocusFinder
        // invoke: android.view.FocusFinder.findNextFocus(android.view.ViewGroup, android.view.View, int):android.view.View
        // invoke: androidx.viewpager.widget.ViewPager.getChildRectInPagerCoordinates(android.graphics.Rect, android.view.View):android.graphics.Rect
        // invoke: androidx.viewpager.widget.ViewPager.getChildRectInPagerCoordinates(android.graphics.Rect, android.view.View):android.graphics.Rect
        // invoke: androidx.viewpager.widget.ViewPager.pageLeft():boolean
        // invoke: android.view.View.requestFocus():boolean
        // invoke: androidx.viewpager.widget.ViewPager.getChildRectInPagerCoordinates(android.graphics.Rect, android.view.View):android.graphics.Rect
        // invoke: androidx.viewpager.widget.ViewPager.getChildRectInPagerCoordinates(android.graphics.Rect, android.view.View):android.graphics.Rect
        // invoke: androidx.viewpager.widget.ViewPager.pageRight():boolean
        // invoke: android.view.View.requestFocus():boolean
        // invoke: androidx.viewpager.widget.ViewPager.pageRight():boolean
        // invoke: androidx.viewpager.widget.ViewPager.pageLeft():boolean
        // invoke: android.view.SoundEffectConstants.getContantForFocusDirection(int):int
        // invoke: androidx.viewpager.widget.ViewPager.playSoundEffect(int):void
    }
    public beginFakeDrag():boolean {
        // registers=13, insnsUnits=56, instructions=32, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragging:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragBeginTime:long
        // invoke: androidx.viewpager.widget.ViewPager.setScrollState(int):void
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.clear():void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.recycle():void
    }
    protected canScroll(android.view.View, boolean, int, int, int):boolean {
        // registers=18, insnsUnits=95, instructions=55, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.viewpager.widget.ViewPager.canScroll(android.view.View, boolean, int, int, int):boolean
        // invoke: android.view.View.canScrollHorizontally(int):boolean
    }
    public canScrollHorizontally(int):boolean {
        // registers=6, insnsUnits=39, instructions=25, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // invoke: android.view.ViewGroup.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
    }
    public clearOnPageChangeListeners():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // invoke: java.util.List.clear():void
    }
    public computeScroll():void {
        // registers=5, insnsUnits=69, instructions=34, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mIsScrollStarted:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // invoke: android.widget.Scroller.isFinished():boolean
        // invoke: android.widget.Scroller.computeScrollOffset():boolean
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: android.widget.Scroller.getCurrX():int
        // invoke: android.widget.Scroller.getCurrY():int
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.pageScrolled(int):boolean
        // invoke: android.widget.Scroller.abortAnimation():void
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: androidx.viewpager.widget.ViewPager.completeScroll(boolean):void
    }
    dataSetChanged():void {
        // registers=11, insnsUnits=180, instructions=98, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mExpectedAdapterCount:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->COMPARATOR:java.util.Comparator
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getItemPosition(java.lang.Object):int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.startUpdate(android.view.ViewGroup):void
        // invoke: androidx.viewpager.widget.PagerAdapter.destroyItem(android.view.ViewGroup, int, java.lang.Object):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.viewpager.widget.PagerAdapter.finishUpdate(android.view.ViewGroup):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.requestLayout():void
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // invoke: android.view.ViewGroup.dispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: androidx.viewpager.widget.ViewPager.executeKeyEvent(android.view.KeyEvent):boolean
    }
    public dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean {
        // registers=8, insnsUnits=55, instructions=31, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: android.view.accessibility.AccessibilityEvent.getEventType():int
        // invoke: android.view.ViewGroup.dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.View.dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean
    }
    distanceInfluenceForSnapDuration(float):float {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // invoke: java.lang.Math.sin(double):double
    }
    public draw(android.graphics.Canvas):void {
        // registers=9, insnsUnits=175, instructions=91, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // invoke: android.view.ViewGroup.draw(android.graphics.Canvas):void
        // invoke: androidx.viewpager.widget.ViewPager.getOverScrollMode():int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: android.widget.EdgeEffect.finish():void
        // invoke: android.widget.EdgeEffect.finish():void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.graphics.Canvas.save():int
        // invoke: androidx.viewpager.widget.ViewPager.getHeight():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingTop():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingBottom():int
        // invoke: androidx.viewpager.widget.ViewPager.getWidth():int
        // invoke: android.graphics.Canvas.rotate(float):void
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingTop():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.widget.EdgeEffect.setSize(int, int):void
        // invoke: android.widget.EdgeEffect.draw(android.graphics.Canvas):boolean
        // invoke: android.graphics.Canvas.restoreToCount(int):void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
        // invoke: android.graphics.Canvas.save():int
        // invoke: androidx.viewpager.widget.ViewPager.getWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getHeight():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingTop():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingBottom():int
        // invoke: android.graphics.Canvas.rotate(float):void
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingTop():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.widget.EdgeEffect.setSize(int, int):void
        // invoke: android.widget.EdgeEffect.draw(android.graphics.Canvas):boolean
        // invoke: android.graphics.Canvas.restoreToCount(int):void
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    protected drawableStateChanged():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mMarginDrawable:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.drawableStateChanged():void
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.viewpager.widget.ViewPager.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    public endFakeDrag():void {
        // registers=7, insnsUnits=79, instructions=44, tries=0
        // const-string: "No fake drag in progress. Call beginFakeDrag first."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragging:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mMaximumVelocity:int
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragging:boolean
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int, float):void
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.infoForCurrentScrollPosition():androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: androidx.viewpager.widget.ViewPager.determineTargetPage(int, float, int, int):int
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean, int):void
        // invoke: androidx.viewpager.widget.ViewPager.endDrag():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public executeKeyEvent(android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=85, instructions=48, tries=0
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.hasNoModifiers():boolean
        // invoke: androidx.viewpager.widget.ViewPager.arrowScroll(int):boolean
        // invoke: android.view.KeyEvent.hasModifiers(int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.arrowScroll(int):boolean
        // invoke: android.view.KeyEvent.hasModifiers(int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.pageRight():boolean
        // invoke: androidx.viewpager.widget.ViewPager.arrowScroll(int):boolean
        // invoke: android.view.KeyEvent.hasModifiers(int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.pageLeft():boolean
        // invoke: androidx.viewpager.widget.ViewPager.arrowScroll(int):boolean
    }
    public fakeDragBy(float):void {
        // registers=12, insnsUnits=141, instructions=77, tries=0
        // const-string: "No fake drag in progress. Call beginFakeDrag first."
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragging:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastOffset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragBeginTime:long
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.pageScrolled(int):boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager$LayoutParams.<init>():void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager.getContext():android.content.Context
        // invoke: androidx.viewpager.widget.ViewPager$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public getAdapter():androidx.viewpager.widget.PagerAdapter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
    }
    protected getChildDrawingOrder(int, int):int {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrder:int
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrderedChildren:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->childIndex:int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public getCurrentItem():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
    }
    public getOffscreenPageLimit():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
    }
    public getPageMargin():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
    }
    infoForAnyChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo {
        // registers=3, insnsUnits=24, instructions=15, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
    }
    infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo {
        // registers=6, insnsUnits=33, instructions=19, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.isViewFromObject(android.view.View, java.lang.Object):boolean
    }
    infoForPosition(int):androidx.viewpager.widget.ViewPager$ItemInfo {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    initViewPager():void {
        // registers=6, insnsUnits=120, instructions=58, tries=0
        // type-ref: android.widget.Scroller
        // type-ref: android.widget.EdgeEffect
        // type-ref: android.widget.EdgeEffect
        // type-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate
        // type-ref: androidx.viewpager.widget.ViewPager$4
        // field-ref: androidx.viewpager.widget.ViewPager->sInterpolator:android.view.animation.Interpolator
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mMinimumVelocity:int
        // field-ref: androidx.viewpager.widget.ViewPager->mMaximumVelocity:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLeftEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mRightEdge:android.widget.EdgeEffect
        // field-ref: androidx.viewpager.widget.ViewPager->mFlingDistance:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCloseEnough:int
        // field-ref: androidx.viewpager.widget.ViewPager->mDefaultGutterSize:int
        // invoke: androidx.viewpager.widget.ViewPager.setWillNotDraw(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.setDescendantFocusability(int):void
        // invoke: androidx.viewpager.widget.ViewPager.setFocusable(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.getContext():android.content.Context
        // invoke: android.widget.Scroller.<init>(android.content.Context, android.view.animation.Interpolator):void
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.ViewConfiguration.getScaledPagingTouchSlop():int
        // invoke: android.view.ViewConfiguration.getScaledMaximumFlingVelocity():int
        // invoke: android.widget.EdgeEffect.<init>(android.content.Context):void
        // invoke: android.widget.EdgeEffect.<init>(android.content.Context):void
        // invoke: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate.<init>(androidx.viewpager.widget.ViewPager):void
        // invoke: androidx.core.view.ViewCompat.setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void
        // invoke: androidx.core.view.ViewCompat.getImportantForAccessibility(android.view.View):int
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.viewpager.widget.ViewPager$4.<init>(androidx.viewpager.widget.ViewPager):void
        // invoke: androidx.core.view.ViewCompat.setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void
    }
    public isFakeDragging():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragging:boolean
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // invoke: android.view.ViewGroup.onAttachedToWindow():void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=24, instructions=11, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mEndScrollRunnable:java.lang.Runnable
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // invoke: androidx.viewpager.widget.ViewPager.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.widget.Scroller.isFinished():boolean
        // invoke: android.widget.Scroller.abortAnimation():void
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
    }
    protected onDraw(android.graphics.Canvas):void {
        // registers=19, insnsUnits=179, instructions=100, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mMarginDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mMarginDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.viewpager.widget.ViewPager->mTopPageBounds:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mBottomPageBounds:int
        // field-ref: androidx.viewpager.widget.ViewPager->mMarginDrawable:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.onDraw(android.graphics.Canvas):void
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getWidth():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=18, insnsUnits=286, instructions=150, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mIsUnableToDrag:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mIsUnableToDrag:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mIsUnableToDrag:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsUnableToDrag:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mIsScrollStarted:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollState:int
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mCloseEnough:int
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.viewpager.widget.ViewPager.onSecondaryPointerUp(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.viewpager.widget.ViewPager.isGutterDrag(float, float):boolean
        // invoke: androidx.viewpager.widget.ViewPager.canScroll(android.view.View, boolean, int, int, int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.requestParentDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollState(int):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.performDrag(float):boolean
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: android.widget.Scroller.computeScrollOffset():boolean
        // invoke: android.widget.Scroller.getFinalX():int
        // invoke: android.widget.Scroller.getCurrX():int
        // invoke: java.lang.Math.abs(int):int
        // invoke: android.widget.Scroller.abortAnimation():void
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
        // invoke: androidx.viewpager.widget.ViewPager.requestParentDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollState(int):void
        // invoke: androidx.viewpager.widget.ViewPager.completeScroll(boolean):void
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: androidx.viewpager.widget.ViewPager.resetTouch():boolean
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=24, insnsUnits=288, instructions=163, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->gravity:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->gravity:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->needsMeasure:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->needsMeasure:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mTopPageBounds:int
        // field-ref: androidx.viewpager.widget.ViewPager->mBottomPageBounds:int
        // field-ref: androidx.viewpager.widget.ViewPager->mDecorChildCount:int
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingTop():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingBottom():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.scrollToItem(int, boolean, int, boolean):void
    }
    protected onMeasure(int, int):void {
        // registers=19, insnsUnits=264, instructions=149, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // field-ref: androidx.viewpager.widget.ViewPager->mDefaultGutterSize:int
        // field-ref: androidx.viewpager.widget.ViewPager->mGutterSize:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->gravity:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->gravity:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->width:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->width:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->width:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->height:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->height:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->height:int
        // field-ref: androidx.viewpager.widget.ViewPager->mChildWidthMeasureSpec:int
        // field-ref: androidx.viewpager.widget.ViewPager->mChildHeightMeasureSpec:int
        // field-ref: androidx.viewpager.widget.ViewPager->mInLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mInLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mChildHeightMeasureSpec:int
        // invoke: androidx.viewpager.widget.ViewPager.getDefaultSize(int, int):int
        // invoke: androidx.viewpager.widget.ViewPager.getDefaultSize(int, int):int
        // invoke: androidx.viewpager.widget.ViewPager.setMeasuredDimension(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.getMeasuredWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getMeasuredHeight():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingTop():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingBottom():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
    }
    protected onPageScrolled(int, float, int):void {
        // registers=16, insnsUnits=162, instructions=93, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // field-ref: androidx.viewpager.widget.ViewPager->mDecorChildCount:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->gravity:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformer:androidx.viewpager.widget.ViewPager$PageTransformer
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformer:androidx.viewpager.widget.ViewPager$PageTransformer
        // field-ref: androidx.viewpager.widget.ViewPager->mCalledSuper:boolean
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: androidx.viewpager.widget.ViewPager.getWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.offsetLeftAndRight(int):void
        // invoke: androidx.viewpager.widget.ViewPager.dispatchOnPageScrolled(int, float, int):void
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager$PageTransformer.transformPage(android.view.View, float):void
    }
    protected onRequestFocusInDescendants(int, android.graphics.Rect):boolean {
        // registers=11, insnsUnits=52, instructions=32, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.View.requestFocus(int, android.graphics.Rect):boolean
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$SavedState
        // type-ref: androidx.viewpager.widget.ViewPager$SavedState
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->adapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->loader:java.lang.ClassLoader
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->adapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredAdapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->loader:java.lang.ClassLoader
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredClassLoader:java.lang.ClassLoader
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.viewpager.widget.ViewPager$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.viewpager.widget.PagerAdapter.restoreState(android.os.Parcelable, java.lang.ClassLoader):void
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean):void
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$SavedState
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$SavedState->adapterState:android.os.Parcelable
        // invoke: android.view.ViewGroup.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.viewpager.widget.ViewPager$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.viewpager.widget.PagerAdapter.saveState():android.os.Parcelable
    }
    protected onSizeChanged(int, int, int, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // invoke: android.view.ViewGroup.onSizeChanged(int, int, int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.recomputeScrollPosition(int, int, int, int):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=9, insnsUnits=352, instructions=187, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mFakeDragging:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mTouchSlop:int
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsBeingDragged:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mVelocityTracker:android.view.VelocityTracker
        // field-ref: androidx.viewpager.widget.ViewPager->mMaximumVelocity:int
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->offset:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionX:float
        // field-ref: androidx.viewpager.widget.ViewPager->mInitialMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mLastMotionY:float
        // field-ref: androidx.viewpager.widget.ViewPager->mActivePointerId:int
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getEdgeFlags():int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: android.view.VelocityTracker.obtain():android.view.VelocityTracker
        // invoke: android.view.VelocityTracker.addMovement(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.viewpager.widget.ViewPager.onSecondaryPointerUp(android.view.MotionEvent):void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getActionIndex():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.viewpager.widget.ViewPager.scrollToItem(int, boolean, int, boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.resetTouch():boolean
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: androidx.viewpager.widget.ViewPager.resetTouch():boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.viewpager.widget.ViewPager.requestParentDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollState(int):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: androidx.viewpager.widget.ViewPager.performDrag(float):boolean
        // invoke: android.view.VelocityTracker.computeCurrentVelocity(int, float):void
        // invoke: android.view.VelocityTracker.getXVelocity(int):float
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.infoForCurrentScrollPosition():androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: androidx.viewpager.widget.ViewPager.determineTargetPage(int, float, int, int):int
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean, int):void
        // invoke: androidx.viewpager.widget.ViewPager.resetTouch():boolean
        // invoke: android.widget.Scroller.abortAnimation():void
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    pageLeft():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItem(int, boolean):void
    }
    pageRight():boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItem(int, boolean):void
    }
    populate():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.viewpager.widget.ViewPager.populate(int):void
    }
    populate(int):void {
        // registers=19, insnsUnits=620, instructions=329, tries=1
        // const-string: "The application's PagerAdapter changed the adapter's contents without calling PagerAdapter#notifyDataSetChanged! Expected adapter item count: "
        // const-string: ", found: "
        // const-string: " Pager id: "
        // const-string: " Pager class: "
        // const-string: " Problematic adapter: "
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$LayoutParams
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mExpectedAdapterCount:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->scrolling:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->scrolling:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->childIndex:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->isDecor:boolean
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->widthFactor:float
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$LayoutParams->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mExpectedAdapterCount:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.ViewPager.infoForPosition(int):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: androidx.viewpager.widget.ViewPager.sortChildDrawingOrder():void
        // invoke: androidx.viewpager.widget.ViewPager.sortChildDrawingOrder():void
        // invoke: androidx.viewpager.widget.ViewPager.getWindowToken():android.os.IBinder
        // invoke: androidx.viewpager.widget.PagerAdapter.startUpdate(android.view.ViewGroup):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.addNewItem(int, int):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingLeft():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.destroyItem(android.view.ViewGroup, int, java.lang.Object):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.addNewItem(int, int):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.getPaddingRight():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.destroyItem(android.view.ViewGroup, int, java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.addNewItem(int, int):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.calculatePageOffsets(androidx.viewpager.widget.ViewPager$ItemInfo, int, androidx.viewpager.widget.ViewPager$ItemInfo):void
        // invoke: androidx.viewpager.widget.PagerAdapter.setPrimaryItem(android.view.ViewGroup, int, java.lang.Object):void
        // invoke: androidx.viewpager.widget.PagerAdapter.finishUpdate(android.view.ViewGroup):void
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: androidx.viewpager.widget.ViewPager.sortChildDrawingOrder():void
        // invoke: androidx.viewpager.widget.ViewPager.hasFocus():boolean
        // invoke: androidx.viewpager.widget.ViewPager.findFocus():android.view.View
        // invoke: androidx.viewpager.widget.ViewPager.infoForAnyChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: androidx.viewpager.widget.ViewPager.infoForChild(android.view.View):androidx.viewpager.widget.ViewPager$ItemInfo
        // invoke: android.view.View.requestFocus(int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.getResources():android.content.res.Resources
        // invoke: androidx.viewpager.widget.ViewPager.getId():int
        // invoke: android.content.res.Resources.getResourceName(int):java.lang.String
        // invoke: androidx.viewpager.widget.ViewPager.getId():int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public removeOnAdapterChangeListener(androidx.viewpager.widget.ViewPager$OnAdapterChangeListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public removeOnPageChangeListener(androidx.viewpager.widget.ViewPager$OnPageChangeListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListeners:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public removeView(android.view.View):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mInLayout:boolean
        // invoke: androidx.viewpager.widget.ViewPager.removeViewInLayout(android.view.View):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    public setAdapter(androidx.viewpager.widget.PagerAdapter):void {
        // registers=9, insnsUnits=170, instructions=83, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // type-ref: androidx.viewpager.widget.ViewPager$PagerObserver
        // type-ref: androidx.viewpager.widget.ViewPager$OnAdapterChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->position:int
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->object:java.lang.Object
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mExpectedAdapterCount:int
        // field-ref: androidx.viewpager.widget.ViewPager->mObserver:androidx.viewpager.widget.ViewPager$PagerObserver
        // field-ref: androidx.viewpager.widget.ViewPager->mObserver:androidx.viewpager.widget.ViewPager$PagerObserver
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mObserver:androidx.viewpager.widget.ViewPager$PagerObserver
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mExpectedAdapterCount:int
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredAdapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredClassLoader:java.lang.ClassLoader
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredAdapterState:android.os.Parcelable
        // field-ref: androidx.viewpager.widget.ViewPager->mRestoredClassLoader:java.lang.ClassLoader
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapterChangeListeners:java.util.List
        // invoke: androidx.viewpager.widget.PagerAdapter.setViewPagerObserver(android.database.DataSetObserver):void
        // invoke: androidx.viewpager.widget.PagerAdapter.startUpdate(android.view.ViewGroup):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.PagerAdapter.destroyItem(android.view.ViewGroup, int, java.lang.Object):void
        // invoke: androidx.viewpager.widget.PagerAdapter.finishUpdate(android.view.ViewGroup):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.viewpager.widget.ViewPager.removeNonDecorViews():void
        // invoke: androidx.viewpager.widget.ViewPager.scrollTo(int, int):void
        // invoke: androidx.viewpager.widget.ViewPager$PagerObserver.<init>(androidx.viewpager.widget.ViewPager):void
        // invoke: androidx.viewpager.widget.PagerAdapter.setViewPagerObserver(android.database.DataSetObserver):void
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: androidx.viewpager.widget.PagerAdapter.restoreState(android.os.Parcelable, java.lang.ClassLoader):void
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
        // invoke: androidx.viewpager.widget.ViewPager.requestLayout():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager$OnAdapterChangeListener.onAdapterChanged(androidx.viewpager.widget.ViewPager, androidx.viewpager.widget.PagerAdapter, androidx.viewpager.widget.PagerAdapter):void
    }
    public setCurrentItem(int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean):void
    }
    public setCurrentItem(int, boolean):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPopulatePending:boolean
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean):void
    }
    setCurrentItemInternal(int, boolean, boolean):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItemInternal(int, boolean, boolean, int):void
    }
    setCurrentItemInternal(int, boolean, boolean, int):void {
        // registers=9, insnsUnits=114, instructions=61, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager$ItemInfo
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager->mItems:java.util.ArrayList
        // field-ref: androidx.viewpager.widget.ViewPager$ItemInfo->scrolling:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mFirstLayout:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.viewpager.widget.ViewPager.dispatchOnPageSelected(int):void
        // invoke: androidx.viewpager.widget.ViewPager.requestLayout():void
        // invoke: androidx.viewpager.widget.ViewPager.populate(int):void
        // invoke: androidx.viewpager.widget.ViewPager.scrollToItem(int, boolean, int, boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
    }
    setInternalPageChangeListener(androidx.viewpager.widget.ViewPager$OnPageChangeListener):androidx.viewpager.widget.ViewPager$OnPageChangeListener {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mInternalPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
        // field-ref: androidx.viewpager.widget.ViewPager->mInternalPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
    }
    public setOffscreenPageLimit(int):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "Requested offscreen page limit "
        // const-string: " too small; defaulting to "
        // const-string: "ViewPager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // field-ref: androidx.viewpager.widget.ViewPager->mOffscreenPageLimit:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
    }
    public setOnPageChangeListener(androidx.viewpager.widget.ViewPager$OnPageChangeListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mOnPageChangeListener:androidx.viewpager.widget.ViewPager$OnPageChangeListener
    }
    public setPageMargin(int):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // invoke: androidx.viewpager.widget.ViewPager.getWidth():int
        // invoke: androidx.viewpager.widget.ViewPager.recomputeScrollPosition(int, int, int, int):void
        // invoke: androidx.viewpager.widget.ViewPager.requestLayout():void
    }
    public setPageMarginDrawable(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.viewpager.widget.ViewPager.setPageMarginDrawable(android.graphics.drawable.Drawable):void
    }
    public setPageMarginDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mMarginDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.viewpager.widget.ViewPager.refreshDrawableState():void
        // invoke: androidx.viewpager.widget.ViewPager.setWillNotDraw(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.invalidate():void
    }
    public setPageTransformer(boolean, androidx.viewpager.widget.ViewPager$PageTransformer):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.setPageTransformer(boolean, androidx.viewpager.widget.ViewPager$PageTransformer, int):void
    }
    public setPageTransformer(boolean, androidx.viewpager.widget.ViewPager$PageTransformer, int):void {
        // registers=8, insnsUnits=42, instructions=27, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformer:androidx.viewpager.widget.ViewPager$PageTransformer
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformer:androidx.viewpager.widget.ViewPager$PageTransformer
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrder:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformerLayerType:int
        // field-ref: androidx.viewpager.widget.ViewPager->mDrawingOrder:int
        // invoke: androidx.viewpager.widget.ViewPager.setChildrenDrawingOrderEnabled(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
    }
    setScrollState(int):void {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollState:int
        // field-ref: androidx.viewpager.widget.ViewPager->mScrollState:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPageTransformer:androidx.viewpager.widget.ViewPager$PageTransformer
        // invoke: androidx.viewpager.widget.ViewPager.enableLayers(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.dispatchOnScrollStateChanged(int):void
    }
    smoothScrollTo(int, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.ViewPager.smoothScrollTo(int, int, int):void
    }
    smoothScrollTo(int, int, int):void {
        // registers=13, insnsUnits=182, instructions=99, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mIsScrollStarted:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager->mPageMargin:int
        // field-ref: androidx.viewpager.widget.ViewPager->mIsScrollStarted:boolean
        // field-ref: androidx.viewpager.widget.ViewPager->mScroller:android.widget.Scroller
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: android.widget.Scroller.isFinished():boolean
        // invoke: android.widget.Scroller.getCurrX():int
        // invoke: android.widget.Scroller.getStartX():int
        // invoke: android.widget.Scroller.abortAnimation():void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.getScrollX():int
        // invoke: androidx.viewpager.widget.ViewPager.getScrollY():int
        // invoke: androidx.viewpager.widget.ViewPager.completeScroll(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.populate():void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollState(int):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollingCacheEnabled(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.setScrollState(int):void
        // invoke: androidx.viewpager.widget.ViewPager.getClientWidth():int
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.viewpager.widget.ViewPager.distanceInfluenceForSnapDuration(float):float
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.viewpager.widget.PagerAdapter.getPageWidth(int):float
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.widget.Scroller.startScroll(int, int, int, int, int):void
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    protected verifyDrawable(android.graphics.drawable.Drawable):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager->mMarginDrawable:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.verifyDrawable(android.graphics.drawable.Drawable):boolean
    }
}
