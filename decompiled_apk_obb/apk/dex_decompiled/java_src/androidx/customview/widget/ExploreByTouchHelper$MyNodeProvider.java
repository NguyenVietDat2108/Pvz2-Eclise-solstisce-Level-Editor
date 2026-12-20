package androidx.customview.widget;
// SourceFile: ExploreByTouchHelper.java from classes.dex
class ExploreByTouchHelper$MyNodeProvider extends androidx.core.view.accessibility.AccessibilityNodeProviderCompat {
    final androidx.customview.widget.ExploreByTouchHelper this$0;

    <init>(androidx.customview.widget.ExploreByTouchHelper):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider->this$0:androidx.customview.widget.ExploreByTouchHelper
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.<init>():void
    }
    public createAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider->this$0:androidx.customview.widget.ExploreByTouchHelper
        // invoke: androidx.customview.widget.ExploreByTouchHelper.obtainAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.obtain(androidx.core.view.accessibility.AccessibilityNodeInfoCompat):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public findFocus(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider->this$0:androidx.customview.widget.ExploreByTouchHelper
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mAccessibilityFocusedVirtualViewId:int
        // field-ref: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider->this$0:androidx.customview.widget.ExploreByTouchHelper
        // field-ref: androidx.customview.widget.ExploreByTouchHelper->mKeyboardFocusedVirtualViewId:int
        // invoke: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider.createAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public performAction(int, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.customview.widget.ExploreByTouchHelper$MyNodeProvider->this$0:androidx.customview.widget.ExploreByTouchHelper
        // invoke: androidx.customview.widget.ExploreByTouchHelper.performAction(int, int, android.os.Bundle):boolean
    }
}
