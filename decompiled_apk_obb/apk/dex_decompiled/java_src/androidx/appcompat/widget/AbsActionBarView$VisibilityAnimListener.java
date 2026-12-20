package androidx.appcompat.widget;
// SourceFile: AbsActionBarView.java from classes.dex
public class AbsActionBarView$VisibilityAnimListener implements androidx.core.view.ViewPropertyAnimatorListener {
    private boolean mCanceled;
    int mFinalVisibility;
    final androidx.appcompat.widget.AbsActionBarView this$0;

    protected <init>(androidx.appcompat.widget.AbsActionBarView):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->this$0:androidx.appcompat.widget.AbsActionBarView
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mCanceled:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationCancel(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mCanceled:boolean
    }
    public onAnimationEnd(android.view.View):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mCanceled:boolean
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->this$0:androidx.appcompat.widget.AbsActionBarView
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisibilityAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->this$0:androidx.appcompat.widget.AbsActionBarView
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mFinalVisibility:int
        // invoke: androidx.appcompat.widget.AbsActionBarView.access$101(androidx.appcompat.widget.AbsActionBarView, int):void
    }
    public onAnimationStart(android.view.View):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->this$0:androidx.appcompat.widget.AbsActionBarView
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mCanceled:boolean
        // invoke: androidx.appcompat.widget.AbsActionBarView.access$001(androidx.appcompat.widget.AbsActionBarView, int):void
    }
    public withFinalVisibility(androidx.core.view.ViewPropertyAnimatorCompat, int):androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->this$0:androidx.appcompat.widget.AbsActionBarView
        // field-ref: androidx.appcompat.widget.AbsActionBarView->mVisibilityAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.widget.AbsActionBarView$VisibilityAnimListener->mFinalVisibility:int
    }
}
