package androidx.swiperefreshlayout.widget;
// SourceFile: CircleImageView.java from classes.dex
class CircleImageView extends android.widget.ImageView {
    private static final int FILL_SHADOW_COLOR;
    private static final int KEY_SHADOW_COLOR;
    private static final int SHADOW_ELEVATION;
    private static final float SHADOW_RADIUS;
    private static final float X_OFFSET;
    private static final float Y_OFFSET;
    private android.view.animation.Animation$AnimationListener mListener;
    int mShadowRadius;

    <init>(android.content.Context, int):void {
        // registers=8, insnsUnits=108, instructions=54, tries=0
        // type-ref: android.graphics.drawable.ShapeDrawable
        // type-ref: android.graphics.drawable.shapes.OvalShape
        // type-ref: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow
        // type-ref: android.graphics.drawable.ShapeDrawable
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.elevationSupported():boolean
        // invoke: android.graphics.drawable.shapes.OvalShape.<init>():void
        // invoke: android.graphics.drawable.ShapeDrawable.<init>(android.graphics.drawable.shapes.Shape):void
        // invoke: androidx.core.view.ViewCompat.setElevation(android.view.View, float):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView$OvalShadow.<init>(androidx.swiperefreshlayout.widget.CircleImageView, int):void
        // invoke: android.graphics.drawable.ShapeDrawable.<init>(android.graphics.drawable.shapes.Shape):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setLayerType(int, android.graphics.Paint):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setShadowLayer(float, float, float, int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setPadding(int, int, int, int):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
    }
    private elevationSupported():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public onAnimationEnd():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mListener:android.view.animation.Animation$AnimationListener
        // invoke: android.widget.ImageView.onAnimationEnd():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getAnimation():android.view.animation.Animation
        // invoke: android.view.animation.Animation$AnimationListener.onAnimationEnd(android.view.animation.Animation):void
    }
    public onAnimationStart():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mListener:android.view.animation.Animation$AnimationListener
        // invoke: android.widget.ImageView.onAnimationStart():void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getAnimation():android.view.animation.Animation
        // invoke: android.view.animation.Animation$AnimationListener.onAnimationStart(android.view.animation.Animation):void
    }
    protected onMeasure(int, int):void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mShadowRadius:int
        // invoke: android.widget.ImageView.onMeasure(int, int):void
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.elevationSupported():boolean
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getMeasuredWidth():int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getMeasuredHeight():int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setMeasuredDimension(int, int):void
    }
    public setAnimationListener(android.view.animation.Animation$AnimationListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircleImageView->mListener:android.view.animation.Animation$AnimationListener
    }
    public setBackgroundColor(int):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.graphics.drawable.ShapeDrawable
        // type-ref: android.graphics.drawable.ShapeDrawable
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
    }
    public setBackgroundColorRes(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: androidx.swiperefreshlayout.widget.CircleImageView.setBackgroundColor(int):void
    }
}
