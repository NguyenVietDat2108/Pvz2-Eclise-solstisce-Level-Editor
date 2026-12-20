package androidx.core.view;
// SourceFile: NestedScrollingParentHelper.java from classes.dex
public class NestedScrollingParentHelper {
    private int mNestedScrollAxesNonTouch;
    private int mNestedScrollAxesTouch;

    public <init>(android.view.ViewGroup):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getNestedScrollAxes():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.core.view.NestedScrollingParentHelper->mNestedScrollAxesTouch:int
        // field-ref: androidx.core.view.NestedScrollingParentHelper->mNestedScrollAxesNonTouch:int
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.NestedScrollingParentHelper.onNestedScrollAccepted(android.view.View, android.view.View, int, int):void
    }
    public onNestedScrollAccepted(android.view.View, android.view.View, int, int):void {
        // registers=5, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.core.view.NestedScrollingParentHelper->mNestedScrollAxesNonTouch:int
        // field-ref: androidx.core.view.NestedScrollingParentHelper->mNestedScrollAxesTouch:int
    }
    public onStopNestedScroll(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.NestedScrollingParentHelper.onStopNestedScroll(android.view.View, int):void
    }
    public onStopNestedScroll(android.view.View, int):void {
        // registers=4, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.view.NestedScrollingParentHelper->mNestedScrollAxesNonTouch:int
        // field-ref: androidx.core.view.NestedScrollingParentHelper->mNestedScrollAxesTouch:int
    }
}
