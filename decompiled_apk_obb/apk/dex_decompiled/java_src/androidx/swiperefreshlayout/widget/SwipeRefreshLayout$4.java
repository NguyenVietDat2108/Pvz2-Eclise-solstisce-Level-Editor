package androidx.swiperefreshlayout.widget;
// SourceFile: SwipeRefreshLayout.java from classes.dex
class SwipeRefreshLayout$4 extends android.view.animation.Animation {
    final androidx.swiperefreshlayout.widget.SwipeRefreshLayout this$0;
    final int val$endingAlpha;
    final int val$startingAlpha;

    <init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4->val$startingAlpha:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4->val$endingAlpha:int
        // invoke: android.view.animation.Animation.<init>():void
    }
    public applyTransformation(float, android.view.animation.Transformation):void {
        // registers=6, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4->val$startingAlpha:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$4->val$endingAlpha:int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setAlpha(int):void
    }
}
