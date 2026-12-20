package androidx.swiperefreshlayout.widget;
// SourceFile: CircularProgressDrawable.java from classes.dex
public class CircularProgressDrawable extends android.graphics.drawable.Drawable implements android.graphics.drawable.Animatable {
    private static final int ANIMATION_DURATION;
    private static final int ARROW_HEIGHT;
    private static final int ARROW_HEIGHT_LARGE;
    private static final int ARROW_WIDTH;
    private static final int ARROW_WIDTH_LARGE;
    private static final float CENTER_RADIUS;
    private static final float CENTER_RADIUS_LARGE;
    private static final int[] COLORS;
    private static final float COLOR_CHANGE_OFFSET;
    public static final int DEFAULT;
    private static final float GROUP_FULL_ROTATION;
    public static final int LARGE;
    private static final android.view.animation.Interpolator LINEAR_INTERPOLATOR;
    private static final android.view.animation.Interpolator MATERIAL_INTERPOLATOR;
    private static final float MAX_PROGRESS_ARC;
    private static final float MIN_PROGRESS_ARC;
    private static final float RING_ROTATION;
    private static final float SHRINK_OFFSET;
    private static final float STROKE_WIDTH;
    private static final float STROKE_WIDTH_LARGE;
    private android.animation.Animator mAnimator;
    boolean mFinishing;
    private android.content.res.Resources mResources;
    private final androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring mRing;
    private float mRotation;
    float mRotationCount;

    static <clinit>():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.view.animation.LinearInterpolator
        // type-ref: androidx.interpolator.view.animation.FastOutSlowInInterpolator
        // type-ref: int[]
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->LINEAR_INTERPOLATOR:android.view.animation.Interpolator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->MATERIAL_INTERPOLATOR:android.view.animation.Interpolator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->COLORS:int[]
        // invoke: android.view.animation.LinearInterpolator.<init>():void
        // invoke: androidx.interpolator.view.animation.FastOutSlowInInterpolator.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=36, instructions=16, tries=0
        // type-ref: android.content.Context
        // type-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mResources:android.content.res.Resources
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->COLORS:int[]
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.<init>():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColors(int[]):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setStrokeWidth(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setupAnimators():void
    }
    private applyFinishTranslation(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void {
        // registers=7, insnsUnits=66, instructions=35, tries=0
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.updateRingColor(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingRotation():float
        // invoke: java.lang.Math.floor(double):double
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingStartTrim():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingEndTrim():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingStartTrim():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStartTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingEndTrim():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setEndTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingRotation():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingRotation():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setRotation(float):void
    }
    private evaluateColorChange(float, int, int):int {
        // registers=10, insnsUnits=63, instructions=41, tries=0
    }
    private getRotation():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotation:float
    }
    private setRotation(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotation:float
    }
    private setSizeParameters(float, float, float, float):void {
        // registers=7, insnsUnits=32, instructions=15, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mResources:android.content.res.Resources
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStrokeWidth(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setCenterRadius(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorIndex(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setArrowDimensions(float, float):void
    }
    private setupAnimators():void {
        // registers=4, insnsUnits=52, instructions=20, tries=0
        // type-ref: float[]
        // type-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1
        // type-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->LINEAR_INTERPOLATOR:android.view.animation.Interpolator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // invoke: android.animation.ValueAnimator.ofFloat(float[]):android.animation.ValueAnimator
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$1.<init>(androidx.swiperefreshlayout.widget.CircularProgressDrawable, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void
        // invoke: android.animation.ValueAnimator.addUpdateListener(android.animation.ValueAnimator$AnimatorUpdateListener):void
        // invoke: android.animation.ValueAnimator.setRepeatCount(int):void
        // invoke: android.animation.ValueAnimator.setRepeatMode(int):void
        // invoke: android.animation.ValueAnimator.setInterpolator(android.animation.TimeInterpolator):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$2.<init>(androidx.swiperefreshlayout.widget.CircularProgressDrawable, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void
        // invoke: android.animation.ValueAnimator.addListener(android.animation.Animator$AnimatorListener):void
    }
    applyTransformation(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring, boolean):void {
        // registers=11, insnsUnits=98, instructions=52, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mFinishing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->MATERIAL_INTERPOLATOR:android.view.animation.Interpolator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->MATERIAL_INTERPOLATOR:android.view.animation.Interpolator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotationCount:float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.applyFinishTranslation(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingRotation():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingStartTrim():float
        // invoke: android.view.animation.Interpolator.getInterpolation(float):float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingStartTrim():float
        // invoke: android.view.animation.Interpolator.getInterpolation(float):float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStartTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setEndTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setRotation(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setRotation(float):void
    }
    public draw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=29, instructions=13, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRotation:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.Rect.exactCenterX():float
        // invoke: android.graphics.Rect.exactCenterY():float
        // invoke: android.graphics.Canvas.rotate(float, float, float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.draw(android.graphics.Canvas, android.graphics.Rect):void
        // invoke: android.graphics.Canvas.restore():void
    }
    public getAlpha():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getAlpha():int
    }
    public getArrowEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getShowArrow():boolean
    }
    public getArrowHeight():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getArrowHeight():float
    }
    public getArrowScale():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getArrowScale():float
    }
    public getArrowWidth():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getArrowWidth():float
    }
    public getBackgroundColor():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getBackgroundColor():int
    }
    public getCenterRadius():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getCenterRadius():float
    }
    public getColorSchemeColors():int[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getColors():int[]
    }
    public getEndTrim():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getEndTrim():float
    }
    public getOpacity():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getProgressRotation():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getRotation():float
    }
    public getStartTrim():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartTrim():float
    }
    public getStrokeCap():android.graphics.Paint$Cap {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStrokeCap():android.graphics.Paint$Cap
    }
    public getStrokeWidth():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStrokeWidth():float
    }
    public isRunning():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // invoke: android.animation.Animator.isRunning():boolean
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setAlpha(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setArrowDimensions(float, float):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setArrowDimensions(float, float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setArrowEnabled(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setShowArrow(boolean):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setArrowScale(float):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setArrowScale(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setBackgroundColor(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setBackgroundColor(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setCenterRadius(float):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setCenterRadius(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorFilter(android.graphics.ColorFilter):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setColorSchemeColors(int[]):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColors(int[]):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorIndex(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setProgressRotation(float):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setRotation(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setStartEndTrim(float, float):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStartTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setEndTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setStrokeCap(android.graphics.Paint$Cap):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStrokeCap(android.graphics.Paint$Cap):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setStrokeWidth(float):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStrokeWidth(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public setStyle(int):void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setSizeParameters(float, float, float, float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setSizeParameters(float, float, float, float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    public start():void {
        // registers=4, insnsUnits=66, instructions=31, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mFinishing:boolean
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // invoke: android.animation.Animator.cancel():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.storeOriginals():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getEndTrim():float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartTrim():float
        // invoke: android.animation.Animator.setDuration(long):android.animation.Animator
        // invoke: android.animation.Animator.start():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorIndex(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.resetOriginals():void
        // invoke: android.animation.Animator.setDuration(long):android.animation.Animator
        // invoke: android.animation.Animator.start():void
    }
    public stop():void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mAnimator:android.animation.Animator
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable->mRing:androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring
        // invoke: android.animation.Animator.cancel():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.setRotation(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setShowArrow(boolean):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorIndex(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.resetOriginals():void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.invalidateSelf():void
    }
    updateRingColor(float, androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingColor():int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getNextColor():int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable.evaluateColorChange(float, int, int):int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColor(int):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getStartingColor():int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColor(int):void
    }
}
