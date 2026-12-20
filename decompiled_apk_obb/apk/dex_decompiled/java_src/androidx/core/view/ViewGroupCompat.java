package androidx.core.view;
// SourceFile: ViewGroupCompat.java from classes.dex
public final class ViewGroupCompat {
    public static final int LAYOUT_MODE_CLIP_BOUNDS;
    public static final int LAYOUT_MODE_OPTICAL_BOUNDS;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getLayoutMode(android.view.ViewGroup):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup.getLayoutMode():int
    }
    public static getNestedScrollAxes(android.view.ViewGroup):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup.getNestedScrollAxes():int
        // invoke: androidx.core.view.NestedScrollingParent.getNestedScrollAxes():int
    }
    public static isTransitionGroup(android.view.ViewGroup):boolean {
        // registers=3, insnsUnits=44, instructions=25, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->tag_transition_group:int
        // invoke: android.view.ViewGroup.isTransitionGroup():boolean
        // invoke: android.view.ViewGroup.getTag(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.view.ViewGroup.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
    }
    public static onRequestSendAccessibilityEvent(android.view.ViewGroup, android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.ViewGroup.onRequestSendAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
    public static setLayoutMode(android.view.ViewGroup, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup.setLayoutMode(int):void
    }
    public static setMotionEventSplittingEnabled(android.view.ViewGroup, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.ViewGroup.setMotionEventSplittingEnabled(boolean):void
    }
    public static setTransitionGroup(android.view.ViewGroup, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->tag_transition_group:int
        // invoke: android.view.ViewGroup.setTransitionGroup(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.view.ViewGroup.setTag(int, java.lang.Object):void
    }
}
