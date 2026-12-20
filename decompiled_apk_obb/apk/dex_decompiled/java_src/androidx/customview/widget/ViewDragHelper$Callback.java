package androidx.customview.widget;
// SourceFile: ViewDragHelper.java from classes.dex
public abstract class ViewDragHelper$Callback {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public clampViewPositionHorizontal(android.view.View, int, int):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public clampViewPositionVertical(android.view.View, int, int):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getOrderedChildIndex(int):int {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public getViewHorizontalDragRange(android.view.View):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getViewVerticalDragRange(android.view.View):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onEdgeDragStarted(int, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onEdgeLock(int):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onEdgeTouched(int, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onViewCaptured(android.view.View, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onViewDragStateChanged(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onViewPositionChanged(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=1, instructions=1, tries=0
    }
    public onViewReleased(android.view.View, float, float):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public abstract tryCaptureView(android.view.View, int):boolean {
    }
}
