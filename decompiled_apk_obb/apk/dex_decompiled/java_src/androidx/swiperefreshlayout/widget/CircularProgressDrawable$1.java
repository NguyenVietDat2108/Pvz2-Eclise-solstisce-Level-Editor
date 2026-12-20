package androidx.swiperefreshlayout.widget;
// SourceFile: CircularProgressDrawable.java from classes.dex
class CircularProgressDrawable$1 implements android.animation.ValueAnimator$AnimatorUpdateListener {
    final androidx.swiperefreshlayout.widget.CircularProgressDrawable this$0;
    final androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring val$ring;

    <init>(androidx.swiperefreshlayout.widget.CircularProgressDrawable, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationUpdate(android.animation.ValueAnimator):void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.lang.Float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->val$ring:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1->this$0:androidx.swiperefreshlayout.widget.CircularProgressDrawable
        // invoke: android.animation.ValueAnimator.getAnimatedValue():java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.updateRingColor(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.applyTransformation(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring, boolean):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
}
