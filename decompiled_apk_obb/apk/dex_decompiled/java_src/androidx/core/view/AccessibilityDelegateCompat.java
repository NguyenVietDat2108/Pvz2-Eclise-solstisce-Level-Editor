package androidx.core.view;
// SourceFile: AccessibilityDelegateCompat.java from classes.dex
public class AccessibilityDelegateCompat {
    private static final android.view.View$AccessibilityDelegate DEFAULT_DELEGATE;
    private final android.view.View$AccessibilityDelegate mBridge;
    private final android.view.View$AccessibilityDelegate mOriginalDelegate;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.view.View$AccessibilityDelegate
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->DEFAULT_DELEGATE:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->DEFAULT_DELEGATE:android.view.View$AccessibilityDelegate
        // invoke: androidx.core.view.AccessibilityDelegateCompat.<init>(android.view.View$AccessibilityDelegate):void
    }
    public <init>(android.view.View$AccessibilityDelegate):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mBridge:android.view.View$AccessibilityDelegate
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.AccessibilityDelegateCompat$AccessibilityDelegateAdapter.<init>(androidx.core.view.AccessibilityDelegateCompat):void
    }
    static getActionList(android.view.View):java.util.List {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.util.List
        // field-ref: androidx.core.R$id->tag_accessibility_actions:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private isSpanStillValid(android.text.style.ClickableSpan, android.view.View):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // invoke: android.view.View.createAccessibilityNodeInfo():android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo.getText():java.lang.CharSequence
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getClickableSpans(java.lang.CharSequence):android.text.style.ClickableSpan[]
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private performClickableSpanAction(int, android.view.View):boolean {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // type-ref: android.util.SparseArray
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.text.style.ClickableSpan
        // field-ref: androidx.core.R$id->tag_accessibility_clickable_spans:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.core.view.AccessibilityDelegateCompat.isSpanStillValid(android.text.style.ClickableSpan, android.view.View):boolean
        // invoke: android.text.style.ClickableSpan.onClick(android.view.View):void
    }
    public dispatchPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.dispatchPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    public getAccessibilityNodeProvider(android.view.View):androidx.core.view.accessibility.AccessibilityNodeProviderCompat {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.getAccessibilityNodeProvider(android.view.View):android.view.accessibility.AccessibilityNodeProvider
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.<init>(java.lang.Object):void
    }
    getBridge():android.view.View$AccessibilityDelegate {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mBridge:android.view.View$AccessibilityDelegate
    }
    public onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.onInitializeAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.View, androidx.core.view.accessibility.AccessibilityNodeInfoCompat):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.unwrap():android.view.accessibility.AccessibilityNodeInfo
        // invoke: android.view.View$AccessibilityDelegate.onInitializeAccessibilityNodeInfo(android.view.View, android.view.accessibility.AccessibilityNodeInfo):void
    }
    public onPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.onPopulateAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):void
    }
    public onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    public performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean {
        // registers=9, insnsUnits=64, instructions=35, tries=0
        // const-string: "ACCESSIBILITY_CLICKABLE_SPAN_ID"
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // field-ref: androidx.core.R$id->accessibility_action_clickable_span:int
        // invoke: androidx.core.view.AccessibilityDelegateCompat.getActionList(android.view.View):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.getId():int
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat.perform(android.view.View, android.os.Bundle):boolean
        // invoke: android.view.View$AccessibilityDelegate.performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: androidx.core.view.AccessibilityDelegateCompat.performClickableSpanAction(int, android.view.View):boolean
    }
    public sendAccessibilityEvent(android.view.View, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.sendAccessibilityEvent(android.view.View, int):void
    }
    public sendAccessibilityEventUnchecked(android.view.View, android.view.accessibility.AccessibilityEvent):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.AccessibilityDelegateCompat->mOriginalDelegate:android.view.View$AccessibilityDelegate
        // invoke: android.view.View$AccessibilityDelegate.sendAccessibilityEventUnchecked(android.view.View, android.view.accessibility.AccessibilityEvent):void
    }
}
