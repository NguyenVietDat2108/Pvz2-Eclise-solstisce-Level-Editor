package androidx.drawerlayout.widget;
// SourceFile: DrawerLayout.java from classes.dex
class DrawerLayout$ViewDragCallback extends androidx.customview.widget.ViewDragHelper$Callback {
    private final int mAbsGravity;
    private androidx.customview.widget.ViewDragHelper mDragger;
    private final java.lang.Runnable mPeekRunnable;
    final androidx.drawerlayout.widget.DrawerLayout this$0;

    <init>(androidx.drawerlayout.widget.DrawerLayout, int):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback$1
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mPeekRunnable:java.lang.Runnable
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mAbsGravity:int
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.<init>():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback$1.<init>(androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback):void
    }
    private closeOtherDrawer():void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mAbsGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(android.view.View):void
    }
    public clampViewPositionHorizontal(android.view.View, int, int):int {
        // registers=5, insnsUnits=45, instructions=25, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: android.view.View.getWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public clampViewPositionVertical(android.view.View, int, int):int {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getTop():int
    }
    public getViewHorizontalDragRange(android.view.View):int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: android.view.View.getWidth():int
    }
    public onEdgeDragStarted(int, int):void {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mDragger:androidx.customview.widget.ViewDragHelper
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(android.view.View):int
        // invoke: androidx.customview.widget.ViewDragHelper.captureChildView(android.view.View, int):void
    }
    public onEdgeLock(int):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onEdgeTouched(int, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mPeekRunnable:java.lang.Runnable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.postDelayed(java.lang.Runnable, long):boolean
    }
    public onViewCaptured(android.view.View, int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->isPeeking:boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.closeOtherDrawer():void
    }
    public onViewDragStateChanged(int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mAbsGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mDragger:androidx.customview.widget.ViewDragHelper
        // invoke: androidx.customview.widget.ViewDragHelper.getCapturedView():android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.updateDrawerState(int, int, android.view.View):void
    }
    public onViewPositionChanged(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=48, instructions=29, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.setDrawerViewOffset(android.view.View, float):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    public onViewReleased(android.view.View, float, float):void {
        // registers=9, insnsUnits=74, instructions=41, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerViewOffset(android.view.View):float
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.settleCapturedViewAt(int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
    }
    peekDrawer():void {
        // registers=7, insnsUnits=104, instructions=56, tries=0
        // type-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mAbsGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mDragger:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$LayoutParams->isPeeking:boolean
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.customview.widget.ViewDragHelper.getEdgeSize():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.findDrawerWithGravity(int):android.view.View
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getWidth():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getLeft():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(android.view.View):int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.smoothSlideViewTo(android.view.View, int, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.invalidate():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback.closeOtherDrawer():void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.cancelChildViewTouch():void
    }
    public removeCallbacks():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mPeekRunnable:java.lang.Runnable
        // invoke: androidx.drawerlayout.widget.DrawerLayout.removeCallbacks(java.lang.Runnable):boolean
    }
    public setDragger(androidx.customview.widget.ViewDragHelper):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mDragger:androidx.customview.widget.ViewDragHelper
    }
    public tryCaptureView(android.view.View, int):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->mAbsGravity:int
        // field-ref: androidx.drawerlayout.widget.DrawerLayout$ViewDragCallback->this$0:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerView(android.view.View):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.checkDrawerViewAbsoluteGravity(android.view.View, int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(android.view.View):int
    }
}
