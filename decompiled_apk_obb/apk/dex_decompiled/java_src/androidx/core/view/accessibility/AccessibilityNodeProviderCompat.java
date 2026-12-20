package androidx.core.view.accessibility;
// SourceFile: AccessibilityNodeProviderCompat.java from classes.dex
public class AccessibilityNodeProviderCompat {
    public static final int HOST_VIEW_ID;
    private final java.lang.Object mProvider;

    public <init>():void {
        // registers=3, insnsUnits=49, instructions=25, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi26
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi19
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat->mProvider:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat->mProvider:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat->mProvider:java.lang.Object
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat->mProvider:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi26.<init>(androidx.core.view.accessibility.AccessibilityNodeProviderCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi19.<init>(androidx.core.view.accessibility.AccessibilityNodeProviderCompat):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeProviderCompat$AccessibilityNodeProviderApi16.<init>(androidx.core.view.accessibility.AccessibilityNodeProviderCompat):void
    }
    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat->mProvider:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public addExtraDataToAccessibilityNodeInfo(int, androidx.core.view.accessibility.AccessibilityNodeInfoCompat, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public createAccessibilityNodeInfo(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public findAccessibilityNodeInfosByText(java.lang.String, int):java.util.List {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public findFocus(int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getProvider():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeProviderCompat->mProvider:java.lang.Object
    }
    public performAction(int, int, android.os.Bundle):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
}
