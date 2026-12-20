package androidx.core.view.accessibility;
// SourceFile: AccessibilityNodeInfoCompat.java from classes.dex
public class AccessibilityNodeInfoCompat$RangeInfoCompat {
    public static final int RANGE_TYPE_FLOAT;
    public static final int RANGE_TYPE_INT;
    public static final int RANGE_TYPE_PERCENT;
    final java.lang.Object mInfo;

    <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat->mInfo:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static obtain(int, float, float, float):androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityNodeInfo$RangeInfo.obtain(int, float, float, float):android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat.<init>(java.lang.Object):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat.<init>(java.lang.Object):void
    }
    public getCurrent():float {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$RangeInfo.getCurrent():float
    }
    public getMax():float {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$RangeInfo.getMax():float
    }
    public getMin():float {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$RangeInfo.getMin():float
    }
    public getType():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$RangeInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$RangeInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$RangeInfo.getType():int
    }
}
