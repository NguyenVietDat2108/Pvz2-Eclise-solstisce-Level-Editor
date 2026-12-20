package androidx.core.widget;
// SourceFile: NestedScrollView.java from classes.dex
class NestedScrollView$AccessibilityDelegate extends androidx.core.view.AccessibilityDelegateCompat {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=55, instructions=26, tries=0
        // type-ref: androidx.core.widget.NestedScrollView
        // type-ref: android.widget.ScrollView
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: android.view.accessibility.AccessibilityEvent.setScrollable(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: android.view.accessibility.AccessibilityEvent.setScrollX(int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: android.view.accessibility.AccessibilityEvent.setScrollY(int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollX():int
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.setMaxScrollX(android.view.accessibility.AccessibilityRecord, int):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.setMaxScrollY(android.view.accessibility.AccessibilityRecord, int):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=5, insnsUnits=63, instructions=29, tries=0
        // type-ref: androidx.core.widget.NestedScrollView
        // type-ref: android.widget.ScrollView
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->ACTION_SCROLL_BACKWARD:androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->ACTION_SCROLL_UP:androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->ACTION_SCROLL_FORWARD:androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->ACTION_SCROLL_DOWN:androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.widget.NestedScrollView.isEnabled():boolean
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setScrollable(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
    }
    public performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean {
        // registers=6, insnsUnits=109, instructions=60, tries=0
        // type-ref: androidx.core.widget.NestedScrollView
        // invoke: androidx.core.view.AccessibilityDelegateCompat.performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean
        // invoke: androidx.core.widget.NestedScrollView.isEnabled():boolean
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollTo(int, int, boolean):void
        // invoke: androidx.core.widget.NestedScrollView.getHeight():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingBottom():int
        // invoke: androidx.core.widget.NestedScrollView.getPaddingTop():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.getScrollRange():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.widget.NestedScrollView.getScrollY():int
        // invoke: androidx.core.widget.NestedScrollView.smoothScrollTo(int, int, boolean):void
    }
}
