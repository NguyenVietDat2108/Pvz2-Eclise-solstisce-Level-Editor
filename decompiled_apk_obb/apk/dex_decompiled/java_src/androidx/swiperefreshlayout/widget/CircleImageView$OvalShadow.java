package androidx.swiperefreshlayout.widget;
// SourceFile: CircleImageView.java from classes.dex
class CircleImageView$OvalShadow extends android.graphics.drawable.shapes.OvalShape {
    private android.graphics.RadialGradient mRadialGradient;
    private android.graphics.Paint mShadowPaint;
    final androidx.swiperefreshlayout.widget.CircleImageView this$0;

    <init>(androidx.swiperefreshlayout.widget.CircleImageView, int):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->this$0:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->mShadowPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // invoke: android.graphics.drawable.shapes.OvalShape.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow.rect():android.graphics.RectF
        // invoke: android.graphics.RectF.width():float
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow.updateRadialGradient(int):void
    }
    private updateRadialGradient(int):void {
        // registers=10, insnsUnits=40, instructions=19, tries=0
        // type-ref: android.graphics.RadialGradient
        // type-ref: int[]
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->this$0:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->mRadialGradient:android.graphics.RadialGradient
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->mShadowPaint:android.graphics.Paint
        // invoke: android.graphics.RadialGradient.<init>(float, float, float, int[], float[], android.graphics.Shader$TileMode):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
    }
    public draw(android.graphics.Canvas, android.graphics.Paint):void {
        // registers=7, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->this$0:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->this$0:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->mShadowPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow->this$0:androidx.swiperefreshlayout.widget.CircleImageView
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getWidth():int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getHeight():int
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
    }
    protected onResize(float, float):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: android.graphics.drawable.shapes.OvalShape.onResize(float, float):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow.updateRadialGradient(int):void
    }
}
