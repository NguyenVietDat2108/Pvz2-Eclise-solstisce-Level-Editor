package androidx.core.view;
// SourceFile: ViewParentCompat.java from classes.dex
public final class ViewParentCompat {
    private static final java.lang.String TAG;
    private static int[] sTempNestedScrollConsumed;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getTempNestedScrollConsumed():int[] {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // type-ref: int[]
        // field-ref: androidx.core.view.ViewParentCompat->sTempNestedScrollConsumed:int[]
        // field-ref: androidx.core.view.ViewParentCompat->sTempNestedScrollConsumed:int[]
        // field-ref: androidx.core.view.ViewParentCompat->sTempNestedScrollConsumed:int[]
    }
    public static notifySubtreeAccessibilityStateChanged(android.view.ViewParent, android.view.View, android.view.View, int):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewParent.notifySubtreeAccessibilityStateChanged(android.view.View, android.view.View, int):void
    }
    public static onNestedFling(android.view.ViewParent, android.view.View, float, float, boolean):boolean {
        // registers=7, insnsUnits=53, instructions=27, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onNestedFling"
        // const-string: "ViewParentCompat"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewParent.onNestedFling(android.view.View, float, float, boolean):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onNestedFling(android.view.View, float, float, boolean):boolean
    }
    public static onNestedPreFling(android.view.ViewParent, android.view.View, float, float):boolean {
        // registers=6, insnsUnits=53, instructions=27, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onNestedPreFling"
        // const-string: "ViewParentCompat"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewParent.onNestedPreFling(android.view.View, float, float):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onNestedPreFling(android.view.View, float, float):boolean
    }
    public static onNestedPreScroll(android.view.ViewParent, android.view.View, int, int, int[]):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.core.view.ViewParentCompat.onNestedPreScroll(android.view.ViewParent, android.view.View, int, int, int[], int):void
    }
    public static onNestedPreScroll(android.view.ViewParent, android.view.View, int, int, int[], int):void {
        // registers=13, insnsUnits=67, instructions=35, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onNestedPreScroll"
        // const-string: "ViewParentCompat"
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.NestedScrollingParent2.onNestedPreScroll(android.view.View, int, int, int[], int):void
        // invoke: android.view.ViewParent.onNestedPreScroll(android.view.View, int, int, int[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onNestedPreScroll(android.view.View, int, int, int[]):void
    }
    public static onNestedScroll(android.view.ViewParent, android.view.View, int, int, int, int):void {
        // registers=14, insnsUnits=15, instructions=11, tries=0
        // invoke: androidx.core.view.ViewParentCompat.getTempNestedScrollConsumed():int[]
        // invoke: androidx.core.view.ViewParentCompat.onNestedScroll(android.view.ViewParent, android.view.View, int, int, int, int, int, int[]):void
    }
    public static onNestedScroll(android.view.ViewParent, android.view.View, int, int, int, int, int):void {
        // registers=15, insnsUnits=15, instructions=11, tries=0
        // invoke: androidx.core.view.ViewParentCompat.getTempNestedScrollConsumed():int[]
        // invoke: androidx.core.view.ViewParentCompat.onNestedScroll(android.view.ViewParent, android.view.View, int, int, int, int, int, int[]):void
    }
    public static onNestedScroll(android.view.ViewParent, android.view.View, int, int, int, int, int, int[]):void {
        // registers=18, insnsUnits=108, instructions=64, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onNestedScroll"
        // const-string: "ViewParentCompat"
        // type-ref: androidx.core.view.NestedScrollingParent3
        // type-ref: androidx.core.view.NestedScrollingParent3
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.NestedScrollingParent3.onNestedScroll(android.view.View, int, int, int, int, int, int[]):void
        // invoke: androidx.core.view.NestedScrollingParent2.onNestedScroll(android.view.View, int, int, int, int, int):void
        // invoke: android.view.ViewParent.onNestedScroll(android.view.View, int, int, int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onNestedScroll(android.view.View, int, int, int, int):void
    }
    public static onNestedScrollAccepted(android.view.ViewParent, android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewParentCompat.onNestedScrollAccepted(android.view.ViewParent, android.view.View, android.view.View, int, int):void
    }
    public static onNestedScrollAccepted(android.view.ViewParent, android.view.View, android.view.View, int, int):void {
        // registers=6, insnsUnits=61, instructions=29, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onNestedScrollAccepted"
        // const-string: "ViewParentCompat"
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.NestedScrollingParent2.onNestedScrollAccepted(android.view.View, android.view.View, int, int):void
        // invoke: android.view.ViewParent.onNestedScrollAccepted(android.view.View, android.view.View, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onNestedScrollAccepted(android.view.View, android.view.View, int):void
    }
    public static onStartNestedScroll(android.view.ViewParent, android.view.View, android.view.View, int):boolean {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.view.ViewParentCompat.onStartNestedScroll(android.view.ViewParent, android.view.View, android.view.View, int, int):boolean
    }
    public static onStartNestedScroll(android.view.ViewParent, android.view.View, android.view.View, int, int):boolean {
        // registers=6, insnsUnits=66, instructions=34, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onStartNestedScroll"
        // const-string: "ViewParentCompat"
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.NestedScrollingParent2.onStartNestedScroll(android.view.View, android.view.View, int, int):boolean
        // invoke: android.view.ViewParent.onStartNestedScroll(android.view.View, android.view.View, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onStartNestedScroll(android.view.View, android.view.View, int):boolean
    }
    public static onStopNestedScroll(android.view.ViewParent, android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewParentCompat.onStopNestedScroll(android.view.ViewParent, android.view.View, int):void
    }
    public static onStopNestedScroll(android.view.ViewParent, android.view.View, int):void {
        // registers=4, insnsUnits=61, instructions=29, tries=1
        // const-string: "ViewParent "
        // const-string: " does not implement interface method onStopNestedScroll"
        // const-string: "ViewParentCompat"
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: androidx.core.view.NestedScrollingParent2
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.view.NestedScrollingParent
        // type-ref: androidx.core.view.NestedScrollingParent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.NestedScrollingParent2.onStopNestedScroll(android.view.View, int):void
        // invoke: android.view.ViewParent.onStopNestedScroll(android.view.View):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.NestedScrollingParent.onStopNestedScroll(android.view.View):void
    }
    public static requestSendAccessibilityEvent(android.view.ViewParent, android.view.View, android.view.accessibility.AccessibilityEvent):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.ViewParent.requestSendAccessibilityEvent(android.view.View, android.view.accessibility.AccessibilityEvent):boolean
    }
}
