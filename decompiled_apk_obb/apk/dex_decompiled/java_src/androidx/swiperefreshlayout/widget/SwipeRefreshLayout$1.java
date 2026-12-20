package androidx.swiperefreshlayout.widget;
// SourceFile: SwipeRefreshLayout.java from classes.dex
class SwipeRefreshLayout$1 implements android.view.animation.Animation$AnimationListener {
    final androidx.swiperefreshlayout.widget.SwipeRefreshLayout this$0;

    <init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationEnd(android.view.animation.Animation):void {
        // registers=3, insnsUnits=58, instructions=28, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mRefreshing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mProgress:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mNotify:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mListener:androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnRefreshListener
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mListener:androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnRefreshListener
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCircleView:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mCurrentTargetOffsetTop:int
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$1->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setAlpha(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.start():void
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$OnRefreshListener.onRefresh():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getTop():int
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.reset():void
    }
    public onAnimationRepeat(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationStart(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
