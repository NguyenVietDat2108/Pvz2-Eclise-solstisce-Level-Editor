package androidx.customview.widget;
// SourceFile: ExploreByTouchHelper.java from classes.dex
public abstract class ExploreByTouchHelper extends androidx.core.view.AccessibilityDelegateCompat {
    private static final java.lang.String DEFAULT_CLASS_NAME;
    public static final int HOST_ID;
    public static final int INVALID_ID;
    private static final android.graphics.Rect INVALID_PARENT_BOUNDS;
    private static final androidx.customview.widget.FocusStrategy$BoundsAdapter NODE_ADAPTER;
    private static final androidx.customview.widget.FocusStrategy$CollectionAdapter SPARSE_VALUES_ADAPTER;
    int mAccessibilityFocusedVirtualViewId;
    private final android.view.View mHost;
    private int mHoveredVirtualViewId;
    int mKeyboardFocusedVirtualViewId;
    private final android.view.accessibility.AccessibilityManager mManager;
    private androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider mNodeProvider;
    private final int[] mTempGlobalRect;
    private final android.graphics.Rect mTempParentRect;
    private final android.graphics.Rect mTempScreenRect;
    private final android.graphics.Rect mTempVisibleRect;

    static <clinit>():void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: androidx.customview.widget.ExploreByTouchHelper$1
        // type-ref: androidx.customview.widget.ExploreByTouchHelper$2
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->INVALID_PARENT_BOUNDS:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->NODE_ADAPTER:androidx.customview.widget.FocusStrategy$BoundsAdapter
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->SPARSE_VALUES_ADAPTER:androidx.customview.widget.FocusStrategy$CollectionAdapter
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper$1.<init>():void
        // invoke: androidx.customview.widget.ExploreByTouchHelper$2.<init>():void
    }
    public <init>(android.view.View):void {
        // registers=4, insnsUnits=77, instructions=37, tries=0
        // const-string: "accessibility"
        // const-string: "View may not be null"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: int[]
        // type-ref: android.view.accessibility.AccessibilityManager
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempParentRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempVisibleRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempGlobalRect:int[]
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHoveredVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.View.setFocusable(boolean):void
        // invoke: androidx.core.view.ViewCompat.getImportantForAccessibility(android.view.View):int
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private clearAccessibilityFocus(int):boolean {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.view.View.invalidate():void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.sendEventForVirtualView(int, int):boolean
    }
    private clickKeyboardFocusedVirtualView():boolean {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPerformActionForVirtualView(int, int, android.os.Bundle):boolean
    }
    private createEvent(int, int):android.view.accessibility.AccessibilityEvent {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createEventForChild(int, int):android.view.accessibility.AccessibilityEvent
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createEventForHost(int):android.view.accessibility.AccessibilityEvent
    }
    private createEventForChild(int, int):android.view.accessibility.AccessibilityEvent {
        // registers=6, insnsUnits=108, instructions=50, tries=0
        // const-string: "Callbacks must add text or a content description in populateEventForVirtualViewId()"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.view.accessibility.AccessibilityEvent.obtain(int):android.view.accessibility.AccessibilityEvent
        // invoke: androidx.customview.widget.ExploreByTouchHelper.obtainAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: android.view.accessibility.AccessibilityEvent.getText():java.util.List
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getText():java.lang.CharSequence
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getContentDescription():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityEvent.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isScrollable():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.setScrollable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isPassword():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.setPassword(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isEnabled():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.setEnabled(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isChecked():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.setChecked(boolean):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPopulateEventForVirtualView(int, android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.accessibility.AccessibilityEvent.getText():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.getContentDescription():java.lang.CharSequence
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getClassName():java.lang.CharSequence
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.setSource(android.view.accessibility.AccessibilityRecord, android.view.View, int):void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setPackageName(java.lang.CharSequence):void
    }
    private createEventForHost(int):android.view.accessibility.AccessibilityEvent {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.view.accessibility.AccessibilityEvent.obtain(int):android.view.accessibility.AccessibilityEvent
        // invoke: android.view.View.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
    }
    private createNodeForChild(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=9, insnsUnits=335, instructions=162, tries=0
        // const-string: "android.view.View"
        // const-string: "Callbacks must add text or a content description in populateNodeForVirtualViewId()"
        // const-string: "Callbacks must not add ACTION_CLEAR_ACCESSIBILITY_FOCUS in populateNodeForVirtualViewId()"
        // const-string: "Callbacks must not add ACTION_ACCESSIBILITY_FOCUS in populateNodeForVirtualViewId()"
        // const-string: "Callbacks must set parent bounds in populateNodeForVirtualViewId()"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->INVALID_PARENT_BOUNDS:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempParentRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempParentRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempGlobalRect:int[]
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->INVALID_PARENT_BOUNDS:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempParentRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempParentRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempParentRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat->mParentVirtualDescendantId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempGlobalRect:int[]
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempGlobalRect:int[]
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempVisibleRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempVisibleRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempGlobalRect:int[]
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempGlobalRect:int[]
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempVisibleRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mTempScreenRect:android.graphics.Rect
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.obtain():androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setEnabled(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setFocusable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBoundsInParent(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBoundsInScreen(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setParent(android.view.View):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPopulateNodeForVirtualView(int, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getText():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getContentDescription():java.lang.CharSequence
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInParent(android.graphics.Rect):void
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getActions():int
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setPackageName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setSource(android.view.View, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setAccessibilityFocused(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setAccessibilityFocused(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isFocusable():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setFocused(boolean):void
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInScreen(android.graphics.Rect):void
        // invoke: android.graphics.Rect.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInParent(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.obtain():androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setParent(android.view.View, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBoundsInParent(android.graphics.Rect):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPopulateNodeForVirtualView(int, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInParent(android.graphics.Rect):void
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.recycle():void
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: android.view.View.getLocalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: android.graphics.Rect.intersect(android.graphics.Rect):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBoundsInScreen(android.graphics.Rect):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.isVisibleToUser(android.graphics.Rect):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setVisibleToUser(boolean):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private createNodeForHost():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=7, insnsUnits=66, instructions=33, tries=0
        // const-string: "Views cannot have both real and virtual children"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Integer
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.obtain(android.view.View):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.ViewCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.getVisibleVirtualViews(java.util.List):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getChildCount():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addChild(android.view.View, int):void
    }
    private getAllNodes():androidx.collection.SparseArrayCompat {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.SparseArrayCompat
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.getVisibleVirtualViews(java.util.List):void
        // invoke: androidx.collection.SparseArrayCompat.<init>():void
        // invoke: java.util.List.size():int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createNodeForChild(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.collection.SparseArrayCompat.put(int, java.lang.Object):void
    }
    private getBoundsInParent(int, android.graphics.Rect):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.obtainAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInParent(android.graphics.Rect):void
    }
    private static guessPreviouslyFocusedRect(android.view.View, int, android.graphics.Rect):android.graphics.Rect {
        // registers=7, insnsUnits=50, instructions=26, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
    private isVisibleToUser(android.graphics.Rect):boolean {
        // registers=5, insnsUnits=57, instructions=33, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.graphics.Rect.isEmpty():boolean
        // invoke: android.view.View.getWindowVisibility():int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getAlpha():float
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getParent():android.view.ViewParent
    }
    private static keyToDirection(int):int {
        // registers=2, insnsUnits=24, instructions=14, tries=0
    }
    private moveFocus(int, android.graphics.Rect):boolean {
        // registers=12, insnsUnits=128, instructions=72, tries=0
        // const-string: "direction must be one of {FOCUS_FORWARD, FOCUS_BACKWARD, FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: android.graphics.Rect
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->SPARSE_VALUES_ADAPTER:androidx.customview.widget.FocusStrategy$CollectionAdapter
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->NODE_ADAPTER:androidx.customview.widget.FocusStrategy$BoundsAdapter
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->SPARSE_VALUES_ADAPTER:androidx.customview.widget.FocusStrategy$CollectionAdapter
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->NODE_ADAPTER:androidx.customview.widget.FocusStrategy$BoundsAdapter
        // invoke: androidx.customview.widget.ExploreByTouchHelper.getAllNodes():androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.SparseArrayCompat.get(int):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.getBoundsInParent(int, android.graphics.Rect):void
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.guessPreviouslyFocusedRect(android.view.View, int, android.graphics.Rect):android.graphics.Rect
        // invoke: androidx.customview.widget.FocusStrategy.findNextFocusInAbsoluteDirection(java.lang.Object, androidx.customview.widget.FocusStrategy$CollectionAdapter, androidx.customview.widget.FocusStrategy$BoundsAdapter, java.lang.Object, android.graphics.Rect, int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.customview.widget.FocusStrategy.findNextFocusInRelativeDirection(java.lang.Object, androidx.customview.widget.FocusStrategy$CollectionAdapter, androidx.customview.widget.FocusStrategy$BoundsAdapter, java.lang.Object, int, boolean, boolean):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.indexOfValue(java.lang.Object):int
        // invoke: androidx.collection.SparseArrayCompat.keyAt(int):int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.requestKeyboardFocusForVirtualView(int):boolean
    }
    private performActionForChild(int, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=39, instructions=23, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPerformActionForVirtualView(int, int, android.os.Bundle):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.clearAccessibilityFocus(int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.requestAccessibilityFocus(int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.clearKeyboardFocusForVirtualView(int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.requestKeyboardFocusForVirtualView(int):boolean
    }
    private performActionForHost(int, android.os.Bundle):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: androidx.core.view.ViewCompat.performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean
    }
    private requestAccessibilityFocus(int):boolean {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.view.accessibility.AccessibilityManager.isEnabled():boolean
        // invoke: android.view.accessibility.AccessibilityManager.isTouchExplorationEnabled():boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.clearAccessibilityFocus(int):boolean
        // invoke: android.view.View.invalidate():void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.sendEventForVirtualView(int, int):boolean
    }
    private updateHoveredVirtualView(int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHoveredVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHoveredVirtualViewId:int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.sendEventForVirtualView(int, int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.sendEventForVirtualView(int, int):boolean
    }
    public final clearKeyboardFocusForVirtualView(int):boolean {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onVirtualViewKeyboardFocusChanged(int, boolean):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.sendEventForVirtualView(int, int):boolean
    }
    public final dispatchHoverEvent(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=65, instructions=36, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHoveredVirtualViewId:int
        // invoke: android.view.accessibility.AccessibilityManager.isEnabled():boolean
        // invoke: android.view.accessibility.AccessibilityManager.isTouchExplorationEnabled():boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.updateHoveredVirtualView(int):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.customview.widget.ExploreByTouchHelper.getVirtualViewAt(float, float):int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.updateHoveredVirtualView(int):void
    }
    public final dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=8, insnsUnits=110, instructions=55, tries=0
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.hasNoModifiers():boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.keyToDirection(int):int
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.moveFocus(int, android.graphics.Rect):boolean
        // invoke: android.view.KeyEvent.hasNoModifiers():boolean
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.clickKeyboardFocusedVirtualView():boolean
        // invoke: android.view.KeyEvent.hasNoModifiers():boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.moveFocus(int, android.graphics.Rect):boolean
        // invoke: android.view.KeyEvent.hasModifiers(int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.moveFocus(int, android.graphics.Rect):boolean
    }
    public final getAccessibilityFocusedVirtualViewId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
    }
    public getAccessibilityNodeProvider(android.view.View):androidx.core.view.accessibility.AccessibilityNodeProviderCompat {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mNodeProvider:androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mNodeProvider:androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mNodeProvider:androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider
        // invoke: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider.<init>(androidx.customview.widget.ExploreByTouchHelper):void
    }
    public getFocusedVirtualView():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.getAccessibilityFocusedVirtualViewId():int
    }
    public final getKeyboardFocusedVirtualViewId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
    }
    protected abstract getVirtualViewAt(float, float):int {
    }
    protected abstract getVisibleVirtualViews(java.util.List):void {
    }
    public final invalidateRoot():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.invalidateVirtualView(int, int):void
    }
    public final invalidateVirtualView(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.invalidateVirtualView(int, int):void
    }
    public final invalidateVirtualView(int, int):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.view.accessibility.AccessibilityManager.isEnabled():boolean
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createEvent(int, int):android.view.accessibility.AccessibilityEvent
        // invoke: androidx.core.view.accessibility.AccessibilityEventCompat.setContentChangeTypes(android.view.accessibility.AccessibilityEvent, int):void
        // invoke: androidx.core.view.ViewParentCompat.requestSendAccessibilityEvent(android.view.ViewParent, android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    obtainAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createNodeForHost():androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createNodeForChild(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public final onFocusChanged(boolean, int, android.graphics.Rect):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // invoke: androidx.customview.widget.ExploreByTouchHelper.clearKeyboardFocusForVirtualView(int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.moveFocus(int, android.graphics.Rect):boolean
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPopulateEventForHost(android.view.accessibility.AccessibilityEvent):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onPopulateNodeForHost(androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
    }
    protected abstract onPerformActionForVirtualView(int, int, android.os.Bundle):boolean {
    }
    protected onPopulateEventForHost(android.view.accessibility.AccessibilityEvent):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onPopulateEventForVirtualView(int, android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected onPopulateNodeForHost(androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected abstract onPopulateNodeForVirtualView(int, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
    }
    protected onVirtualViewKeyboardFocusChanged(int, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    performAction(int, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.customview.widget.ExploreByTouchHelper.performActionForChild(int, int, android.os.Bundle):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.performActionForHost(int, android.os.Bundle):boolean
    }
    public final requestKeyboardFocusForVirtualView(int):boolean {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // invoke: android.view.View.isFocused():boolean
        // invoke: android.view.View.requestFocus():boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.clearKeyboardFocusForVirtualView(int):boolean
        // invoke: androidx.customview.widget.ExploreByTouchHelper.onVirtualViewKeyboardFocusChanged(int, boolean):void
        // invoke: androidx.customview.widget.ExploreByTouchHelper.sendEventForVirtualView(int, int):boolean
    }
    public final sendEventForVirtualView(int, int):boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mManager:android.view.accessibility.AccessibilityManager
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mHost:android.view.View
        // invoke: android.view.accessibility.AccessibilityManager.isEnabled():boolean
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.customview.widget.ExploreByTouchHelper.createEvent(int, int):android.view.accessibility.AccessibilityEvent
        // invoke: androidx.core.view.ViewParentCompat.requestSendAccessibilityEvent(android.view.ViewParent, android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
}
