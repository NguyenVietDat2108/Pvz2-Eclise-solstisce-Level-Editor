package androidx.swiperefreshlayout.widget;
// SourceFile: CircularProgressDrawable.java from classes.dex
class CircularProgressDrawable$Ring {
    int mAlpha;
    android.graphics.Path mArrow;
    int mArrowHeight;
    final android.graphics.Paint mArrowPaint;
    float mArrowScale;
    int mArrowWidth;
    final android.graphics.Paint mCirclePaint;
    int mColorIndex;
    int[] mColors;
    int mCurrentColor;
    float mEndTrim;
    final android.graphics.Paint mPaint;
    float mRingCenterRadius;
    float mRotation;
    boolean mShowArrow;
    float mStartTrim;
    float mStartingEndTrim;
    float mStartingRotation;
    float mStartingStartTrim;
    float mStrokeWidth;
    final android.graphics.RectF mTempBounds;

    <init>():void {
        // registers=6, insnsUnits=77, instructions=35, tries=0
        // type-ref: android.graphics.RectF
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mTempBounds:android.graphics.RectF
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCirclePaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mEndTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRotation:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mAlpha:int
        // field-ref: android.graphics.Paint$Cap->SQUARE:android.graphics.Paint$Cap
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: android.graphics.Paint$Style->FILL:android.graphics.Paint$Style
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setStrokeCap(android.graphics.Paint$Cap):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.graphics.Paint.setColor(int):void
    }
    draw(android.graphics.Canvas, android.graphics.Rect):void {
        // registers=11, insnsUnits=145, instructions=82, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mTempBounds:android.graphics.RectF
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRingCenterRadius:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowWidth:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRotation:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mEndTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCurrentColor:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mAlpha:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCirclePaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.height():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(float, float):float
        // invoke: android.graphics.Rect.centerX():int
        // invoke: android.graphics.Rect.centerY():int
        // invoke: android.graphics.Rect.centerX():int
        // invoke: android.graphics.Rect.centerY():int
        // invoke: android.graphics.RectF.set(float, float, float, float):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: android.graphics.RectF.inset(float, float):void
        // invoke: android.graphics.RectF.centerX():float
        // invoke: android.graphics.RectF.centerY():float
        // invoke: android.graphics.RectF.width():float
        // invoke: android.graphics.Canvas.drawCircle(float, float, float, android.graphics.Paint):void
        // invoke: android.graphics.RectF.inset(float, float):void
        // invoke: android.graphics.Canvas.drawArc(android.graphics.RectF, float, float, boolean, android.graphics.Paint):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.drawTriangle(android.graphics.Canvas, float, float, android.graphics.RectF):void
    }
    drawTriangle(android.graphics.Canvas, float, float, android.graphics.RectF):void {
        // registers=12, insnsUnits=147, instructions=74, tries=0
        // type-ref: android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mShowArrow:boolean
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: android.graphics.Path$FillType->EVEN_ODD:android.graphics.Path$FillType
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowWidth:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowWidth:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowWidth:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowHeight:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCurrentColor:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowPaint:android.graphics.Paint
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mAlpha:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrow:android.graphics.Path
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowPaint:android.graphics.Paint
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.setFillType(android.graphics.Path$FillType):void
        // invoke: android.graphics.Path.reset():void
        // invoke: android.graphics.RectF.width():float
        // invoke: android.graphics.RectF.height():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.lineTo(float, float):void
        // invoke: android.graphics.Path.lineTo(float, float):void
        // invoke: android.graphics.RectF.centerX():float
        // invoke: android.graphics.RectF.centerY():float
        // invoke: android.graphics.Path.offset(float, float):void
        // invoke: android.graphics.Path.close():void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.RectF.centerX():float
        // invoke: android.graphics.RectF.centerY():float
        // invoke: android.graphics.Canvas.rotate(float, float, float):void
        // invoke: android.graphics.Canvas.drawPath(android.graphics.Path, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.restore():void
    }
    getAlpha():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mAlpha:int
    }
    getArrowHeight():float {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowHeight:int
    }
    getArrowScale():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
    }
    getArrowWidth():float {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowWidth:int
    }
    getBackgroundColor():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCirclePaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getColor():int
    }
    getCenterRadius():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRingCenterRadius:float
    }
    getColors():int[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColors:int[]
    }
    getEndTrim():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mEndTrim:float
    }
    getNextColor():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColors:int[]
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getNextColorIndex():int
    }
    getNextColorIndex():int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColorIndex:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColors:int[]
    }
    getRotation():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRotation:float
    }
    getShowArrow():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mShowArrow:boolean
    }
    getStartTrim():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartTrim:float
    }
    getStartingColor():int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColors:int[]
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColorIndex:int
    }
    getStartingEndTrim():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingEndTrim:float
    }
    getStartingRotation():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingRotation:float
    }
    getStartingStartTrim():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingStartTrim:float
    }
    getStrokeCap():android.graphics.Paint$Cap {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getStrokeCap():android.graphics.Paint$Cap
    }
    getStrokeWidth():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
    }
    goToNextColor():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.getNextColorIndex():int
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorIndex(int):void
    }
    resetOriginals():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingStartTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingEndTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingRotation:float
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setStartTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setEndTrim(float):void
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setRotation(float):void
    }
    setAlpha(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mAlpha:int
    }
    setArrowDimensions(float, float):void {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowWidth:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowHeight:int
    }
    setArrowScale(float):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mArrowScale:float
    }
    setBackgroundColor(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCirclePaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
    }
    setCenterRadius(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRingCenterRadius:float
    }
    setColor(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCurrentColor:int
    }
    setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
    }
    setColorIndex(int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColorIndex:int
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColors:int[]
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mCurrentColor:int
    }
    setColors(int[]):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mColors:int[]
        // invoke: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring.setColorIndex(int):void
    }
    setEndTrim(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mEndTrim:float
    }
    setRotation(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRotation:float
    }
    setShowArrow(boolean):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mShowArrow:boolean
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mShowArrow:boolean
    }
    setStartTrim(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartTrim:float
    }
    setStrokeCap(android.graphics.Paint$Cap):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setStrokeCap(android.graphics.Paint$Cap):void
    }
    setStrokeWidth(float):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStrokeWidth:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
    }
    storeOriginals():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingStartTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mEndTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingEndTrim:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mRotation:float
        // field-ref: androidx.swiperefreshlayout.widget.CircularProgressDrawable$Ring->mStartingRotation:float
    }
}
