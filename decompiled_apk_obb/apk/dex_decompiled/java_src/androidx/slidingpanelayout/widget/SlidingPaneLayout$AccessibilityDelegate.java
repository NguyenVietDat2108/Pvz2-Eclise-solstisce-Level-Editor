package androidx.slidingpanelayout.widget;
// SourceFile: SlidingPaneLayout.java from classes.dex
class SlidingPaneLayout$AccessibilityDelegate extends androidx.core.view.AccessibilityDelegateCompat {
    private final android.graphics.Rect mTmpRect;
    final androidx.slidingpanelayout.widget.SlidingPaneLayout this$0;

    <init>(androidx.slidingpanelayout.widget.SlidingPaneLayout):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate->mTmpRect:android.graphics.Rect
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
        // invoke: android.graphics.Rect.<init>():void
    }
    private copyNodeInfoNoChildren(androidx.core.view.accessibility.AccessibilityNodeInfoCompat, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=4, insnsUnits=106, instructions=45, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate->mTmpRect:android.graphics.Rect
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInParent(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBoundsInParent(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getBoundsInScreen(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setBoundsInScreen(android.graphics.Rect):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isVisibleToUser():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setVisibleToUser(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getPackageName():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setPackageName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getClassName():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getContentDescription():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isEnabled():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setEnabled(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isClickable():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClickable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isFocusable():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setFocusable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isFocused():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setFocused(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isAccessibilityFocused():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setAccessibilityFocused(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isSelected():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setSelected(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.isLongClickable():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setLongClickable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getActions():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getMovementGranularities():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setMovementGranularities(int):void
    }
    public filter(android.view.View):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isDimmed(android.view.View):boolean
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=6, insnsUnits=76, instructions=36, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.obtain(androidx.core.view.accessibility.AccessibilityNodeInfoCompat):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate.copyNodeInfoNoChildren(androidx.core.view.accessibility.AccessibilityNodeInfoCompat, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.recycle():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setSource(android.view.View):void
        // invoke: androidx.core.view.ViewCompat.getParentForAccessibility(android.view.View):android.view.ViewParent
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setParent(android.view.View):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildCount():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getChildAt(int):android.view.View
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate.filter(android.view.View):boolean
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.core.view.ViewCompat.setImportantForAccessibility(android.view.View, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addChild(android.view.View):void
    }
    public onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout$AccessibilityDelegate.filter(android.view.View):boolean
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
}
