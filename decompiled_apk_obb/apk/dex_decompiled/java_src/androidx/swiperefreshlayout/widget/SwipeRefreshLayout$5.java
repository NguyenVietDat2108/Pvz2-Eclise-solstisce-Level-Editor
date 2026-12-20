package androidx.swiperefreshlayout.widget;
// SourceFile: SwipeRefreshLayout.java from classes.dex
class SwipeRefreshLayout$5 implements android.view.animation.Animation$AnimationListener {
    final androidx.swiperefreshlayout.widget.SwipeRefreshLayout this$0;

    <init>(androidx.swiperefreshlayout.widget.SwipeRefreshLayout):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$5->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationEnd(android.view.animation.Animation):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$5->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout->mScale:boolean
        // field-ref: androidx.swiperefreshlayout.widget.SwipeRefreshLayout$5->this$0:androidx.swiperefreshlayout.widget.SwipeRefreshLayout
        // invoke: androidx.swiperefreshlayout.widget.SwipeRefreshLayout.startScaleDownAnimation(android.view.animation.Animation$AnimationListener):void
    }
    public onAnimationRepeat(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationStart(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
