package androidx.core.view.accessibility;
// SourceFile: AccessibilityClickableSpanCompat.java from classes.dex
public final class AccessibilityClickableSpanCompat extends android.text.style.ClickableSpan {
    public static final java.lang.String SPAN_ID;
    private final int mClickableSpanActionId;
    private final androidx.core.view.accessibility.AccessibilityNodeInfoCompat mNodeInfoCompat;
    private final int mOriginalClickableSpanId;

    public <init>(int, androidx.core.view.accessibility.AccessibilityNodeInfoCompat, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat->mOriginalClickableSpanId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat->mNodeInfoCompat:androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat->mClickableSpanActionId:int
        // invoke: android.text.style.ClickableSpan.<init>():void
    }
    public onClick(android.view.View):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "ACCESSIBILITY_CLICKABLE_SPAN_ID"
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat->mOriginalClickableSpanId:int
        // field-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat->mNodeInfoCompat:androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityClickableSpanCompat->mClickableSpanActionId:int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.performAction(int, android.os.Bundle):boolean
    }
}
