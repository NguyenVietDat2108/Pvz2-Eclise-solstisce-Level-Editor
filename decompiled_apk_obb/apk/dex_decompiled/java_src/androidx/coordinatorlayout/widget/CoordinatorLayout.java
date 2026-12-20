package androidx.coordinatorlayout.widget;
// SourceFile: CoordinatorLayout.java from classes.dex
public class CoordinatorLayout extends android.view.ViewGroup implements androidx.core.view.NestedScrollingParent2 {
    static final java.lang.Class[] CONSTRUCTOR_PARAMS;
    static final int EVENT_NESTED_SCROLL;
    static final int EVENT_PRE_DRAW;
    static final int EVENT_VIEW_REMOVED;
    static final java.lang.String TAG;
    static final java.util.Comparator TOP_SORTED_CHILDREN_COMPARATOR;
    private static final int TYPE_ON_INTERCEPT;
    private static final int TYPE_ON_TOUCH;
    static final java.lang.String WIDGET_PACKAGE_NAME;
    static final java.lang.ThreadLocal sConstructors;
    private static final androidx.core.util.Pools$Pool sRectPool;
    private androidx.core.view.OnApplyWindowInsetsListener mApplyWindowInsetsListener;
    private android.view.View mBehaviorTouchView;
    private final androidx.coordinatorlayout.widget.DirectedAcyclicGraph mChildDag;
    private final java.util.List mDependencySortedChildren;
    private boolean mDisallowInterceptReset;
    private boolean mDrawStatusBarBackground;
    private boolean mIsAttachedToWindow;
    private int[] mKeylines;
    private androidx.core.view.WindowInsetsCompat mLastInsets;
    private boolean mNeedsPreDrawListener;
    private final androidx.core.view.NestedScrollingParentHelper mNestedScrollingParentHelper;
    private android.view.View mNestedScrollingTarget;
    android.view.ViewGroup$OnHierarchyChangeListener mOnHierarchyChangeListener;
    private androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener mOnPreDrawListener;
    private android.graphics.Paint mScrimPaint;
    private android.graphics.drawable.Drawable mStatusBarBackground;
    private final java.util.List mTempDependenciesList;
    private final int[] mTempIntPair;
    private final java.util.List mTempList1;

    static <clinit>():void {
        // registers=3, insnsUnits=65, instructions=35, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$ViewElevationComparator
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: android.util.AttributeSet
        // type-ref: java.lang.ThreadLocal
        // type-ref: androidx.core.util.Pools$SynchronizedPool
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->WIDGET_PACKAGE_NAME:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->TOP_SORTED_CHILDREN_COMPARATOR:java.util.Comparator
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->TOP_SORTED_CHILDREN_COMPARATOR:java.util.Comparator
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->CONSTRUCTOR_PARAMS:java.lang.Class[]
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->sConstructors:java.lang.ThreadLocal
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->sRectPool:androidx.core.util.Pools$Pool
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$ViewElevationComparator.<init>():void
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: androidx.core.util.Pools$SynchronizedPool.<init>(int):void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.coordinatorlayout.R$attr->coordinatorLayoutStyle:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=7, insnsUnits=126, instructions=62, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: androidx.core.view.NestedScrollingParentHelper
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempList1:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempIntPair:int[]
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout:int[]
        // field-ref: androidx.coordinatorlayout.R$style->Widget_Support_CoordinatorLayout:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout:int[]
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_keylines:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mKeylines:int[]
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mKeylines:int[]
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mKeylines:int[]
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_statusBarBackground:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.view.NestedScrollingParentHelper.<init>(android.view.ViewGroup):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIntArray(int):int[]
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setupForInsets():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener.<init>(androidx.coordinatorlayout.widget.CoordinatorLayout):void
        // invoke: android.view.ViewGroup.setOnHierarchyChangeListener(android.view.ViewGroup$OnHierarchyChangeListener):void
    }
    private static acquireTempRect():android.graphics.Rect {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->sRectPool:androidx.core.util.Pools$Pool
        // invoke: androidx.core.util.Pools$Pool.acquire():java.lang.Object
        // invoke: android.graphics.Rect.<init>():void
    }
    private static clamp(int, int, int):int {
        // registers=3, insnsUnits=7, instructions=5, tries=0
    }
    private constrainChildRect(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams, android.graphics.Rect, int, int):void {
        // registers=10, insnsUnits=66, instructions=38, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->leftMargin:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->topMargin:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingLeft():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingRight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingBottom():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
    private dispatchApplyWindowInsetsToBehaviors(androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=6, insnsUnits=51, instructions=28, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.core.view.WindowInsetsCompat.isConsumed():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onApplyWindowInsets(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.isConsumed():boolean
    }
    private getDesiredAnchoredChildRectWithoutConstraints(android.view.View, int, android.graphics.Rect, android.graphics.Rect, androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams, int, int):void {
        // registers=13, insnsUnits=96, instructions=56, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resolveAnchoredChildGravity(int):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resolveGravity(int):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
    private getKeyline(int):int {
        // registers=6, insnsUnits=74, instructions=34, tries=0
        // const-string: "CoordinatorLayout"
        // const-string: "No keylines defined for "
        // const-string: " - attempted index lookup "
        // const-string: "Keyline index "
        // const-string: " out of range for "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mKeylines:int[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private getTopSortedChildren(java.util.List):void {
        // registers=6, insnsUnits=41, instructions=21, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->TOP_SORTED_CHILDREN_COMPARATOR:java.util.Comparator
        // invoke: java.util.List.clear():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.isChildrenDrawingOrderEnabled():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildDrawingOrder(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
    }
    private hasDependencies(android.view.View):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.hasOutgoingEdges(java.lang.Object):boolean
    }
    private layoutChild(android.view.View, int):void {
        // registers=12, insnsUnits=153, instructions=81, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->topMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingLeft():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingRight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resolveGravity(int):int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.core.view.GravityCompat.apply(int, int, int, android.graphics.Rect, android.graphics.Rect, int):void
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    private layoutChildWithAnchor(android.view.View, android.view.View, int):void {
        // registers=8, insnsUnits=40, instructions=18, tries=1
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDescendantRect(android.view.View, android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDesiredAnchoredChildRect(android.view.View, int, android.graphics.Rect, android.graphics.Rect):void
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    private layoutChildWithKeyline(android.view.View, int, int):void {
        // registers=12, insnsUnits=127, instructions=74, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->topMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->bottomMargin:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resolveKeylineGravity(int):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getHeight():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getKeyline(int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingLeft():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingRight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingBottom():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    private offsetChildByInset(android.view.View, android.graphics.Rect, int):void {
        // registers=12, insnsUnits=262, instructions=139, tries=0
        // const-string: "Rect should be within the child's bounds. Rect:"
        // const-string: " | Bounds:"
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->topMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetY:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetY:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetX:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetX:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.getInsetDodgeRect(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.contains(android.graphics.Rect):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Rect.toShortString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Rect.toShortString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: android.graphics.Rect.isEmpty():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setInsetOffsetY(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setInsetOffsetY(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setInsetOffsetY(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setInsetOffsetX(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setInsetOffsetX(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setInsetOffsetX(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    static parseBehavior(android.content.Context, android.util.AttributeSet, java.lang.String):androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior {
        // registers=7, insnsUnits=157, instructions=76, tries=1
        // const-string: "."
        // const-string: "Could not inflate Behavior subclass "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map
        // type-ref: java.util.HashMap
        // type-ref: java.lang.reflect.Constructor
        // type-ref: java.lang.Object[]
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->WIDGET_PACKAGE_NAME:java.lang.String
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->sConstructors:java.lang.ThreadLocal
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->CONSTRUCTOR_PARAMS:java.lang.Class[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private performIntercept(android.view.MotionEvent, int):boolean {
        // registers=26, insnsUnits=133, instructions=73, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempList1:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mBehaviorTouchView:android.view.View
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getTopSortedChildren(java.util.List):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onInterceptTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onInterceptTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.didBlockInteraction():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isBlockingInteractionBelow(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):boolean
        // invoke: java.util.List.clear():void
    }
    private prepareChildren():void {
        // registers=9, insnsUnits=91, instructions=45, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // invoke: java.util.List.clear():void
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.clear():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getResolvedLayoutParams(android.view.View):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.findAnchorView(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):android.view.View
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.addNode(java.lang.Object):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.dependsOn(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.contains(java.lang.Object):boolean
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.addNode(java.lang.Object):void
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.addEdge(java.lang.Object, java.lang.Object):void
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.getSortedList():java.util.ArrayList
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.Collections.reverse(java.util.List):void
    }
    private static releaseTempRect(android.graphics.Rect):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->sRectPool:androidx.core.util.Pools$Pool
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: androidx.core.util.Pools$Pool.release(java.lang.Object):boolean
    }
    private resetTouchBehaviors(boolean):void {
        // registers=15, insnsUnits=77, instructions=43, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mBehaviorTouchView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDisallowInterceptReset:boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onInterceptTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.resetTouchBehaviorTracking():void
    }
    private static resolveAnchoredChildGravity(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    private static resolveGravity(int):int {
        // registers=2, insnsUnits=15, instructions=8, tries=0
    }
    private static resolveKeylineGravity(int):int {
        // registers=1, insnsUnits=6, instructions=3, tries=0
    }
    private setInsetOffsetX(android.view.View, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetX:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetX:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetX:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.offsetLeftAndRight(android.view.View, int):void
    }
    private setInsetOffsetY(android.view.View, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetY:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetY:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mInsetOffsetY:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.offsetTopAndBottom(android.view.View, int):void
    }
    private setupForInsets():void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mApplyWindowInsetsListener:androidx.core.view.OnApplyWindowInsetsListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mApplyWindowInsetsListener:androidx.core.view.OnApplyWindowInsetsListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mApplyWindowInsetsListener:androidx.core.view.OnApplyWindowInsetsListener
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$1.<init>(androidx.coordinatorlayout.widget.CoordinatorLayout):void
        // invoke: androidx.core.view.ViewCompat.setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setSystemUiVisibility(int):void
        // invoke: androidx.core.view.ViewCompat.setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void
    }
    addPreDrawListener():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mIsAttachedToWindow:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNeedsPreDrawListener:boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener.<init>(androidx.coordinatorlayout.widget.CoordinatorLayout):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
    }
    protected checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: android.view.ViewGroup.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
    }
    public dispatchDependentViewsChanged(android.view.View):void {
        // registers=6, insnsUnits=46, instructions=24, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.getIncomingEdges(java.lang.Object):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onDependentViewChanged(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean
    }
    public doViewsOverlap(android.view.View, android.view.View):boolean {
        // registers=7, insnsUnits=87, instructions=47, tries=1
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildRect(android.view.View, boolean, android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildRect(android.view.View, boolean, android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    protected drawChild(android.graphics.Canvas, android.view.View, long):boolean {
        // registers=13, insnsUnits=143, instructions=76, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: android.graphics.Paint
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mScrimPaint:android.graphics.Paint
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mScrimPaint:android.graphics.Paint
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mScrimPaint:android.graphics.Paint
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mScrimPaint:android.graphics.Paint
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mScrimPaint:android.graphics.Paint
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.getScrimOpacity(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):float
        // invoke: android.graphics.Paint.<init>():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.getScrimColor(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):int
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.clamp(int, int, int):int
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.view.View.isOpaque():boolean
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Canvas.clipRect(float, float, float, float, android.graphics.Region$Op):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingLeft():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingRight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingBottom():int
        // invoke: android.graphics.Canvas.drawRect(float, float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
        // invoke: android.view.ViewGroup.drawChild(android.graphics.Canvas, android.view.View, long):boolean
    }
    protected drawableStateChanged():void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.drawableStateChanged():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.invalidate():void
    }
    ensurePreDrawListener():void {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNeedsPreDrawListener:boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.hasDependencies(android.view.View):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.addPreDrawListener():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.removePreDrawListener():void
    }
    protected generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.generateDefaultLayoutParams():androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
    }
    protected generateDefaultLayoutParams():androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.<init>(int, int):void
    }
    public generateLayoutParams(android.util.AttributeSet):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.generateLayoutParams(android.util.AttributeSet):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
    }
    public generateLayoutParams(android.util.AttributeSet):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getContext():android.content.Context
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.<init>(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
    }
    getChildRect(android.view.View, boolean, android.graphics.Rect):void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // invoke: android.view.View.isLayoutRequested():boolean
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDescendantRect(android.view.View, android.graphics.Rect):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.graphics.Rect.setEmpty():void
    }
    public getDependencies(android.view.View):java.util.List {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.getOutgoingEdges(java.lang.Object):java.util.List
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    final getDependencySortedChildren():java.util.List {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.prepareChildren():void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public getDependents(android.view.View):java.util.List {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mChildDag:androidx.coordinatorlayout.widget.DirectedAcyclicGraph
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempDependenciesList:java.util.List
        // invoke: androidx.coordinatorlayout.widget.DirectedAcyclicGraph.getIncomingEdges(java.lang.Object):java.util.List
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    getDescendantRect(android.view.View, android.graphics.Rect):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.coordinatorlayout.widget.ViewGroupUtils.getDescendantRect(android.view.ViewGroup, android.view.View, android.graphics.Rect):void
    }
    getDesiredAnchoredChildRect(android.view.View, int, android.graphics.Rect, android.graphics.Rect):void {
        // registers=16, insnsUnits=29, instructions=18, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDesiredAnchoredChildRectWithoutConstraints(android.view.View, int, android.graphics.Rect, android.graphics.Rect, androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.constrainChildRect(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams, android.graphics.Rect, int, int):void
    }
    getLastChildRect(android.view.View, android.graphics.Rect):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getLastChildRect():android.graphics.Rect
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
    }
    public final getLastWindowInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
    }
    public getNestedScrollAxes():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // invoke: androidx.core.view.NestedScrollingParentHelper.getNestedScrollAxes():int
    }
    getResolvedLayoutParams(android.view.View):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams {
        // registers=8, insnsUnits=125, instructions=62, tries=1
        // const-string: "CoordinatorLayout"
        // const-string: "Attached behavior class is null"
        // const-string: "Default behavior class "
        // const-string: " could not be instantiated. Did you forget"
        // const-string: " a default constructor?"
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$AttachedBehavior
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$AttachedBehavior
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$DefaultBehavior
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$DefaultBehavior
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$AttachedBehavior.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setBehavior(androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$DefaultBehavior.value():java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setBehavior(androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$DefaultBehavior.value():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getStatusBarBackground():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
    }
    protected getSuggestedMinimumHeight():int {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: android.view.ViewGroup.getSuggestedMinimumHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingBottom():int
        // invoke: java.lang.Math.max(int, int):int
    }
    protected getSuggestedMinimumWidth():int {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: android.view.ViewGroup.getSuggestedMinimumWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingLeft():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingRight():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public isPointInChildBounds(android.view.View, int, int):boolean {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDescendantRect(android.view.View, android.graphics.Rect):void
        // invoke: android.graphics.Rect.contains(int, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    offsetChildToAnchor(android.view.View, int):void {
        // registers=19, insnsUnits=120, instructions=60, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDescendantRect(android.view.View, android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildRect(android.view.View, boolean, android.graphics.Rect):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDesiredAnchoredChildRectWithoutConstraints(android.view.View, int, android.graphics.Rect, android.graphics.Rect, androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.constrainChildRect(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams, android.graphics.Rect, int, int):void
        // invoke: androidx.core.view.ViewCompat.offsetLeftAndRight(android.view.View, int):void
        // invoke: androidx.core.view.ViewCompat.offsetTopAndBottom(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onDependentViewChanged(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    public onAttachedToWindow():void {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNeedsPreDrawListener:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mIsAttachedToWindow:boolean
        // invoke: android.view.ViewGroup.onAttachedToWindow():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resetTouchBehaviors(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener.<init>(androidx.coordinatorlayout.widget.CoordinatorLayout):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    final onChildViewsChanged(int):void {
        // registers=19, insnsUnits=273, instructions=141, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: java.util.List.size():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.acquireTempRect():android.graphics.Rect
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getVisibility():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.offsetChildToAnchor(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildRect(android.view.View, boolean, android.graphics.Rect):void
        // invoke: android.graphics.Rect.isEmpty():boolean
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.offsetChildByInset(android.view.View, android.graphics.Rect, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getLastChildRect(android.view.View, android.graphics.Rect):void
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.recordLastChildRect(android.view.View, android.graphics.Rect):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.layoutDependsOn(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getChangedAfterNestedScroll():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.resetChangedAfterNestedScroll():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onDependentViewChanged(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onDependentViewRemoved(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setChangedAfterNestedScroll(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.releaseTempRect(android.graphics.Rect):void
    }
    public onDetachedFromWindow():void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNeedsPreDrawListener:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingTarget:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mIsAttachedToWindow:boolean
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resetTouchBehaviors(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onStopNestedScroll(android.view.View):void
    }
    public onDraw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDrawStatusBarBackground:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.onDraw(android.graphics.Canvas):void
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getWidth():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resetTouchBehaviors(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.performIntercept(android.view.MotionEvent, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resetTouchBehaviors(boolean):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=7, insnsUnits=55, instructions=29, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onLayoutChild(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onLayoutChild(android.view.View, int):void
    }
    public onLayoutChild(android.view.View, int):void {
        // registers=5, insnsUnits=44, instructions=22, tries=0
        // const-string: "An anchor may not be changed after CoordinatorLayout measurement begins before layout is complete."
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.checkAnchorChanged():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.layoutChildWithAnchor(android.view.View, android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.layoutChildWithKeyline(android.view.View, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.layoutChild(android.view.View, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected onMeasure(int, int):void {
        // registers=33, insnsUnits=393, instructions=216, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDependencySortedChildren:java.util.List
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->topMargin:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->bottomMargin:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.prepareChildren():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.ensurePreDrawListener():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingLeft():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingRight():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getPaddingBottom():int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getSuggestedMinimumWidth():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getSuggestedMinimumHeight():int
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getKeyline(int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resolveKeylineGravity(int):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.view.ViewCompat.getFitsSystemWindows(android.view.View):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onMeasureChild(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, int, int, int, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onMeasureChild(android.view.View, int, int, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setMeasuredDimension(int, int):void
    }
    public onMeasureChild(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.measureChildWithMargins(android.view.View, int, int, int, int):void
    }
    public onNestedFling(android.view.View, float, float, boolean):boolean {
        // registers=16, insnsUnits=61, instructions=37, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isNestedScrollAccepted(int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedFling(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, float, float, boolean):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onChildViewsChanged(int):void
    }
    public onNestedPreFling(android.view.View, float, float):boolean {
        // registers=14, insnsUnits=54, instructions=33, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isNestedScrollAccepted(int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedPreFling(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, float, float):boolean
    }
    public onNestedPreScroll(android.view.View, int, int, int[]):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onNestedPreScroll(android.view.View, int, int, int[], int):void
    }
    public onNestedPreScroll(android.view.View, int, int, int[], int):void {
        // registers=22, insnsUnits=120, instructions=67, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempIntPair:int[]
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempIntPair:int[]
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mTempIntPair:int[]
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isNestedScrollAccepted(int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedPreScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int[], int):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onChildViewsChanged(int):void
    }
    public onNestedScroll(android.view.View, int, int, int, int):void {
        // registers=13, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onNestedScroll(android.view.View, int, int, int, int, int):void
    }
    public onNestedScroll(android.view.View, int, int, int, int, int):void {
        // registers=21, insnsUnits=72, instructions=41, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isNestedScrollAccepted(int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onChildViewsChanged(int):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onNestedScrollAccepted(android.view.View, android.view.View, int, int):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int, int):void {
        // registers=14, insnsUnits=49, instructions=28, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingTarget:android.view.View
        // invoke: androidx.core.view.NestedScrollingParentHelper.onNestedScrollAccepted(android.view.View, android.view.View, int, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isNestedScrollAccepted(int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedScrollAccepted(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int, int):void
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=8, insnsUnits=62, instructions=32, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState
        // type-ref: android.os.Parcelable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.view.ViewGroup.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getId():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getResolvedLayoutParams(android.view.View):androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onRestoreInstanceState(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.os.Parcelable):void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=9, insnsUnits=59, instructions=30, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState
        // type-ref: android.util.SparseArray
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState->behaviorStates:android.util.SparseArray
        // invoke: android.view.ViewGroup.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$SavedState.<init>(android.os.Parcelable):void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getId():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onSaveInstanceState(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):android.os.Parcelable
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
    }
    public onStartNestedScroll(android.view.View, android.view.View, int):boolean {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onStartNestedScroll(android.view.View, android.view.View, int, int):boolean
    }
    public onStartNestedScroll(android.view.View, android.view.View, int, int):boolean {
        // registers=19, insnsUnits=63, instructions=37, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onStartNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setNestedScrollAccepted(int, boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setNestedScrollAccepted(int, boolean):void
    }
    public onStopNestedScroll(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onStopNestedScroll(android.view.View, int):void
    }
    public onStopNestedScroll(android.view.View, int):void {
        // registers=8, insnsUnits=51, instructions=26, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingParentHelper:androidx.core.view.NestedScrollingParentHelper
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNestedScrollingTarget:android.view.View
        // invoke: androidx.core.view.NestedScrollingParentHelper.onStopNestedScroll(android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildCount():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.isNestedScrollAccepted(int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onStopNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.resetNestedScroll(int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.resetChangedAfterNestedScroll():void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=19, insnsUnits=88, instructions=50, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mBehaviorTouchView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mBehaviorTouchView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mBehaviorTouchView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mBehaviorTouchView:android.view.View
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.performIntercept(android.view.MotionEvent, int):boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean
        // invoke: android.view.ViewGroup.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: android.view.ViewGroup.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resetTouchBehaviors(boolean):void
    }
    recordLastChildRect(android.view.View, android.graphics.Rect):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setLastChildRect(android.graphics.Rect):void
    }
    removePreDrawListener():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mIsAttachedToWindow:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnPreDrawListener:androidx.coordinatorlayout.widget.CoordinatorLayout$OnPreDrawListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mNeedsPreDrawListener:boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
    }
    public requestChildRectangleOnScreen(android.view.View, android.graphics.Rect, boolean):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onRequestChildRectangleOnScreen(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.graphics.Rect, boolean):boolean
        // invoke: android.view.ViewGroup.requestChildRectangleOnScreen(android.view.View, android.graphics.Rect, boolean):boolean
    }
    public requestDisallowInterceptTouchEvent(boolean):void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDisallowInterceptReset:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDisallowInterceptReset:boolean
        // invoke: android.view.ViewGroup.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.resetTouchBehaviors(boolean):void
    }
    public setFitsSystemWindows(boolean):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.view.ViewGroup.setFitsSystemWindows(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setupForInsets():void
    }
    public setOnHierarchyChangeListener(android.view.ViewGroup$OnHierarchyChangeListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnHierarchyChangeListener:android.view.ViewGroup$OnHierarchyChangeListener
    }
    public setStatusBarBackground(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=68, instructions=34, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setLayoutDirection(android.graphics.drawable.Drawable, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getVisibility():int
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.core.view.ViewCompat.postInvalidateOnAnimation(android.view.View):void
    }
    public setStatusBarBackgroundColor(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setStatusBarBackground(android.graphics.drawable.Drawable):void
    }
    public setStatusBarBackgroundResource(int):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setStatusBarBackground(android.graphics.drawable.Drawable):void
    }
    public setVisibility(int):void {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.setVisibility(int):void
        // invoke: android.graphics.drawable.Drawable.isVisible():boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
    }
    final setWindowInsets(androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=5, insnsUnits=46, instructions=26, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mDrawStatusBarBackground:boolean
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.setWillNotDraw(boolean):void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.dispatchApplyWindowInsetsToBehaviors(androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.requestLayout():void
    }
    protected verifyDrawable(android.graphics.drawable.Drawable):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mStatusBarBackground:android.graphics.drawable.Drawable
        // invoke: android.view.ViewGroup.verifyDrawable(android.graphics.drawable.Drawable):boolean
    }
}
