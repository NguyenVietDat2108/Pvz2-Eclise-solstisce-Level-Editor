package androidx.core.view.accessibility;
// SourceFile: AccessibilityManagerCompat.java from classes.dex
public final class AccessibilityManagerCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addAccessibilityStateChangeListener(android.view.accessibility.AccessibilityManager, androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListener):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListenerWrapper
        // invoke: androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListenerWrapper.<init>(androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListener):void
        // invoke: android.view.accessibility.AccessibilityManager.addAccessibilityStateChangeListener(android.view.accessibility.AccessibilityManager$AccessibilityStateChangeListener):boolean
    }
    public static addTouchExplorationStateChangeListener(android.view.accessibility.AccessibilityManager, androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListener):boolean {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListenerWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListenerWrapper.<init>(androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListener):void
        // invoke: android.view.accessibility.AccessibilityManager.addTouchExplorationStateChangeListener(android.view.accessibility.AccessibilityManager$TouchExplorationStateChangeListener):boolean
    }
    public static getEnabledAccessibilityServiceList(android.view.accessibility.AccessibilityManager, int):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.accessibility.AccessibilityManager.getEnabledAccessibilityServiceList(int):java.util.List
    }
    public static getInstalledAccessibilityServiceList(android.view.accessibility.AccessibilityManager):java.util.List {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.accessibility.AccessibilityManager.getInstalledAccessibilityServiceList():java.util.List
    }
    public static isTouchExplorationEnabled(android.view.accessibility.AccessibilityManager):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.accessibility.AccessibilityManager.isTouchExplorationEnabled():boolean
    }
    public static removeAccessibilityStateChangeListener(android.view.accessibility.AccessibilityManager, androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListener):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListenerWrapper
        // invoke: androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListenerWrapper.<init>(androidx.core.view.accessibility.AccessibilityManagerCompat$AccessibilityStateChangeListener):void
        // invoke: android.view.accessibility.AccessibilityManager.removeAccessibilityStateChangeListener(android.view.accessibility.AccessibilityManager$AccessibilityStateChangeListener):boolean
    }
    public static removeTouchExplorationStateChangeListener(android.view.accessibility.AccessibilityManager, androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListener):boolean {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListenerWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListenerWrapper.<init>(androidx.core.view.accessibility.AccessibilityManagerCompat$TouchExplorationStateChangeListener):void
        // invoke: android.view.accessibility.AccessibilityManager.removeTouchExplorationStateChangeListener(android.view.accessibility.AccessibilityManager$TouchExplorationStateChangeListener):boolean
    }
}
