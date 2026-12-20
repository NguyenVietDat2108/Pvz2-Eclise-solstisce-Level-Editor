package androidx.slidingpanelayout.widget;
// SourceFile: SlidingPaneLayout.java from classes.dex
class SlidingPaneLayout$DragHelperCallback extends androidx.customview.widget.ViewDragHelper$Callback {
    final androidx.slidingpanelayout.widget.SlidingPaneLayout this$0;

    <init>(androidx.slidingpanelayout.widget.SlidingPaneLayout):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: androidx.customview.widget.ViewDragHelper$Callback.<init>():void
    }
    public clampViewPositionHorizontal(android.view.View, int, int):int {
        // registers=5, insnsUnits=81, instructions=44, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: android.view.View.getWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.min(int, int):int
    }
    public clampViewPositionVertical(android.view.View, int, int):int {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getTop():int
    }
    public getViewHorizontalDragRange(android.view.View):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
    }
    public onEdgeDragStarted(int, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // invoke: androidx.customview.widget.ViewDragHelper.captureChildView(android.view.View, int):void
    }
    public onViewCaptured(android.view.View, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.setAllChildrenVisible():void
    }
    public onViewDragStateChanged(int):void {
        // registers=3, insnsUnits=52, instructions=27, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPreservedOpenState:boolean
        // invoke: androidx.customview.widget.ViewDragHelper.getViewDragState():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.updateObscuredViewsVisibility(android.view.View):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dispatchOnPanelClosed(android.view.View):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.dispatchOnPanelOpened(android.view.View):void
    }
    public onViewPositionChanged(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.onPanelDragged(int):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.invalidate():void
    }
    public onViewReleased(android.view.View, float, float):void {
        // registers=7, insnsUnits=111, instructions=59, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->rightMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideableView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->leftMargin:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideOffset:float
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mSlideRange:int
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mDragHelper:androidx.customview.widget.ViewDragHelper
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.isLayoutRtlSupport():boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingRight():int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getWidth():int
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.getPaddingLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: androidx.customview.widget.ViewDragHelper.settleCapturedViewAt(int, int):boolean
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.invalidate():void
    }
    public tryCaptureView(android.view.View, int):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DragHelperCallback->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mIsUnableToDrag:boolean
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$LayoutParams->slideable:boolean
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
}
