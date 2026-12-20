package androidx.drawerlayout.widget;
// SourceFile: DrawerLayout.java from classes.dex
class DrawerLayout$AccessibilityDelegate extends androidx.core.view.AccessibilityDelegateCompat {
    private final android.graphics.Rect mTmpRect;
    final androidx.drawerlayout.widget.DrawerLayout this$0;

    <init>(androidx.drawerlayout.widget.DrawerLayout):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate->mTmpRect:android.graphics.Rect
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>():void
        // invoke: android.graphics.Rect.<init>():void
    }
    private addChildrenForAccessibility(androidx.core.view.accessibility.AccessibilityNodeInfoCompat, android.view.ViewGroup):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.includeChildForAccessibility(android.view.View):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addChild(android.view.View):void
    }
    private copyNodeInfoNoChildren(androidx.core.view.accessibility.AccessibilityNodeInfoCompat, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=4, insnsUnits=99, instructions=42, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate->mTmpRect:android.graphics.Rect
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
    }
    public dispatchPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: android.view.accessibility.AccessibilityEvent.getEventType():int
        // invoke: android.view.accessibility.AccessibilityEvent.getText():java.util.List
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findVisibleDrawer():android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerViewAbsoluteGravity(android.view.View):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerTitle(int):java.lang.CharSequence
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.view.AccessibilityDelegateCompat.dispatchPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=6, insnsUnits=69, instructions=30, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->CAN_HIDE_DESCENDANTS:boolean
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->ACTION_FOCUS:androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat->ACTION_CLEAR_FOCUS:androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.obtain(androidx.core.view.accessibility.AccessibilityNodeInfoCompat):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setSource(android.view.View):void
        // invoke: androidx.core.view.ViewCompat.getParentForAccessibility(android.view.View):android.view.ViewParent
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setParent(android.view.View):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate.copyNodeInfoNoChildren(androidx.core.view.accessibility.AccessibilityNodeInfoCompat, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.recycle():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$AccessibilityDelegate.addChildrenForAccessibility(androidx.core.view.accessibility.AccessibilityNodeInfoCompat, android.view.ViewGroup):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setClassName(java.lang.CharSequence):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setFocusable(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setFocused(boolean):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.removeAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.removeAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):boolean
    }
    public onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout->CAN_HIDE_DESCENDANTS:boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.includeChildForAccessibility(android.view.View):boolean
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
}
