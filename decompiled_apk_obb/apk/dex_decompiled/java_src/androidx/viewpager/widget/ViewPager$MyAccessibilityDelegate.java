package androidx.viewpager.widget;
// SourceFile: ViewPager.java from classes.dex
class ViewPager$MyAccessibilityDelegate extends androidx.core.view.AccessibilityDelegateCompat {
    final androidx.viewpager.widget.ViewPager this$0;

    <init>(androidx.viewpager.widget.ViewPager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
    }
    private canScroll():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=59, instructions=27, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mAdapter:androidx.viewpager.widget.PagerAdapter
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
        // invoke: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate.canScroll():boolean
        // invoke: android.view.accessibility.AccessibilityEvent.setScrollable(boolean):void
        // invoke: android.view.accessibility.AccessibilityEvent.getEventType():int
        // invoke: androidx.viewpager.widget.PagerAdapter.getCount():int
        // invoke: android.view.accessibility.AccessibilityEvent.setItemCount(int):void
        // invoke: android.view.accessibility.AccessibilityEvent.setFromIndex(int):void
        // invoke: android.view.accessibility.AccessibilityEvent.setToIndex(int):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // type-ref: androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClassName(java.lang.CharSequence):void
        // invoke: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate.canScroll():boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setScrollable(boolean):void
        // invoke: androidx.viewpager.widget.ViewPager.canScrollHorizontally(int):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
        // invoke: androidx.viewpager.widget.ViewPager.canScrollHorizontally(int):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(int):void
    }
    public performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=55, instructions=32, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$MyAccessibilityDelegate->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager->mCurItem:int
        // invoke: androidx.core.view.AccessibilityDelegateCompat.performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean
        // invoke: androidx.viewpager.widget.ViewPager.canScrollHorizontally(int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItem(int):void
        // invoke: androidx.viewpager.widget.ViewPager.canScrollHorizontally(int):boolean
        // invoke: androidx.viewpager.widget.ViewPager.setCurrentItem(int):void
    }
}
