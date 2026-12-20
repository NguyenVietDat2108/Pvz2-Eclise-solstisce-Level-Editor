package androidx.slidingpanelayout.widget;
// SourceFile: SlidingPaneLayout.java from classes.dex
class SlidingPaneLayout$DisableLayerRunnable implements java.lang.Runnable {
    final android.view.View mChildView;
    final androidx.slidingpanelayout.widget.SlidingPaneLayout this$0;

    <init>(androidx.slidingpanelayout.widget.SlidingPaneLayout, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->mChildView:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->mChildView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->mChildView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->mChildView:android.view.View
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout$DisableLayerRunnable->this$0:androidx.slidingpanelayout.widget.SlidingPaneLayout
        // field-ref: androidx.slidingpanelayout.widget.SlidingPaneLayout->mPostedRunnables:java.util.ArrayList
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.setLayerType(int, android.graphics.Paint):void
        // invoke: androidx.slidingpanelayout.widget.SlidingPaneLayout.invalidateChildRegion(android.view.View):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
}
