package androidx.core.view.accessibility;
// SourceFile: AccessibilityNodeInfoCompat.java from classes.dex
public final class AccessibilityNodeInfoCompat$TouchDelegateInfoCompat {
    final android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo mInfo;

    <init>(android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.util.Map):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo.<init>(java.util.Map):void
    }
    public getRegionAt(int):android.graphics.Region {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo.getRegionAt(int):android.graphics.Region
    }
    public getRegionCount():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo.getRegionCount():int
    }
    public getTargetForRegion(android.graphics.Region):androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$TouchDelegateInfoCompat->mInfo:android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo
        // invoke: android.view.accessibility.AccessibilityNodeInfo$TouchDelegateInfo.getTargetForRegion(android.graphics.Region):android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrap(android.view.accessibility.AccessibilityNodeInfo):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
}
