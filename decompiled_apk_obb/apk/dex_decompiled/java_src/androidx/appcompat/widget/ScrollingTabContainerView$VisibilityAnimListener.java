package androidx.appcompat.widget;
// SourceFile: ScrollingTabContainerView.java from classes.dex
public class ScrollingTabContainerView$VisibilityAnimListener extends android.animation.AnimatorListenerAdapter {
    private boolean mCanceled;
    private int mFinalVisibility;
    final androidx.appcompat.widget.ScrollingTabContainerView this$0;

    protected <init>(androidx.appcompat.widget.ScrollingTabContainerView):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->mCanceled:boolean
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public onAnimationCancel(android.animation.Animator):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->mCanceled:boolean
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->mCanceled:boolean
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mVisibilityAnim:android.view.ViewPropertyAnimator
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->mFinalVisibility:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
    }
    public onAnimationStart(android.animation.Animator):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->mCanceled:boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.setVisibility(int):void
    }
    public withFinalVisibility(android.view.ViewPropertyAnimator, int):androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->mFinalVisibility:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$VisibilityAnimListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mVisibilityAnim:android.view.ViewPropertyAnimator
    }
}
