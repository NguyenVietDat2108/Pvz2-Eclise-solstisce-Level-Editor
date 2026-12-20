package androidx.swiperefreshlayout.widget;
// SourceFile: CircularProgressDrawable.java from classes.dex
class CircularProgressDrawable$2 implements android.animation.Animator$AnimatorListener {
    final androidx.swiperefreshlayout.widget.CircularProgressDrawable this$0;
    final androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring val$ring;

    <init>(androidx.swiperefreshlayout.widget.CircularProgressDrawable, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationCancel(android.animation.Animator):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationRepeat(android.animation.Animator):void {
        // registers=6, insnsUnits=56, instructions=27, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mFinishing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mFinishing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotationCount:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotationCount:float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.applyTransformation(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring, boolean):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.storeOriginals():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.goToNextColor():void
        // invoke: android.animation.Animator.cancel():void
        // invoke: android.animation.Animator.setDuration(long):android.animation.Animator
        // invoke: android.animation.Animator.start():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setShowArrow(boolean):void
    }
    public onAnimationStart(android.animation.Animator):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotationCount:float
    }
}
