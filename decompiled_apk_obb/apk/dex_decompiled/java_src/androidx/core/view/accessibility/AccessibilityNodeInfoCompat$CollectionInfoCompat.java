package androidx.core.view.accessibility;
// SourceFile: AccessibilityNodeInfoCompat.java from classes.dex
public class AccessibilityNodeInfoCompat$CollectionInfoCompat {
    public static final int SELECTION_MODE_MULTIPLE;
    public static final int SELECTION_MODE_NONE;
    public static final int SELECTION_MODE_SINGLE;
    final java.lang.Object mInfo;

    <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat->mInfo:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static obtain(int, int, boolean):androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.obtain(int, int, boolean):android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat.<init>(java.lang.Object):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat.<init>(java.lang.Object):void
    }
    public static obtain(int, int, boolean, int):androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.obtain(int, int, boolean, int):android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat.<init>(java.lang.Object):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.obtain(int, int, boolean):android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat.<init>(java.lang.Object):void
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat.<init>(java.lang.Object):void
    }
    public getColumnCount():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.getColumnCount():int
    }
    public getRowCount():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.getRowCount():int
    }
    public getSelectionMode():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.getSelectionMode():int
    }
    public isHierarchical():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityNodeInfoCompat$CollectionInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityNodeInfo$CollectionInfo.isHierarchical():boolean
    }
}
