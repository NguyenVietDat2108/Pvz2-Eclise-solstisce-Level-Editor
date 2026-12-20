package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
class VectorDrawableCompat$VPathRenderer {
    private static final android.graphics.Matrix IDENTITY_MATRIX;
    float mBaseHeight;
    float mBaseWidth;
    private int mChangingConfigurations;
    android.graphics.Paint mFillPaint;
    private final android.graphics.Matrix mFinalPathMatrix;
    java.lang.Boolean mIsStateful;
    private final android.graphics.Path mPath;
    private android.graphics.PathMeasure mPathMeasure;
    private final android.graphics.Path mRenderPath;
    int mRootAlpha;
    final androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup mRootGroup;
    java.lang.String mRootName;
    android.graphics.Paint mStrokePaint;
    final androidx.collection.ArrayMap mVGTargetsMap;
    float mViewportHeight;
    float mViewportWidth;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->IDENTITY_MATRIX:android.graphics.Matrix
        // invoke: android.graphics.Matrix.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=57, instructions=27, tries=0
        // type-ref: android.graphics.Matrix
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: android.graphics.Path
        // type-ref: android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootAlpha:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.<init>():void
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.<init>():void
    }
    public <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer):void {
        // registers=5, insnsUnits=102, instructions=49, tries=0
        // type-ref: android.graphics.Matrix
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: android.graphics.Path
        // type-ref: android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootAlpha:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootAlpha:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootAlpha:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, androidx.collection.ArrayMap):void
        // invoke: android.graphics.Path.<init>(android.graphics.Path):void
        // invoke: android.graphics.Path.<init>(android.graphics.Path):void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static cross(float, float, float, float):float {
        // registers=4, insnsUnits=6, instructions=4, tries=0
    }
    private drawGroupTree(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, android.graphics.Matrix, android.graphics.Canvas, int, int, android.graphics.ColorFilter):void {
        // registers=16, insnsUnits=73, instructions=42, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mStackedMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mStackedMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mStackedMatrix:android.graphics.Matrix
        // invoke: android.graphics.Matrix.set(android.graphics.Matrix):void
        // invoke: android.graphics.Matrix.preConcat(android.graphics.Matrix):boolean
        // invoke: android.graphics.Canvas.save():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.drawGroupTree(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, android.graphics.Matrix, android.graphics.Canvas, int, int, android.graphics.ColorFilter):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.drawPath(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath, android.graphics.Canvas, int, int, android.graphics.ColorFilter):void
        // invoke: android.graphics.Canvas.restore():void
    }
    private drawPath(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath, android.graphics.Canvas, int, int, android.graphics.ColorFilter):void {
        // registers=14, insnsUnits=393, instructions=186, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath
        // type-ref: android.graphics.PathMeasure
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mStackedMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mFillRule:int
        // field-ref: android.graphics.Path$FillType->WINDING:android.graphics.Path$FillType
        // field-ref: android.graphics.Path$FillType->EVEN_ODD:android.graphics.Path$FillType
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mPathMeasure:android.graphics.PathMeasure
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFillPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFillPaint:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->FILL:android.graphics.Paint$Style
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFillPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillRule:int
        // field-ref: android.graphics.Path$FillType->WINDING:android.graphics.Path$FillType
        // field-ref: android.graphics.Path$FillType->EVEN_ODD:android.graphics.Path$FillType
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mStrokePaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mStrokePaint:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mStrokePaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFinalPathMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRenderPath:android.graphics.Path
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.graphics.Matrix.set(android.graphics.Matrix):void
        // invoke: android.graphics.Matrix.postScale(float, float):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getMatrixScale(android.graphics.Matrix):float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.toPath(android.graphics.Path):void
        // invoke: android.graphics.Path.reset():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.isClipPath():boolean
        // invoke: android.graphics.Path.setFillType(android.graphics.Path$FillType):void
        // invoke: android.graphics.Path.addPath(android.graphics.Path, android.graphics.Matrix):void
        // invoke: android.graphics.Canvas.clipPath(android.graphics.Path):boolean
        // invoke: android.graphics.PathMeasure.<init>():void
        // invoke: android.graphics.PathMeasure.setPath(android.graphics.Path, boolean):void
        // invoke: android.graphics.PathMeasure.getLength():float
        // invoke: android.graphics.Path.reset():void
        // invoke: android.graphics.PathMeasure.getSegment(float, float, android.graphics.Path, boolean):boolean
        // invoke: android.graphics.PathMeasure.getSegment(float, float, android.graphics.Path, boolean):boolean
        // invoke: android.graphics.PathMeasure.getSegment(float, float, android.graphics.Path, boolean):boolean
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.addPath(android.graphics.Path, android.graphics.Matrix):void
        // invoke: androidx.core.content.res.ComplexColorCompat.willDraw():boolean
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: androidx.core.content.res.ComplexColorCompat.isGradient():boolean
        // invoke: androidx.core.content.res.ComplexColorCompat.getShader():android.graphics.Shader
        // invoke: android.graphics.Shader.setLocalMatrix(android.graphics.Matrix):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: java.lang.Math.round(float):int
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: androidx.core.content.res.ComplexColorCompat.getColor():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.applyAlpha(int, float):int
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.graphics.Path.setFillType(android.graphics.Path$FillType):void
        // invoke: android.graphics.Canvas.drawPath(android.graphics.Path, android.graphics.Paint):void
        // invoke: androidx.core.content.res.ComplexColorCompat.willDraw():boolean
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setStrokeJoin(android.graphics.Paint$Join):void
        // invoke: android.graphics.Paint.setStrokeCap(android.graphics.Paint$Cap):void
        // invoke: android.graphics.Paint.setStrokeMiter(float):void
        // invoke: androidx.core.content.res.ComplexColorCompat.isGradient():boolean
        // invoke: androidx.core.content.res.ComplexColorCompat.getShader():android.graphics.Shader
        // invoke: android.graphics.Shader.setLocalMatrix(android.graphics.Matrix):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: java.lang.Math.round(float):int
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: androidx.core.content.res.ComplexColorCompat.getColor():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.applyAlpha(int, float):int
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.Canvas.drawPath(android.graphics.Path, android.graphics.Paint):void
    }
    private getMatrixScale(android.graphics.Matrix):float {
        // registers=11, insnsUnits=76, instructions=38, tries=0
        // type-ref: float[]
        // invoke: android.graphics.Matrix.mapVectors(float[]):void
        // invoke: java.lang.Math.hypot(double, double):double
        // invoke: java.lang.Math.hypot(double, double):double
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.cross(float, float, float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.abs(float):float
    }
    public draw(android.graphics.Canvas, int, int, android.graphics.ColorFilter):void {
        // registers=12, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->IDENTITY_MATRIX:android.graphics.Matrix
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.drawGroupTree(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, android.graphics.Matrix, android.graphics.Canvas, int, int, android.graphics.ColorFilter):void
    }
    public getAlpha():float {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
    }
    public getRootAlpha():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootAlpha:int
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mIsStateful:java.lang.Boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.isStateful():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public onStateChanged(int[]):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.onStateChanged(int[]):boolean
    }
    public setAlpha(float):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.setRootAlpha(int):void
    }
    public setRootAlpha(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootAlpha:int
    }
}
