package androidx.core.view.accessibility;
// SourceFile: AccessibilityWindowInfoCompat.java from classes.dex
public class AccessibilityWindowInfoCompat {
    public static final int TYPE_ACCESSIBILITY_OVERLAY;
    public static final int TYPE_APPLICATION;
    public static final int TYPE_INPUT_METHOD;
    public static final int TYPE_SPLIT_SCREEN_DIVIDER;
    public static final int TYPE_SYSTEM;
    private static final int UNDEFINED;
    private java.lang.Object mInfo;

    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static obtain():androidx.core.view.accessibility.AccessibilityWindowInfoCompat {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityWindowInfo.obtain():android.view.accessibility.AccessibilityWindowInfo
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityWindowInfoCompat
    }
    public static obtain(androidx.core.view.accessibility.AccessibilityWindowInfoCompat):androidx.core.view.accessibility.AccessibilityWindowInfoCompat {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.obtain(android.view.accessibility.AccessibilityWindowInfo):android.view.accessibility.AccessibilityWindowInfo
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityWindowInfoCompat
    }
    private static typeToString(int):java.lang.String {
        // registers=2, insnsUnits=27, instructions=18, tries=0
        // const-string: "<UNKNOWN>"
        // const-string: "TYPE_ACCESSIBILITY_OVERLAY"
        // const-string: "TYPE_SYSTEM"
        // const-string: "TYPE_INPUT_METHOD"
        // const-string: "TYPE_APPLICATION"
    }
    static wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityWindowInfoCompat {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.<init>(java.lang.Object):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=34, instructions=21, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getAnchor():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getAnchor():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getBoundsInScreen(android.graphics.Rect):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getBoundsInScreen(android.graphics.Rect):void
    }
    public getChild(int):androidx.core.view.accessibility.AccessibilityWindowInfoCompat {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getChild(int):android.view.accessibility.AccessibilityWindowInfo
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityWindowInfoCompat
    }
    public getChildCount():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getChildCount():int
    }
    public getId():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getId():int
    }
    public getLayer():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getLayer():int
    }
    public getParent():androidx.core.view.accessibility.AccessibilityWindowInfoCompat {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getParent():android.view.accessibility.AccessibilityWindowInfo
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityWindowInfoCompat
    }
    public getRoot():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getRoot():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getTitle():java.lang.CharSequence {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getTitle():java.lang.CharSequence
    }
    public getType():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.getType():int
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public isAccessibilityFocused():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.isAccessibilityFocused():boolean
    }
    public isActive():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.isActive():boolean
    }
    public isFocused():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.isFocused():boolean
    }
    public recycle():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.view.accessibility.AccessibilityWindowInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.accessibility.AccessibilityWindowInfoCompat->mInfo:java.lang.Object
        // invoke: android.view.accessibility.AccessibilityWindowInfo.recycle():void
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=135, instructions=61, tries=0
        // const-string: "AccessibilityWindowInfo["
        // const-string: "id="
        // const-string: ", type="
        // const-string: ", layer="
        // const-string: ", bounds="
        // const-string: ", focused="
        // const-string: ", active="
        // const-string: ", hasParent="
        // const-string: ", hasChildren="
        // type-ref: java.lang.StringBuilder
        // type-ref: android.graphics.Rect
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.getBoundsInScreen(android.graphics.Rect):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.getId():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.getType():int
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.typeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.getLayer():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.isFocused():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.isActive():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.getParent():androidx.core.view.accessibility.AccessibilityWindowInfoCompat
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.accessibility.AccessibilityWindowInfoCompat.getChildCount():int
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
