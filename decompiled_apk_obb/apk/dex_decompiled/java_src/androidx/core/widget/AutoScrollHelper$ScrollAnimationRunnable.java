package androidx.core.widget;
// SourceFile: AutoScrollHelper.java from classes.dex
class AutoScrollHelper$ScrollAnimationRunnable implements java.lang.Runnable {
    final androidx.core.widget.AutoScrollHelper this$0;

    <init>(androidx.core.widget.AutoScrollHelper):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=88, instructions=44, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsReset:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsReset:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mScroller:androidx.core.widget.AutoScrollHelper$ClampedScroller
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsCancel:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mNeedsCancel:boolean
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mTarget:android.view.View
        // field-ref: androidx.core.widget.AutoScrollHelper$ScrollAnimationRunnable->this$0:androidx.core.widget.AutoScrollHelper
        // field-ref: androidx.core.widget.AutoScrollHelper->mAnimating:boolean
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.start():void
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.isFinished():boolean
        // invoke: androidx.core.widget.AutoScrollHelper.shouldAnimate():boolean
        // invoke: androidx.core.widget.AutoScrollHelper.cancelTargetTouch():void
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.computeScrollDelta():void
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.getDeltaX():int
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.getDeltaY():int
        // invoke: androidx.core.widget.AutoScrollHelper.scrollTargetBy(int, int):void
        // invoke: androidx.core.view.ViewCompat.postOnAnimation(android.view.View, java.lang.Runnable):void
    }
}
