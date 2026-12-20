package androidx.core.graphics.drawable;
// SourceFile: RoundedBitmapDrawable.java from classes.dex
public abstract class RoundedBitmapDrawable extends android.graphics.drawable.Drawable {
    private static final int DEFAULT_PAINT_FLAGS;
    private boolean mApplyGravity;
    final android.graphics.Bitmap mBitmap;
    private int mBitmapHeight;
    private final android.graphics.BitmapShader mBitmapShader;
    private int mBitmapWidth;
    private float mCornerRadius;
    final android.graphics.Rect mDstRect;
    private final android.graphics.RectF mDstRectF;
    private int mGravity;
    private boolean mIsCircular;
    private final android.graphics.Paint mPaint;
    private final android.graphics.Matrix mShaderMatrix;
    private int mTargetDensity;

    <init>(android.content.res.Resources, android.graphics.Bitmap):void {
        // registers=5, insnsUnits=81, instructions=40, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.RectF
        // type-ref: android.graphics.BitmapShader
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mTargetDensity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mShaderMatrix:android.graphics.Matrix
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mApplyGravity:boolean
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mTargetDensity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapHeight:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapWidth:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.computeBitmapSize():void
        // invoke: android.graphics.BitmapShader.<init>(android.graphics.Bitmap, android.graphics.Shader$TileMode, android.graphics.Shader$TileMode):void
    }
    private computeBitmapSize():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mTargetDensity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapWidth:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mTargetDensity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapHeight:int
        // invoke: android.graphics.Bitmap.getScaledWidth(int):int
        // invoke: android.graphics.Bitmap.getScaledHeight(int):int
    }
    private static isGreaterThanZero(float):boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
    }
    private updateCircularCornerRadius():void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapHeight:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapWidth:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
        // invoke: java.lang.Math.min(int, int):int
    }
    public draw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.updateDstRect():void
        // invoke: android.graphics.Paint.getShader():android.graphics.Shader
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, android.graphics.Rect, android.graphics.Rect, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.drawRoundRect(android.graphics.RectF, float, float, android.graphics.Paint):void
    }
    public getAlpha():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getAlpha():int
    }
    public final getBitmap():android.graphics.Bitmap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
    }
    public getColorFilter():android.graphics.ColorFilter {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getColorFilter():android.graphics.ColorFilter
    }
    public getCornerRadius():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
    }
    public getGravity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapHeight:int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapWidth:int
    }
    public getOpacity():int {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mIsCircular:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
        // invoke: android.graphics.Bitmap.hasAlpha():boolean
        // invoke: android.graphics.Paint.getAlpha():int
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.isGreaterThanZero(float):boolean
    }
    public final getPaint():android.graphics.Paint {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
    }
    gravityCompatApply(int, int, int, android.graphics.Rect, android.graphics.Rect):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public hasAntiAlias():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.isAntiAlias():boolean
    }
    public hasMipMap():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public isCircular():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mIsCircular:boolean
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mIsCircular:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mApplyGravity:boolean
        // invoke: android.graphics.drawable.Drawable.onBoundsChange(android.graphics.Rect):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.updateCircularCornerRadius():void
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.getAlpha():int
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setAntiAlias(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setCircular(boolean):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mIsCircular:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mApplyGravity:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.updateCircularCornerRadius():void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.setCornerRadius(float):void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setCornerRadius(float):void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mIsCircular:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.isGreaterThanZero(float):boolean
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setDither(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setDither(boolean):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setFilterBitmap(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // invoke: android.graphics.Paint.setFilterBitmap(boolean):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setGravity(int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mApplyGravity:boolean
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setMipMap(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public setTargetDensity(int):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mTargetDensity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mTargetDensity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.computeBitmapSize():void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.invalidateSelf():void
    }
    public setTargetDensity(android.graphics.Canvas):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.graphics.Canvas.getDensity():int
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.setTargetDensity(int):void
    }
    public setTargetDensity(android.util.DisplayMetrics):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.setTargetDensity(int):void
    }
    updateDstRect():void {
        // registers=10, insnsUnits=175, instructions=90, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mApplyGravity:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mIsCircular:boolean
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapWidth:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapHeight:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mCornerRadius:float
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mGravity:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapWidth:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapHeight:int
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRect:android.graphics.Rect
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mShaderMatrix:android.graphics.Matrix
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: android.graphics.RectF->left:float
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: android.graphics.RectF->top:float
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mShaderMatrix:android.graphics.Matrix
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mDstRectF:android.graphics.RectF
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mShaderMatrix:android.graphics.Matrix
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mPaint:android.graphics.Paint
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mBitmapShader:android.graphics.BitmapShader
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable->mApplyGravity:boolean
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.getBounds():android.graphics.Rect
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.gravityCompatApply(int, int, int, android.graphics.Rect, android.graphics.Rect):void
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.height():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.Rect.width():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.graphics.Rect.height():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.graphics.Rect.inset(int, int):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.getBounds():android.graphics.Rect
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.gravityCompatApply(int, int, int, android.graphics.Rect, android.graphics.Rect):void
        // invoke: android.graphics.RectF.set(android.graphics.Rect):void
        // invoke: android.graphics.Matrix.setTranslate(float, float):void
        // invoke: android.graphics.RectF.width():float
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.RectF.height():float
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Matrix.preScale(float, float):boolean
        // invoke: android.graphics.BitmapShader.setLocalMatrix(android.graphics.Matrix):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
    }
}
