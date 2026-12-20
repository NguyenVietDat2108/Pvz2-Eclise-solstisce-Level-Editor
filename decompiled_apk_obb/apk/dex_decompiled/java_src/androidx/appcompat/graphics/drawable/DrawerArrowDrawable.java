package androidx.appcompat.graphics.drawable;
// SourceFile: DrawerArrowDrawable.java from classes.dex
public class DrawerArrowDrawable extends android.graphics.drawable.Drawable {
    public static final int ARROW_DIRECTION_END;
    public static final int ARROW_DIRECTION_LEFT;
    public static final int ARROW_DIRECTION_RIGHT;
    public static final int ARROW_DIRECTION_START;
    private static final float ARROW_HEAD_ANGLE;
    private float mArrowHeadLength;
    private float mArrowShaftLength;
    private float mBarGap;
    private float mBarLength;
    private int mDirection;
    private float mMaxCutForBarSize;
    private final android.graphics.Paint mPaint;
    private final android.graphics.Path mPath;
    private float mProgress;
    private final int mSize;
    private boolean mSpin;
    private boolean mVerticalMirror;

    static <clinit>():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->ARROW_HEAD_ANGLE:float
        // invoke: java.lang.Math.toRadians(double):double
    }
    public <init>(android.content.Context):void {
        // registers=8, insnsUnits=145, instructions=71, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mVerticalMirror:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mDirection:int
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: android.graphics.Paint$Join->MITER:android.graphics.Paint$Join
        // field-ref: android.graphics.Paint$Cap->BUTT:android.graphics.Paint$Cap
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle:int[]
        // field-ref: androidx.appcompat.R$attr->drawerArrowStyle:int
        // field-ref: androidx.appcompat.R$style->Base_Widget_AppCompat_DrawerArrowToggle:int
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_color:int
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_thickness:int
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_spinBars:int
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_gapBetweenBars:int
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_drawableSize:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSize:int
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_barLength:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarLength:float
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_arrowHeadLength:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowHeadLength:float
        // field-ref: androidx.appcompat.R$styleable->DrawerArrowToggle_arrowShaftLength:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowShaftLength:float
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setStrokeJoin(android.graphics.Paint$Join):void
        // invoke: android.graphics.Paint.setStrokeCap(android.graphics.Paint$Cap):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setColor(int):void
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setBarThickness(float):void
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setSpinEnabled(boolean):void
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setGapSize(float):void
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private static lerp(float, float, float):float {
        // registers=3, insnsUnits=5, instructions=4, tries=0
    }
    public draw(android.graphics.Canvas):void {
        // registers=20, insnsUnits=286, instructions=156, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mDirection:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowHeadLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowShaftLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mMaxCutForBarSize:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->ARROW_HEAD_ANGLE:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarGap:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mMaxCutForBarSize:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarGap:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSpin:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mVerticalMirror:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPath:android.graphics.Path
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.getBounds():android.graphics.Rect
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getLayoutDirection(android.graphics.drawable.Drawable):int
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getLayoutDirection(android.graphics.drawable.Drawable):int
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.lerp(float, float, float):float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.lerp(float, float, float):float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.lerp(float, float, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.lerp(float, float, float):float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.lerp(float, float, float):float
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: android.graphics.Path.rewind():void
        // invoke: android.graphics.Paint.getStrokeWidth():float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.lerp(float, float, float):float
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.close():void
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.Paint.getStrokeWidth():float
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Rect.centerX():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.Canvas.rotate(float):void
        // invoke: android.graphics.Canvas.rotate(float):void
        // invoke: android.graphics.Canvas.drawPath(android.graphics.Path, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.restore():void
    }
    public getArrowHeadLength():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowHeadLength:float
    }
    public getArrowShaftLength():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowShaftLength:float
    }
    public getBarLength():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarLength:float
    }
    public getBarThickness():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getStrokeWidth():float
    }
    public getColor():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getColor():int
    }
    public getDirection():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mDirection:int
    }
    public getGapSize():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarGap:float
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSize:int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSize:int
    }
    public getOpacity():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getPaint():android.graphics.Paint {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
    }
    public getProgress():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
    }
    public isSpinEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSpin:boolean
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getAlpha():int
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setArrowHeadLength(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowHeadLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowHeadLength:float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setArrowShaftLength(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowShaftLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mArrowShaftLength:float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setBarLength(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarLength:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarLength:float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setBarThickness(float):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->ARROW_HEAD_ANGLE:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mMaxCutForBarSize:float
        // invoke: android.graphics.Paint.getStrokeWidth():float
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setColor(int):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getColor():int
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setDirection(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mDirection:int
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mDirection:int
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setGapSize(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarGap:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mBarGap:float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setProgress(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mProgress:float
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setSpinEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSpin:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mSpin:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
    public setVerticalMirror(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mVerticalMirror:boolean
        // field-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable->mVerticalMirror:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.invalidateSelf():void
    }
}
