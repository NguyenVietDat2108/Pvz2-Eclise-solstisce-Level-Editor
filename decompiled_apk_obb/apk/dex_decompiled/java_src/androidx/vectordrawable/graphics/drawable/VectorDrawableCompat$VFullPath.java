package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
class VectorDrawableCompat$VFullPath extends androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath {
    float mFillAlpha;
    androidx.core.content.res.ComplexColorCompat mFillColor;
    float mStrokeAlpha;
    androidx.core.content.res.ComplexColorCompat mStrokeColor;
    android.graphics.Paint$Cap mStrokeLineCap;
    android.graphics.Paint$Join mStrokeLineJoin;
    float mStrokeMiterlimit;
    float mStrokeWidth;
    private int[] mThemeAttrs;
    float mTrimPathEnd;
    float mTrimPathOffset;
    float mTrimPathStart;

    <init>():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: android.graphics.Paint$Cap->BUTT:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: android.graphics.Paint$Join->MITER:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.<init>():void
    }
    <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath):void {
        // registers=4, insnsUnits=83, instructions=42, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: android.graphics.Paint$Cap->BUTT:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: android.graphics.Paint$Join->MITER:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mThemeAttrs:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mThemeAttrs:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillRule:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillRule:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath):void
    }
    private getStrokeLineCap(int, android.graphics.Paint$Cap):android.graphics.Paint$Cap {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // field-ref: android.graphics.Paint$Cap->SQUARE:android.graphics.Paint$Cap
        // field-ref: android.graphics.Paint$Cap->ROUND:android.graphics.Paint$Cap
        // field-ref: android.graphics.Paint$Cap->BUTT:android.graphics.Paint$Cap
    }
    private getStrokeLineJoin(int, android.graphics.Paint$Join):android.graphics.Paint$Join {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // field-ref: android.graphics.Paint$Join->BEVEL:android.graphics.Paint$Join
        // field-ref: android.graphics.Paint$Join->ROUND:android.graphics.Paint$Join
        // field-ref: android.graphics.Paint$Join->MITER:android.graphics.Paint$Join
    }
    private updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):void {
        // registers=11, insnsUnits=184, instructions=101, tries=0
        // const-string: "pathData"
        // const-string: "fillColor"
        // const-string: "fillAlpha"
        // const-string: "strokeLineCap"
        // const-string: "strokeLineJoin"
        // const-string: "strokeMiterLimit"
        // const-string: "strokeColor"
        // const-string: "strokeAlpha"
        // const-string: "strokeWidth"
        // const-string: "trimPathEnd"
        // const-string: "trimPathOffset"
        // const-string: "trimPathStart"
        // const-string: "fillType"
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mThemeAttrs:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mPathName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineCap:android.graphics.Paint$Cap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeLineJoin:android.graphics.Paint$Join
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeMiterlimit:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillRule:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillRule:int
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.core.graphics.PathParser.createNodesFromPathData(java.lang.String):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedComplexColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme, java.lang.String, int, int):androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.getStrokeLineCap(int, android.graphics.Paint$Cap):android.graphics.Paint$Cap
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.getStrokeLineJoin(int, android.graphics.Paint$Join):android.graphics.Paint$Join
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedComplexColor(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme, java.lang.String, int, int):androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mThemeAttrs:int[]
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mThemeAttrs:int[]
    }
    getFillAlpha():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
    }
    getFillColor():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.getColor():int
    }
    getStrokeAlpha():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
    }
    getStrokeColor():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.getColor():int
    }
    getStrokeWidth():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
    }
    getTrimPathEnd():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
    }
    getTrimPathOffset():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
    }
    getTrimPathStart():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
    }
    public inflate(android.content.res.Resources, android.util.AttributeSet, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_VECTOR_DRAWABLE_PATH:int[]
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.isStateful():boolean
        // invoke: androidx.core.content.res.ComplexColorCompat.isStateful():boolean
    }
    public onStateChanged(int[]):boolean {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.onStateChanged(int[]):boolean
        // invoke: androidx.core.content.res.ComplexColorCompat.onStateChanged(int[]):boolean
    }
    setFillAlpha(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillAlpha:float
    }
    setFillColor(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mFillColor:androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.setColor(int):void
    }
    setStrokeAlpha(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeAlpha:float
    }
    setStrokeColor(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeColor:androidx.core.content.res.ComplexColorCompat
        // invoke: androidx.core.content.res.ComplexColorCompat.setColor(int):void
    }
    setStrokeWidth(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mStrokeWidth:float
    }
    setTrimPathEnd(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathEnd:float
    }
    setTrimPathOffset(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathOffset:float
    }
    setTrimPathStart(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mTrimPathStart:float
    }
}
