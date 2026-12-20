package androidx.core.view;
// SourceFile: AccessibilityDelegateCompat.java from classes.dex
final class AccessibilityDelegateCompat$AccessibilityDelegateAdapter extends android.view.View$AccessibilityDelegate {
    final androidx.core.view.AccessibilityDelegateCompat mCompat;

    <init>(androidx.core.view.AccessibilityDelegateCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: android.view.View$AccessibilityDelegate.<init>():void
    }
    public dispatchPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.dispatchPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    public getAccessibilityNodeProvider(android.view.View):android.view.accessibility.AccessibilityNodeProvider {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeProvider
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.getAccessibilityNodeProvider(android.view.View):androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.getProvider():java.lang.Object
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, android.view.accessibility.AccessibilityNodeInfo):void {
        // registers=5, insnsUnits=68, instructions=32, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.ViewCompat.isScreenReaderFocusable(android.view.View):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setScreenReaderFocusable(boolean):void
        // invoke: androidx.core.view.ViewCompat.isAccessibilityHeading(android.view.View):boolean
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setHeading(boolean):void
        // invoke: androidx.core.view.ViewCompat.getAccessibilityPaneTitle(android.view.View):java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setPaneTitle(java.lang.CharSequence):void
        // invoke: androidx.core.view.ViewCompat.getStateDescription(android.view.View):java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.setStateDescription(java.lang.CharSequence):void
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getText():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addSpansToExtras(java.lang.CharSequence, android.view.View):void
        // invoke: androidx.core.view.AccessibilityDelegateCompat.getActionList(android.view.View):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.addAction(androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat):void
    }
    public onPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
    }
    public onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    public performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean
    }
    public sendAccessibilityEvent(android.view.View, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.sendAccessibilityEvent(android.view.View, int):void
    }
    public sendAccessibilityEventUnchecked(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter->mCompat:androidx.core.view.AccessibilityDelegateCompat
        // invoke: androidx.core.view.AccessibilityDelegateCompat.sendAccessibilityEventUnchecked(android.view.View, android.view.accessibility.AccessibilityEvent):void
    }
}
