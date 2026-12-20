package androidx.core.view.accessibility;
// SourceFile: AccessibilityNodeProviderCompat.java from classes.dex
class AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16 extends android.view.accessibility.AccessibilityNodeProvider {
    final androidx.core.view.accessibility.AccessibilityNodeProviderCompat mCompat;

    <init>(androidx.core.view.accessibility.AccessibilityNodeProviderCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16->mCompat:androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // invoke: android.view.accessibility.AccessibilityNodeProvider.<init>():void
    }
    public createAccessibilityNodeInfo(int):android.view.accessibility.AccessibilityNodeInfo {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16->mCompat:androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.createAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.unwrap():android.view.accessibility.AccessibilityNodeInfo
    }
    public findAccessibilityNodeInfosByText(java.lang.String, int):java.util.List {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16->mCompat:androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.findAccessibilityNodeInfosByText(java.lang.String, int):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.unwrap():android.view.accessibility.AccessibilityNodeInfo
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public performAction(int, int, android.os.Bundle):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16->mCompat:androidx.core.view.accessibility.AccessibilityNodeProviderCompat
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat.performAction(int, int, android.os.Bundle):boolean
    }
}
