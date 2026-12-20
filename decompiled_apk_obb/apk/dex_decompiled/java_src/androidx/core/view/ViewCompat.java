package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
public class ViewCompat {
    private static final int[] ACCESSIBILITY_ACTIONS_RESOURCE_IDS;
    public static final int ACCESSIBILITY_LIVE_REGION_ASSERTIVE;
    public static final int ACCESSIBILITY_LIVE_REGION_NONE;
    public static final int ACCESSIBILITY_LIVE_REGION_POLITE;
    public static final int IMPORTANT_FOR_ACCESSIBILITY_AUTO;
    public static final int IMPORTANT_FOR_ACCESSIBILITY_NO;
    public static final int IMPORTANT_FOR_ACCESSIBILITY_NO_HIDE_DESCENDANTS;
    public static final int IMPORTANT_FOR_ACCESSIBILITY_YES;
    public static final int LAYER_TYPE_HARDWARE;
    public static final int LAYER_TYPE_NONE;
    public static final int LAYER_TYPE_SOFTWARE;
    public static final int LAYOUT_DIRECTION_INHERIT;
    public static final int LAYOUT_DIRECTION_LOCALE;
    public static final int LAYOUT_DIRECTION_LTR;
    public static final int LAYOUT_DIRECTION_RTL;
    public static final int MEASURED_HEIGHT_STATE_SHIFT;
    public static final int MEASURED_SIZE_MASK;
    public static final int MEASURED_STATE_MASK;
    public static final int MEASURED_STATE_TOO_SMALL;
    private static final androidx.core.view.OnReceiveContentViewBehavior NO_OP_ON_RECEIVE_CONTENT_VIEW_BEHAVIOR;
    public static final int OVER_SCROLL_ALWAYS;
    public static final int OVER_SCROLL_IF_CONTENT_SCROLLS;
    public static final int OVER_SCROLL_NEVER;
    public static final int SCROLL_AXIS_HORIZONTAL;
    public static final int SCROLL_AXIS_NONE;
    public static final int SCROLL_AXIS_VERTICAL;
    public static final int SCROLL_INDICATOR_BOTTOM;
    public static final int SCROLL_INDICATOR_END;
    public static final int SCROLL_INDICATOR_LEFT;
    public static final int SCROLL_INDICATOR_RIGHT;
    public static final int SCROLL_INDICATOR_START;
    public static final int SCROLL_INDICATOR_TOP;
    private static final java.lang.String TAG;
    public static final int TYPE_NON_TOUCH;
    public static final int TYPE_TOUCH;
    private static boolean sAccessibilityDelegateCheckFailed;
    private static java.lang.reflect.Field sAccessibilityDelegateField;
    private static androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager sAccessibilityPaneVisibilityManager;
    private static java.lang.reflect.Method sChildrenDrawingOrderMethod;
    private static java.lang.reflect.Method sDispatchFinishTemporaryDetach;
    private static java.lang.reflect.Method sDispatchStartTemporaryDetach;
    private static java.lang.reflect.Field sMinHeightField;
    private static boolean sMinHeightFieldFetched;
    private static java.lang.reflect.Field sMinWidthField;
    private static boolean sMinWidthFieldFetched;
    private static final java.util.concurrent.atomic.AtomicInteger sNextGeneratedId;
    private static boolean sTempDetachBound;
    private static java.lang.ThreadLocal sThreadLocalRect;
    private static java.util.WeakHashMap sTransitionNameMap;
    private static java.util.WeakHashMap sViewPropertyAnimatorMap;

    static <clinit>():void {
        // registers=4, insnsUnits=217, instructions=112, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: int[]
        // type-ref: androidx.core.view.ViewCompat$1
        // type-ref: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager
        // field-ref: androidx.core.view.ViewCompat->sNextGeneratedId:java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.core.view.ViewCompat->sViewPropertyAnimatorMap:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateCheckFailed:boolean
        // field-ref: androidx.core.R$id->accessibility_custom_action_0:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_1:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_2:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_3:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_4:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_5:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_6:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_7:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_8:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_9:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_10:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_11:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_12:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_13:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_14:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_15:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_16:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_17:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_18:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_19:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_20:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_21:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_22:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_23:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_24:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_25:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_26:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_27:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_28:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_29:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_30:int
        // field-ref: androidx.core.R$id->accessibility_custom_action_31:int
        // field-ref: androidx.core.view.ViewCompat->ACCESSIBILITY_ACTIONS_RESOURCE_IDS:int[]
        // field-ref: androidx.core.view.ViewCompat->NO_OP_ON_RECEIVE_CONTENT_VIEW_BEHAVIOR:androidx.core.view.OnReceiveContentViewBehavior
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityPaneVisibilityManager:androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: androidx.core.view.ViewCompat$1.<init>():void
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.<init>():void
    }
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static accessibilityHeadingProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.core.view.ViewCompat$5
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.R$id->tag_accessibility_heading:int
        // invoke: androidx.core.view.ViewCompat$5.<init>(int, java.lang.Class, int):void
    }
    public static addAccessibilityAction(android.view.View, java.lang.CharSequence, androidx.core.view.accessibility.AccessibilityViewCommand):int {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // invoke: androidx.core.view.ViewCompat.getAvailableActionIdFromResources(android.view.View, java.lang.CharSequence):int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.<init>(int, java.lang.CharSequence, androidx.core.view.accessibility.AccessibilityViewCommand):void
        // invoke: androidx.core.view.ViewCompat.addAccessibilityAction(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
    }
    private static addAccessibilityAction(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat.getOrCreateAccessibilityDelegateCompat(android.view.View):androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
        // invoke: androidx.core.view.ViewCompat.removeActionWithId(int, android.view.View):void
        // invoke: androidx.core.view.ViewCompat.getActionList(android.view.View):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.notifyViewAccessibilityStateChangedIfNeeded(android.view.View, int):void
    }
    public static addKeyboardNavigationClusters(android.view.View, java.util.Collection, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.addKeyboardNavigationClusters(java.util.Collection, int):void
    }
    public static addOnUnhandledKeyEventListener(android.view.View, androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // invoke: androidx.core.view.ViewCompat$CompatImplApi28.addOnUnhandledKeyEventListener(android.view.View, androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.registerListeningView(android.view.View):void
    }
    public static animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat
        // type-ref: androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.core.view.ViewCompat->sViewPropertyAnimatorMap:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat->sViewPropertyAnimatorMap:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat->sViewPropertyAnimatorMap:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat->sViewPropertyAnimatorMap:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.<init>(android.view.View):void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static bindTempDetach():void {
        // registers=4, insnsUnits=38, instructions=21, tries=1
        // const-string: "dispatchStartTemporaryDetach"
        // const-string: "dispatchFinishTemporaryDetach"
        // const-string: "ViewCompat"
        // const-string: "Couldn't find method"
        // type-ref: android.view.View
        // type-ref: java.lang.Class[]
        // type-ref: android.view.View
        // type-ref: java.lang.Class[]
        // field-ref: androidx.core.view.ViewCompat->sDispatchStartTemporaryDetach:java.lang.reflect.Method
        // field-ref: androidx.core.view.ViewCompat->sDispatchFinishTemporaryDetach:java.lang.reflect.Method
        // field-ref: androidx.core.view.ViewCompat->sTempDetachBound:boolean
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static canScrollHorizontally(android.view.View, int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.canScrollHorizontally(int):boolean
    }
    public static canScrollVertically(android.view.View, int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.canScrollVertically(int):boolean
    }
    public static cancelDragAndDrop(android.view.View):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.cancelDragAndDrop():void
    }
    public static combineMeasuredStates(int, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.combineMeasuredStates(int, int):int
    }
    private static compatOffsetLeftAndRight(android.view.View, int):void {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: android.view.View.offsetLeftAndRight(int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.core.view.ViewCompat.tickleInvalidationFlag(android.view.View):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.core.view.ViewCompat.tickleInvalidationFlag(android.view.View):void
    }
    private static compatOffsetTopAndBottom(android.view.View, int):void {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: android.view.View.offsetTopAndBottom(int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.core.view.ViewCompat.tickleInvalidationFlag(android.view.View):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.core.view.ViewCompat.tickleInvalidationFlag(android.view.View):void
    }
    public static computeSystemWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat, android.graphics.Rect):androidx.core.view.WindowInsetsCompat {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$Api21Impl.computeSystemWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat, android.graphics.Rect):androidx.core.view.WindowInsetsCompat
    }
    public static dispatchApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
        // invoke: android.view.View.dispatchApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets
        // invoke: android.view.WindowInsets.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
    }
    public static dispatchFinishTemporaryDetach(android.view.View):void {
        // registers=3, insnsUnits=41, instructions=21, tries=1
        // const-string: "ViewCompat"
        // const-string: "Error calling dispatchFinishTemporaryDetach"
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sTempDetachBound:boolean
        // field-ref: androidx.core.view.ViewCompat->sDispatchFinishTemporaryDetach:java.lang.reflect.Method
        // invoke: android.view.View.dispatchFinishTemporaryDetach():void
        // invoke: androidx.core.view.ViewCompat.bindTempDetach():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.view.View.onFinishTemporaryDetach():void
    }
    public static dispatchNestedFling(android.view.View, float, float, boolean):boolean {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.dispatchNestedFling(float, float, boolean):boolean
        // invoke: androidx.core.view.NestedScrollingChild.dispatchNestedFling(float, float, boolean):boolean
    }
    public static dispatchNestedPreFling(android.view.View, float, float):boolean {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.dispatchNestedPreFling(float, float):boolean
        // invoke: androidx.core.view.NestedScrollingChild.dispatchNestedPreFling(float, float):boolean
    }
    public static dispatchNestedPreScroll(android.view.View, int, int, int[], int[]):boolean {
        // registers=7, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.dispatchNestedPreScroll(int, int, int[], int[]):boolean
        // invoke: androidx.core.view.NestedScrollingChild.dispatchNestedPreScroll(int, int, int[], int[]):boolean
    }
    public static dispatchNestedPreScroll(android.view.View, int, int, int[], int[], int):boolean {
        // registers=13, insnsUnits=26, instructions=18, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild2
        // type-ref: androidx.core.view.NestedScrollingChild2
        // invoke: androidx.core.view.NestedScrollingChild2.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
        // invoke: androidx.core.view.ViewCompat.dispatchNestedPreScroll(android.view.View, int, int, int[], int[]):boolean
    }
    public static dispatchNestedScroll(android.view.View, int, int, int, int, int[], int, int[]):void {
        // registers=18, insnsUnits=25, instructions=16, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild3
        // type-ref: androidx.core.view.NestedScrollingChild3
        // invoke: androidx.core.view.NestedScrollingChild3.dispatchNestedScroll(int, int, int, int, int[], int, int[]):void
        // invoke: androidx.core.view.ViewCompat.dispatchNestedScroll(android.view.View, int, int, int, int, int[], int):boolean
    }
    public static dispatchNestedScroll(android.view.View, int, int, int, int, int[]):boolean {
        // registers=13, insnsUnits=30, instructions=20, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.dispatchNestedScroll(int, int, int, int, int[]):boolean
        // invoke: androidx.core.view.NestedScrollingChild.dispatchNestedScroll(int, int, int, int, int[]):boolean
    }
    public static dispatchNestedScroll(android.view.View, int, int, int, int, int[], int):boolean {
        // registers=15, insnsUnits=27, instructions=19, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild2
        // type-ref: androidx.core.view.NestedScrollingChild2
        // invoke: androidx.core.view.NestedScrollingChild2.dispatchNestedScroll(int, int, int, int, int[], int):boolean
        // invoke: androidx.core.view.ViewCompat.dispatchNestedScroll(android.view.View, int, int, int, int, int[]):boolean
    }
    public static dispatchStartTemporaryDetach(android.view.View):void {
        // registers=3, insnsUnits=41, instructions=21, tries=1
        // const-string: "ViewCompat"
        // const-string: "Error calling dispatchStartTemporaryDetach"
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sTempDetachBound:boolean
        // field-ref: androidx.core.view.ViewCompat->sDispatchStartTemporaryDetach:java.lang.reflect.Method
        // invoke: android.view.View.dispatchStartTemporaryDetach():void
        // invoke: androidx.core.view.ViewCompat.bindTempDetach():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.view.View.onStartTemporaryDetach():void
    }
    static dispatchUnhandledKeyEventBeforeCallback(android.view.View, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.at(android.view.View):androidx.core.view.ViewCompat$UnhandledKeyEventManager
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.dispatch(android.view.View, android.view.KeyEvent):boolean
    }
    static dispatchUnhandledKeyEventBeforeHierarchy(android.view.View, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.at(android.view.View):androidx.core.view.ViewCompat$UnhandledKeyEventManager
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.preDispatch(android.view.KeyEvent):boolean
    }
    public static enableAccessibleClickableSpanSupport(android.view.View):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat.getOrCreateAccessibilityDelegateCompat(android.view.View):androidx.core.view.AccessibilityDelegateCompat
    }
    public static generateViewId():int {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sNextGeneratedId:java.util.concurrent.atomic.AtomicInteger
        // invoke: android.view.View.generateViewId():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.compareAndSet(int, int):boolean
    }
    public static getAccessibilityDelegate(android.view.View):androidx.core.view.AccessibilityDelegateCompat {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // type-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter
        // type-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter
        // type-ref: androidx.core.view.AccessibilityDelegateCompat
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.ViewCompat.getAccessibilityDelegateInternal(android.view.View):android.view.View$AccessibilityDelegate
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>(android.view.View$AccessibilityDelegate):void
    }
    private static getAccessibilityDelegateInternal(android.view.View):android.view.View$AccessibilityDelegate {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getAccessibilityDelegate():android.view.View$AccessibilityDelegate
        // invoke: androidx.core.view.ViewCompat.getAccessibilityDelegateThroughReflection(android.view.View):android.view.View$AccessibilityDelegate
    }
    private static getAccessibilityDelegateThroughReflection(android.view.View):android.view.View$AccessibilityDelegate {
        // registers=5, insnsUnits=45, instructions=26, tries=2
        // const-string: "mAccessibilityDelegate"
        // type-ref: android.view.View
        // type-ref: android.view.View$AccessibilityDelegate
        // type-ref: android.view.View$AccessibilityDelegate
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateCheckFailed:boolean
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateField:java.lang.reflect.Field
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateField:java.lang.reflect.Field
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateCheckFailed:boolean
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateField:java.lang.reflect.Field
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityDelegateCheckFailed:boolean
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
    public static getAccessibilityLiveRegion(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getAccessibilityLiveRegion():int
    }
    public static getAccessibilityNodeProvider(android.view.View):androidx.core.view.accessibility.AccessibilityNodeProviderCompat {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getAccessibilityNodeProvider():android.view.accessibility.AccessibilityNodeProvider
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.<init>(java.lang.Object):void
    }
    public static getAccessibilityPaneTitle(android.view.View):java.lang.CharSequence {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.CharSequence
        // invoke: androidx.core.view.ViewCompat.paneTitleProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.get(android.view.View):java.lang.Object
    }
    private static getActionList(android.view.View):java.util.List {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.R$id->tag_accessibility_actions:int
        // field-ref: androidx.core.R$id->tag_accessibility_actions:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
    }
    public static getAlpha(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getAlpha():float
    }
    private static getAvailableActionIdFromResources(android.view.View, java.lang.CharSequence):int {
        // registers=10, insnsUnits=89, instructions=54, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: androidx.core.view.ViewCompat->ACCESSIBILITY_ACTIONS_RESOURCE_IDS:int[]
        // invoke: androidx.core.view.ViewCompat.getActionList(android.view.View):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getLabel():java.lang.CharSequence
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
    }
    public static getBackgroundTintList(android.view.View):android.content.res.ColorStateList {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.TintableBackgroundView
        // type-ref: androidx.core.view.TintableBackgroundView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getBackgroundTintList():android.content.res.ColorStateList
        // invoke: androidx.core.view.TintableBackgroundView.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public static getBackgroundTintMode(android.view.View):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.TintableBackgroundView
        // type-ref: androidx.core.view.TintableBackgroundView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getBackgroundTintMode():android.graphics.PorterDuff$Mode
        // invoke: androidx.core.view.TintableBackgroundView.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    public static getClipBounds(android.view.View):android.graphics.Rect {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getClipBounds():android.graphics.Rect
    }
    public static getDisplay(android.view.View):android.view.Display {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getDisplay():android.view.Display
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
    }
    public static getElevation(android.view.View):float {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getElevation():float
    }
    private static getEmptyTempRect():android.graphics.Rect {
        // registers=2, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: androidx.core.view.ViewCompat->sThreadLocalRect:java.lang.ThreadLocal
        // field-ref: androidx.core.view.ViewCompat->sThreadLocalRect:java.lang.ThreadLocal
        // field-ref: androidx.core.view.ViewCompat->sThreadLocalRect:java.lang.ThreadLocal
        // field-ref: androidx.core.view.ViewCompat->sThreadLocalRect:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.graphics.Rect.setEmpty():void
    }
    private static getFallback(android.view.View):androidx.core.view.OnReceiveContentViewBehavior {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: androidx.core.view.OnReceiveContentViewBehavior
        // type-ref: androidx.core.view.OnReceiveContentViewBehavior
        // field-ref: androidx.core.view.ViewCompat->NO_OP_ON_RECEIVE_CONTENT_VIEW_BEHAVIOR:androidx.core.view.OnReceiveContentViewBehavior
    }
    public static getFitsSystemWindows(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getFitsSystemWindows():boolean
    }
    public static getImportantForAccessibility(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getImportantForAccessibility():int
    }
    public static getImportantForAutofill(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getImportantForAutofill():int
    }
    public static getLabelFor(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getLabelFor():int
    }
    public static getLayerType(android.view.View):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getLayerType():int
    }
    public static getLayoutDirection(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getLayoutDirection():int
    }
    public static getMatrix(android.view.View):android.graphics.Matrix {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
    }
    public static getMeasuredHeightAndState(android.view.View):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getMeasuredHeightAndState():int
    }
    public static getMeasuredState(android.view.View):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getMeasuredState():int
    }
    public static getMeasuredWidthAndState(android.view.View):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getMeasuredWidthAndState():int
    }
    public static getMinimumHeight(android.view.View):int {
        // registers=4, insnsUnits=48, instructions=26, tries=2
        // const-string: "mMinHeight"
        // type-ref: android.view.View
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sMinHeightFieldFetched:boolean
        // field-ref: androidx.core.view.ViewCompat->sMinHeightField:java.lang.reflect.Field
        // field-ref: androidx.core.view.ViewCompat->sMinHeightFieldFetched:boolean
        // field-ref: androidx.core.view.ViewCompat->sMinHeightField:java.lang.reflect.Field
        // invoke: android.view.View.getMinimumHeight():int
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public static getMinimumWidth(android.view.View):int {
        // registers=4, insnsUnits=48, instructions=26, tries=2
        // const-string: "mMinWidth"
        // type-ref: android.view.View
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sMinWidthFieldFetched:boolean
        // field-ref: androidx.core.view.ViewCompat->sMinWidthField:java.lang.reflect.Field
        // field-ref: androidx.core.view.ViewCompat->sMinWidthFieldFetched:boolean
        // field-ref: androidx.core.view.ViewCompat->sMinWidthField:java.lang.reflect.Field
        // invoke: android.view.View.getMinimumWidth():int
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public static getNextClusterForwardId(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getNextClusterForwardId():int
    }
    public static getOnReceiveContentMimeTypes(android.view.View):java.lang.String[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // field-ref: androidx.core.R$id->tag_on_receive_content_mime_types:int
        // invoke: android.view.View.getTag(int):java.lang.Object
    }
    static getOrCreateAccessibilityDelegateCompat(android.view.View):androidx.core.view.AccessibilityDelegateCompat {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.ViewCompat.getAccessibilityDelegate(android.view.View):androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
        // invoke: androidx.core.view.ViewCompat.setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void
    }
    public static getOverScrollMode(android.view.View):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getOverScrollMode():int
    }
    public static getPaddingEnd(android.view.View):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getPaddingEnd():int
        // invoke: android.view.View.getPaddingRight():int
    }
    public static getPaddingStart(android.view.View):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getPaddingStart():int
        // invoke: android.view.View.getPaddingLeft():int
    }
    public static getParentForAccessibility(android.view.View):android.view.ViewParent {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getParentForAccessibility():android.view.ViewParent
        // invoke: android.view.View.getParent():android.view.ViewParent
    }
    public static getPivotX(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getPivotX():float
    }
    public static getPivotY(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getPivotY():float
    }
    public static getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$Api23Impl.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.ViewCompat$Api21Impl.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
    }
    public static getRotation(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getRotation():float
    }
    public static getRotationX(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getRotationX():float
    }
    public static getRotationY(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getRotationY():float
    }
    public static getScaleX(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getScaleX():float
    }
    public static getScaleY(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getScaleY():float
    }
    public static getScrollIndicators(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getScrollIndicators():int
    }
    public static final getStateDescription(android.view.View):java.lang.CharSequence {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.CharSequence
        // invoke: androidx.core.view.ViewCompat.stateDescriptionProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.get(android.view.View):java.lang.Object
    }
    public static getSystemGestureExclusionRects(android.view.View):java.util.List {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getSystemGestureExclusionRects():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static getTransitionName(android.view.View):java.lang.String {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sTransitionNameMap:java.util.WeakHashMap
        // invoke: android.view.View.getTransitionName():java.lang.String
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
    }
    public static getTranslationX(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getTranslationX():float
    }
    public static getTranslationY(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getTranslationY():float
    }
    public static getTranslationZ(android.view.View):float {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getTranslationZ():float
    }
    public static getWindowInsetsController(android.view.View):androidx.core.view.WindowInsetsControllerCompat {
        // registers=4, insnsUnits=45, instructions=25, tries=0
        // type-ref: android.content.ContextWrapper
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.content.ContextWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$Api30Impl.getWindowInsetsController(android.view.View):androidx.core.view.WindowInsetsControllerCompat
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: androidx.core.view.WindowCompat.getInsetsController(android.view.Window, android.view.View):androidx.core.view.WindowInsetsControllerCompat
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
    }
    public static getWindowSystemUiVisibility(android.view.View):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getWindowSystemUiVisibility():int
    }
    public static getX(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getX():float
    }
    public static getY(android.view.View):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getY():float
    }
    public static getZ(android.view.View):float {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getZ():float
    }
    public static hasAccessibilityDelegate(android.view.View):boolean {
        // registers=1, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.core.view.ViewCompat.getAccessibilityDelegateInternal(android.view.View):android.view.View$AccessibilityDelegate
    }
    public static hasExplicitFocusable(android.view.View):boolean {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.hasExplicitFocusable():boolean
        // invoke: android.view.View.hasFocusable():boolean
    }
    public static hasNestedScrollingParent(android.view.View):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.hasNestedScrollingParent():boolean
        // invoke: androidx.core.view.NestedScrollingChild.hasNestedScrollingParent():boolean
    }
    public static hasNestedScrollingParent(android.view.View, int):boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild2
        // type-ref: androidx.core.view.NestedScrollingChild2
        // invoke: androidx.core.view.NestedScrollingChild2.hasNestedScrollingParent(int):boolean
        // invoke: androidx.core.view.ViewCompat.hasNestedScrollingParent(android.view.View):boolean
    }
    public static hasOnClickListeners(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.hasOnClickListeners():boolean
    }
    public static hasOverlappingRendering(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.hasOverlappingRendering():boolean
    }
    public static hasTransientState(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.hasTransientState():boolean
    }
    public static isAccessibilityHeading(android.view.View):boolean {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Boolean
        // invoke: androidx.core.view.ViewCompat.accessibilityHeadingProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.get(android.view.View):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isAttachedToWindow(android.view.View):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isAttachedToWindow():boolean
        // invoke: android.view.View.getWindowToken():android.os.IBinder
    }
    public static isFocusedByDefault(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isFocusedByDefault():boolean
    }
    public static isImportantForAccessibility(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isImportantForAccessibility():boolean
    }
    public static isImportantForAutofill(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isImportantForAutofill():boolean
    }
    public static isInLayout(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isInLayout():boolean
    }
    public static isKeyboardNavigationCluster(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isKeyboardNavigationCluster():boolean
    }
    public static isLaidOut(android.view.View):boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isLaidOut():boolean
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
    }
    public static isLayoutDirectionResolved(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isLayoutDirectionResolved():boolean
    }
    public static isNestedScrollingEnabled(android.view.View):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isNestedScrollingEnabled():boolean
        // invoke: androidx.core.view.NestedScrollingChild.isNestedScrollingEnabled():boolean
    }
    public static isOpaque(android.view.View):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.isOpaque():boolean
    }
    public static isPaddingRelative(android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.isPaddingRelative():boolean
    }
    public static isScreenReaderFocusable(android.view.View):boolean {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Boolean
        // invoke: androidx.core.view.ViewCompat.screenReaderFocusableProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.get(android.view.View):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static jumpDrawablesToCurrentState(android.view.View):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.jumpDrawablesToCurrentState():void
    }
    public static keyboardNavigationClusterSearch(android.view.View, android.view.View, int):android.view.View {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.keyboardNavigationClusterSearch(android.view.View, int):android.view.View
    }
    static notifyViewAccessibilityStateChangedIfNeeded(android.view.View, int):void {
        // registers=6, insnsUnits=166, instructions=80, tries=1
        // const-string: "accessibility"
        // const-string: " does not fully implement ViewParent"
        // const-string: "ViewCompat"
        // type-ref: android.view.accessibility.AccessibilityManager
        // type-ref: java.lang.StringBuilder
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.accessibility.AccessibilityManager.isEnabled():boolean
        // invoke: androidx.core.view.ViewCompat.getAccessibilityPaneTitle(android.view.View):java.lang.CharSequence
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.core.view.ViewCompat.getAccessibilityLiveRegion(android.view.View):int
        // invoke: android.view.accessibility.AccessibilityEvent.obtain():android.view.accessibility.AccessibilityEvent
        // invoke: android.view.View.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.accessibility.AccessibilityEvent.setEventType(int):void
        // invoke: android.view.accessibility.AccessibilityEvent.setContentChangeTypes(int):void
        // invoke: android.view.accessibility.AccessibilityEvent.setSource(android.view.View):void
        // invoke: android.view.View.onPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.accessibility.AccessibilityEvent.getText():java.util.List
        // invoke: androidx.core.view.ViewCompat.getAccessibilityPaneTitle(android.view.View):java.lang.CharSequence
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.view.accessibility.AccessibilityManager.sendAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.notifySubtreeAccessibilityStateChanged(android.view.View, android.view.View, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.view.accessibility.AccessibilityEvent.obtain():android.view.accessibility.AccessibilityEvent
        // invoke: android.view.accessibility.AccessibilityEvent.setEventType(int):void
        // invoke: android.view.accessibility.AccessibilityEvent.setContentChangeTypes(int):void
        // invoke: android.view.accessibility.AccessibilityEvent.getText():java.util.List
        // invoke: androidx.core.view.ViewCompat.getAccessibilityPaneTitle(android.view.View):java.lang.CharSequence
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.setViewImportanceForAccessibilityIfNeeded(android.view.View):void
        // invoke: android.view.View.sendAccessibilityEventUnchecked(android.view.accessibility.AccessibilityEvent):void
    }
    public static offsetLeftAndRight(android.view.View, int):void {
        // registers=8, insnsUnits=110, instructions=55, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.offsetLeftAndRight(int):void
        // invoke: androidx.core.view.ViewCompat.getEmptyTempRect():android.graphics.Rect
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.intersects(int, int, int, int):boolean
        // invoke: androidx.core.view.ViewCompat.compatOffsetLeftAndRight(android.view.View, int):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.intersect(int, int, int, int):boolean
        // invoke: android.view.View.invalidate(android.graphics.Rect):void
        // invoke: androidx.core.view.ViewCompat.compatOffsetLeftAndRight(android.view.View, int):void
    }
    public static offsetTopAndBottom(android.view.View, int):void {
        // registers=8, insnsUnits=110, instructions=55, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.offsetTopAndBottom(int):void
        // invoke: androidx.core.view.ViewCompat.getEmptyTempRect():android.graphics.Rect
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.intersects(int, int, int, int):boolean
        // invoke: androidx.core.view.ViewCompat.compatOffsetTopAndBottom(android.view.View, int):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.intersect(int, int, int, int):boolean
        // invoke: android.view.View.invalidate(android.graphics.Rect):void
        // invoke: androidx.core.view.ViewCompat.compatOffsetTopAndBottom(android.view.View, int):void
    }
    public static onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
        // invoke: android.view.View.onApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets
        // invoke: android.view.WindowInsets.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
    }
    public static onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
    }
    public static onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.unwrap():android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.View.onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void
    }
    public static onPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.onPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
    }
    private static paneTitleProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.view.ViewCompat$3
        // type-ref: java.lang.CharSequence
        // field-ref: androidx.core.R$id->tag_accessibility_pane_title:int
        // invoke: androidx.core.view.ViewCompat$3.<init>(int, java.lang.Class, int, int):void
    }
    public static performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.performAccessibilityAction(int, android.os.Bundle):boolean
    }
    public static performReceiveContent(android.view.View, androidx.core.view.ContentInfoCompat):androidx.core.view.ContentInfoCompat {
        // registers=5, insnsUnits=98, instructions=47, tries=0
        // const-string: "ViewCompat"
        // const-string: "performReceiveContent: "
        // const-string: ", view="
        // const-string: "["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.OnReceiveContentListener
        // field-ref: androidx.core.R$id->tag_on_receive_content_listener:int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.View.getId():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.core.view.OnReceiveContentListener.onReceiveContent(android.view.View, androidx.core.view.ContentInfoCompat):androidx.core.view.ContentInfoCompat
        // invoke: androidx.core.view.ViewCompat.getFallback(android.view.View):androidx.core.view.OnReceiveContentViewBehavior
        // invoke: androidx.core.view.OnReceiveContentViewBehavior.onReceiveContent(androidx.core.view.ContentInfoCompat):androidx.core.view.ContentInfoCompat
        // invoke: androidx.core.view.ViewCompat.getFallback(android.view.View):androidx.core.view.OnReceiveContentViewBehavior
        // invoke: androidx.core.view.OnReceiveContentViewBehavior.onReceiveContent(androidx.core.view.ContentInfoCompat):androidx.core.view.ContentInfoCompat
    }
    public static postInvalidateOnAnimation(android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.postInvalidateOnAnimation():void
        // invoke: android.view.View.postInvalidate():void
    }
    public static postInvalidateOnAnimation(android.view.View, int, int, int, int):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.postInvalidateOnAnimation(int, int, int, int):void
        // invoke: android.view.View.postInvalidate(int, int, int, int):void
    }
    public static postOnAnimation(android.view.View, java.lang.Runnable):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.postOnAnimation(java.lang.Runnable):void
        // invoke: android.animation.ValueAnimator.getFrameDelay():long
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
    }
    public static postOnAnimationDelayed(android.view.View, java.lang.Runnable, long):void {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.postOnAnimationDelayed(java.lang.Runnable, long):void
        // invoke: android.animation.ValueAnimator.getFrameDelay():long
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
    }
    public static removeAccessibilityAction(android.view.View, int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat.removeActionWithId(int, android.view.View):void
        // invoke: androidx.core.view.ViewCompat.notifyViewAccessibilityStateChangedIfNeeded(android.view.View, int):void
    }
    private static removeActionWithId(int, android.view.View):void {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // invoke: androidx.core.view.ViewCompat.getActionList(android.view.View):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public static removeOnUnhandledKeyEventListener(android.view.View, androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // invoke: androidx.core.view.ViewCompat$CompatImplApi28.removeOnUnhandledKeyEventListener(android.view.View, androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.core.view.ViewCompat$UnhandledKeyEventManager.unregisterListeningView(android.view.View):void
    }
    public static replaceAccessibilityAction(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat, java.lang.CharSequence, androidx.core.view.accessibility.AccessibilityViewCommand):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
        // invoke: androidx.core.view.ViewCompat.removeAccessibilityAction(android.view.View, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.createReplacementAction(java.lang.CharSequence, androidx.core.view.accessibility.AccessibilityViewCommand):androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // invoke: androidx.core.view.ViewCompat.addAccessibilityAction(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
    }
    public static requestApplyInsets(android.view.View):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.requestApplyInsets():void
        // invoke: android.view.View.requestFitSystemWindows():void
    }
    public static requireViewById(android.view.View, int):android.view.View {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "ID does not reference a View inside this View"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.requireViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static resolveSizeAndState(int, int, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
    }
    public static restoreDefaultFocus(android.view.View):boolean {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.restoreDefaultFocus():boolean
        // invoke: android.view.View.requestFocus():boolean
    }
    public static saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void {
        // registers=9, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$Api29Impl.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
    }
    private static screenReaderFocusableProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.core.view.ViewCompat$2
        // type-ref: java.lang.Boolean
        // field-ref: androidx.core.R$id->tag_screen_reader_focusable:int
        // invoke: androidx.core.view.ViewCompat$2.<init>(int, java.lang.Class, int):void
    }
    public static setAccessibilityDelegate(android.view.View, androidx.core.view.AccessibilityDelegateCompat):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter
        // type-ref: androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.ViewCompat.getAccessibilityDelegateInternal(android.view.View):android.view.View$AccessibilityDelegate
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
        // invoke: androidx.core.view.AccessibilityDelegateCompat.getBridge():android.view.View$AccessibilityDelegate
        // invoke: android.view.View.setAccessibilityDelegate(android.view.View$AccessibilityDelegate):void
    }
    public static setAccessibilityHeading(android.view.View, boolean):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.core.view.ViewCompat.accessibilityHeadingProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.set(android.view.View, java.lang.Object):void
    }
    public static setAccessibilityLiveRegion(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setAccessibilityLiveRegion(int):void
    }
    public static setAccessibilityPaneTitle(android.view.View, java.lang.CharSequence):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityPaneVisibilityManager:androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager
        // field-ref: androidx.core.view.ViewCompat->sAccessibilityPaneVisibilityManager:androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager
        // invoke: androidx.core.view.ViewCompat.paneTitleProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.set(android.view.View, java.lang.Object):void
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.addAccessibilityPane(android.view.View):void
        // invoke: androidx.core.view.ViewCompat$AccessibilityPaneVisibilityManager.removeAccessibilityPane(android.view.View):void
    }
    public static setActivated(android.view.View, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setActivated(boolean):void
    }
    public static setAlpha(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setAlpha(float):void
    }
    public static setAutofillHints(android.view.View, java.lang.String[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setAutofillHints(java.lang.String[]):void
    }
    public static setBackground(android.view.View, android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
        // invoke: android.view.View.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public static setBackgroundTintList(android.view.View, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=64, instructions=33, tries=0
        // type-ref: androidx.core.view.TintableBackgroundView
        // type-ref: androidx.core.view.TintableBackgroundView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setBackgroundTintList(android.content.res.ColorStateList):void
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: android.view.View.getBackgroundTintList():android.content.res.ColorStateList
        // invoke: android.view.View.getBackgroundTintMode():android.graphics.PorterDuff$Mode
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.view.View.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.view.TintableBackgroundView.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public static setBackgroundTintMode(android.view.View, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=64, instructions=33, tries=0
        // type-ref: androidx.core.view.TintableBackgroundView
        // type-ref: androidx.core.view.TintableBackgroundView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setBackgroundTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: android.view.View.getBackgroundTintList():android.content.res.ColorStateList
        // invoke: android.view.View.getBackgroundTintMode():android.graphics.PorterDuff$Mode
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.view.View.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.view.TintableBackgroundView.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    public static setChildrenDrawingOrderEnabled(android.view.ViewGroup, boolean):void {
        // registers=10, insnsUnits=67, instructions=36, tries=2
        // const-string: "Unable to invoke childrenDrawingOrderEnabled"
        // const-string: "ViewCompat"
        // const-string: "setChildrenDrawingOrderEnabled"
        // const-string: "Unable to find childrenDrawingOrderEnabled"
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.core.view.ViewCompat->sChildrenDrawingOrderMethod:java.lang.reflect.Method
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.core.view.ViewCompat->sChildrenDrawingOrderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.view.ViewCompat->sChildrenDrawingOrderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.view.ViewCompat->sChildrenDrawingOrderMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static setClipBounds(android.view.View, android.graphics.Rect):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setClipBounds(android.graphics.Rect):void
    }
    public static setElevation(android.view.View, float):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setElevation(float):void
    }
    public static setFitsSystemWindows(android.view.View, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setFitsSystemWindows(boolean):void
    }
    public static setFocusedByDefault(android.view.View, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setFocusedByDefault(boolean):void
    }
    public static setHasTransientState(android.view.View, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setHasTransientState(boolean):void
    }
    public static setImportantForAccessibility(android.view.View, int):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setImportantForAccessibility(int):void
        // invoke: android.view.View.setImportantForAccessibility(int):void
    }
    public static setImportantForAutofill(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setImportantForAutofill(int):void
    }
    public static setKeyboardNavigationCluster(android.view.View, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setKeyboardNavigationCluster(boolean):void
    }
    public static setLabelFor(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setLabelFor(int):void
    }
    public static setLayerPaint(android.view.View, android.graphics.Paint):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setLayerPaint(android.graphics.Paint):void
        // invoke: android.view.View.getLayerType():int
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
        // invoke: android.view.View.invalidate():void
    }
    public static setLayerType(android.view.View, int, android.graphics.Paint):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
    }
    public static setLayoutDirection(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setLayoutDirection(int):void
    }
    public static setNestedScrollingEnabled(android.view.View, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setNestedScrollingEnabled(boolean):void
        // invoke: androidx.core.view.NestedScrollingChild.setNestedScrollingEnabled(boolean):void
    }
    public static setNextClusterForwardId(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setNextClusterForwardId(int):void
    }
    public static setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat$Api21Impl.setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void
    }
    public static setOnReceiveContentListener(android.view.View, java.lang.String[], androidx.core.view.OnReceiveContentListener):void {
        // registers=9, insnsUnits=77, instructions=42, tries=0
        // const-string: "When the listener is set, MIME types must also be set"
        // const-string: "*"
        // const-string: "A MIME type set here must not start with *: "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.R$id->tag_on_receive_content_mime_types:int
        // field-ref: androidx.core.R$id->tag_on_receive_content_listener:int
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
    }
    public static setOverScrollMode(android.view.View, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setOverScrollMode(int):void
    }
    public static setPaddingRelative(android.view.View, int, int, int, int):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setPaddingRelative(int, int, int, int):void
        // invoke: android.view.View.setPadding(int, int, int, int):void
    }
    public static setPivotX(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setPivotX(float):void
    }
    public static setPivotY(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setPivotY(float):void
    }
    public static setPointerIcon(android.view.View, androidx.core.view.PointerIconCompat):void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: android.view.PointerIcon
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.PointerIconCompat.getPointerIcon():java.lang.Object
        // invoke: android.view.View.setPointerIcon(android.view.PointerIcon):void
    }
    public static setRotation(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setRotation(float):void
    }
    public static setRotationX(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setRotationX(float):void
    }
    public static setRotationY(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setRotationY(float):void
    }
    public static setSaveFromParentEnabled(android.view.View, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setSaveFromParentEnabled(boolean):void
    }
    public static setScaleX(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setScaleX(float):void
    }
    public static setScaleY(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setScaleY(float):void
    }
    public static setScreenReaderFocusable(android.view.View, boolean):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.core.view.ViewCompat.screenReaderFocusableProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.set(android.view.View, java.lang.Object):void
    }
    public static setScrollIndicators(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setScrollIndicators(int):void
    }
    public static setScrollIndicators(android.view.View, int, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setScrollIndicators(int, int):void
    }
    public static setStateDescription(android.view.View, java.lang.CharSequence):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.ViewCompat.stateDescriptionProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.set(android.view.View, java.lang.Object):void
    }
    public static setSystemGestureExclusionRects(android.view.View, java.util.List):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setSystemGestureExclusionRects(java.util.List):void
    }
    public static setTooltipText(android.view.View, java.lang.CharSequence):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setTooltipText(java.lang.CharSequence):void
    }
    public static setTransitionName(android.view.View, java.lang.String):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat->sTransitionNameMap:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat->sTransitionNameMap:java.util.WeakHashMap
        // field-ref: androidx.core.view.ViewCompat->sTransitionNameMap:java.util.WeakHashMap
        // invoke: android.view.View.setTransitionName(java.lang.String):void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static setTranslationX(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setTranslationX(float):void
    }
    public static setTranslationY(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setTranslationY(float):void
    }
    public static setTranslationZ(android.view.View, float):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setTranslationZ(float):void
    }
    private static setViewImportanceForAccessibilityIfNeeded(android.view.View):void {
        // registers=4, insnsUnits=39, instructions=22, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: androidx.core.view.ViewCompat.getImportantForAccessibility(android.view.View):int
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.core.view.ViewCompat.getImportantForAccessibility(android.view.View):int
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
    public static setWindowInsetsAnimationCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.setCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void
    }
    public static setX(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setX(float):void
    }
    public static setY(android.view.View, float):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setY(float):void
    }
    public static setZ(android.view.View, float):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setZ(float):void
    }
    public static startDragAndDrop(android.view.View, android.content.ClipData, android.view.View$DragShadowBuilder, java.lang.Object, int):boolean {
        // registers=7, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.startDragAndDrop(android.content.ClipData, android.view.View$DragShadowBuilder, java.lang.Object, int):boolean
        // invoke: android.view.View.startDrag(android.content.ClipData, android.view.View$DragShadowBuilder, java.lang.Object, int):boolean
    }
    public static startNestedScroll(android.view.View, int):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.startNestedScroll(int):boolean
        // invoke: androidx.core.view.NestedScrollingChild.startNestedScroll(int):boolean
    }
    public static startNestedScroll(android.view.View, int, int):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild2
        // type-ref: androidx.core.view.NestedScrollingChild2
        // invoke: androidx.core.view.NestedScrollingChild2.startNestedScroll(int, int):boolean
        // invoke: androidx.core.view.ViewCompat.startNestedScroll(android.view.View, int):boolean
    }
    private static stateDescriptionProperty():androidx.core.view.ViewCompat$AccessibilityViewProperty {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.view.ViewCompat$4
        // type-ref: java.lang.CharSequence
        // field-ref: androidx.core.R$id->tag_state_description:int
        // invoke: androidx.core.view.ViewCompat$4.<init>(int, java.lang.Class, int, int):void
    }
    public static stopNestedScroll(android.view.View):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild
        // type-ref: androidx.core.view.NestedScrollingChild
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.stopNestedScroll():void
        // invoke: androidx.core.view.NestedScrollingChild.stopNestedScroll():void
    }
    public static stopNestedScroll(android.view.View, int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.core.view.NestedScrollingChild2
        // type-ref: androidx.core.view.NestedScrollingChild2
        // invoke: androidx.core.view.NestedScrollingChild2.stopNestedScroll(int):void
        // invoke: androidx.core.view.ViewCompat.stopNestedScroll(android.view.View):void
    }
    private static tickleInvalidationFlag(android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: android.view.View.getTranslationY():float
        // invoke: android.view.View.setTranslationY(float):void
        // invoke: android.view.View.setTranslationY(float):void
    }
    public static updateDragShadow(android.view.View, android.view.View$DragShadowBuilder):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.updateDragShadow(android.view.View$DragShadowBuilder):void
    }
}
