package androidx.vectordrawable.graphics.drawable;
// SourceFile: PathInterpolatorCompat.java from classes.dex
public class PathInterpolatorCompat implements android.view.animation.Interpolator {
    public static final double EPSILON;
    public static final int MAX_NUM_POINTS;
    private static final float PRECISION;
    private float[] mX;
    private float[] mY;

    public <init>(android.content.Context, android.util.AttributeSet, org.xmlpull.v1.XmlPullParser):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.<init>(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, org.xmlpull.v1.XmlPullParser):void
    }
    public <init>(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, org.xmlpull.v1.XmlPullParser):void {
        // registers=6, insnsUnits=16, instructions=7, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_PATH_INTERPOLATOR:int[]
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.parseInterpolatorFromTypeArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private initCubic(float, float, float, float):void {
        // registers=13, insnsUnits=25, instructions=14, tries=0
        // type-ref: android.graphics.Path
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.cubicTo(float, float, float, float, float, float):void
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.initPath(android.graphics.Path):void
    }
    private initPath(android.graphics.Path):void {
        // registers=12, insnsUnits=275, instructions=140, tries=0
        // const-string: "The Path cannot loop back on itself, x :"
        // const-string: "The Path should be continuous, can't have 2+ contours"
        // const-string: "The Path must start at (0,0) and end at (1,1) start: "
        // const-string: ","
        // const-string: " end:"
        // const-string: "The Path has a invalid length "
        // type-ref: android.graphics.PathMeasure
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // invoke: android.graphics.PathMeasure.<init>(android.graphics.Path, boolean):void
        // invoke: android.graphics.PathMeasure.getLength():float
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.PathMeasure.getPosTan(float, float[], float[]):boolean
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.PathMeasure.nextContour():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private initQuad(float, float):void {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // type-ref: android.graphics.Path
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.quadTo(float, float, float, float):void
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.initPath(android.graphics.Path):void
    }
    private parseInterpolatorFromTypeArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser):void {
        // registers=10, insnsUnits=131, instructions=67, tries=0
        // const-string: "pathData"
        // const-string: "The path is null, which is created from "
        // const-string: "controlX1"
        // const-string: "controlY1"
        // const-string: "controlX2"
        // const-string: "controlY2"
        // const-string: "pathInterpolator requires both controlX2 and controlY2 for cubic Beziers."
        // const-string: "pathInterpolator requires the controlY1 attribute"
        // const-string: "pathInterpolator requires the controlX1 attribute"
        // type-ref: android.view.InflateException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.InflateException
        // type-ref: android.view.InflateException
        // type-ref: android.view.InflateException
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String
        // invoke: androidx.core.graphics.PathParser.createPathFromPathData(java.lang.String):android.graphics.Path
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.initPath(android.graphics.Path):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.view.InflateException.<init>(java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.initQuad(float, float):void
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.initCubic(float, float, float, float):void
        // invoke: android.view.InflateException.<init>(java.lang.String):void
        // invoke: android.view.InflateException.<init>(java.lang.String):void
        // invoke: android.view.InflateException.<init>(java.lang.String):void
    }
    public getInterpolation(float):float {
        // registers=8, insnsUnits=70, instructions=44, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mX:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat->mY:float[]
    }
}
