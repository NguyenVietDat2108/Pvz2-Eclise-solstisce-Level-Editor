package androidx.core.graphics;
// SourceFile: ColorUtils.java from classes.dex
public final class ColorUtils {
    private static final int MIN_ALPHA_SEARCH_MAX_ITERATIONS;
    private static final int MIN_ALPHA_SEARCH_PRECISION;
    private static final java.lang.ThreadLocal TEMP_ARRAY;
    private static final double XYZ_EPSILON;
    private static final double XYZ_KAPPA;
    private static final double XYZ_WHITE_REFERENCE_X;
    private static final double XYZ_WHITE_REFERENCE_Y;
    private static final double XYZ_WHITE_REFERENCE_Z;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ThreadLocal
        // field-ref: androidx.core.graphics.ColorUtils->TEMP_ARRAY:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static HSLToColor(float[]):int {
        // registers=7, insnsUnits=218, instructions=115, tries=0
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: androidx.core.graphics.ColorUtils.constrain(int, int, int):int
        // invoke: androidx.core.graphics.ColorUtils.constrain(int, int, int):int
        // invoke: androidx.core.graphics.ColorUtils.constrain(int, int, int):int
        // invoke: android.graphics.Color.rgb(int, int, int):int
    }
    public static LABToColor(double, double, double):int {
        // registers=14, insnsUnits=25, instructions=16, tries=0
        // invoke: androidx.core.graphics.ColorUtils.getTempDouble3Array():double[]
        // invoke: androidx.core.graphics.ColorUtils.LABToXYZ(double, double, double, double[]):void
        // invoke: androidx.core.graphics.ColorUtils.XYZToColor(double, double, double):int
    }
    public static LABToXYZ(double, double, double, double[]):void {
        // registers=26, insnsUnits=105, instructions=49, tries=0
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
    }
    public static RGBToHSL(int, int, int, float[]):void {
        // registers=11, insnsUnits=109, instructions=69, tries=0
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: androidx.core.graphics.ColorUtils.constrain(float, float, float):float
        // invoke: androidx.core.graphics.ColorUtils.constrain(float, float, float):float
        // invoke: androidx.core.graphics.ColorUtils.constrain(float, float, float):float
    }
    public static RGBToLAB(int, int, int, double[]):void {
        // registers=11, insnsUnits=17, instructions=10, tries=0
        // invoke: androidx.core.graphics.ColorUtils.RGBToXYZ(int, int, int, double[]):void
        // invoke: androidx.core.graphics.ColorUtils.XYZToLAB(double, double, double, double[]):void
    }
    public static RGBToXYZ(int, int, int, double[]):void {
        // registers=20, insnsUnits=203, instructions=88, tries=0
        // const-string: "outXyz must have a length of 3."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static XYZToColor(double, double, double):int {
        // registers=23, insnsUnits=187, instructions=81, tries=0
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.round(double):long
        // invoke: androidx.core.graphics.ColorUtils.constrain(int, int, int):int
        // invoke: java.lang.Math.round(double):long
        // invoke: androidx.core.graphics.ColorUtils.constrain(int, int, int):int
        // invoke: java.lang.Math.round(double):long
        // invoke: androidx.core.graphics.ColorUtils.constrain(int, int, int):int
        // invoke: android.graphics.Color.rgb(int, int, int):int
    }
    public static XYZToLAB(double, double, double, double[]):void {
        // registers=14, insnsUnits=75, instructions=39, tries=0
        // const-string: "outLab must have a length of 3."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.core.graphics.ColorUtils.pivotXyzComponent(double):double
        // invoke: androidx.core.graphics.ColorUtils.pivotXyzComponent(double):double
        // invoke: androidx.core.graphics.ColorUtils.pivotXyzComponent(double):double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static blendARGB(int, int, float):int {
        // registers=8, insnsUnits=72, instructions=45, tries=0
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: android.graphics.Color.argb(int, int, int, int):int
    }
    public static blendHSL(float[], float[], float, float[]):void {
        // registers=8, insnsUnits=51, instructions=30, tries=0
        // const-string: "result must have a length of 3."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.core.graphics.ColorUtils.circularInterpolate(float, float, float):float
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static blendLAB(double[], double[], double, double[]):void {
        // registers=12, insnsUnits=52, instructions=31, tries=0
        // const-string: "outResult must have a length of 3."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static calculateContrast(int, int):double {
        // registers=6, insnsUnits=70, instructions=34, tries=0
        // const-string: "background can not be translucent: #"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeColors(int, int):int
        // invoke: androidx.core.graphics.ColorUtils.calculateLuminance(int):double
        // invoke: androidx.core.graphics.ColorUtils.calculateLuminance(int):double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static calculateLuminance(int):double {
        // registers=6, insnsUnits=14, instructions=8, tries=0
        // invoke: androidx.core.graphics.ColorUtils.getTempDouble3Array():double[]
        // invoke: androidx.core.graphics.ColorUtils.colorToXYZ(int, double[]):void
    }
    public static calculateMinimumAlpha(int, int, float):int {
        // registers=11, insnsUnits=86, instructions=48, tries=0
        // const-string: "background can not be translucent: #"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: androidx.core.graphics.ColorUtils.setAlphaComponent(int, int):int
        // invoke: androidx.core.graphics.ColorUtils.calculateContrast(int, int):double
        // invoke: androidx.core.graphics.ColorUtils.setAlphaComponent(int, int):int
        // invoke: androidx.core.graphics.ColorUtils.calculateContrast(int, int):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static circularInterpolate(float, float, float):float {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // invoke: java.lang.Math.abs(float):float
    }
    public static colorToHSL(int, float[]):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: androidx.core.graphics.ColorUtils.RGBToHSL(int, int, int, float[]):void
    }
    public static colorToLAB(int, double[]):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: androidx.core.graphics.ColorUtils.RGBToLAB(int, int, int, double[]):void
    }
    public static colorToXYZ(int, double[]):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: androidx.core.graphics.ColorUtils.RGBToXYZ(int, int, int, double[]):void
    }
    private static compositeAlpha(int, int):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
    }
    public static compositeColors(int, int):int {
        // registers=8, insnsUnits=53, instructions=27, tries=0
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeAlpha(int, int):int
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.red(int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeComponent(int, int, int, int, int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeComponent(int, int, int, int, int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: androidx.core.graphics.ColorUtils.compositeComponent(int, int, int, int, int):int
        // invoke: android.graphics.Color.argb(int, int, int, int):int
    }
    public static compositeColors(android.graphics.Color, android.graphics.Color):android.graphics.Color {
        // registers=9, insnsUnits=153, instructions=79, tries=0
        // const-string: "Color models must match ("
        // const-string: " vs. "
        // const-string: ")"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: android.graphics.Color.getModel():android.graphics.ColorSpace$Model
        // invoke: android.graphics.Color.getModel():android.graphics.ColorSpace$Model
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: android.graphics.Color.getColorSpace():android.graphics.ColorSpace
        // invoke: android.graphics.Color.getColorSpace():android.graphics.ColorSpace
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: android.graphics.Color.getColorSpace():android.graphics.ColorSpace
        // invoke: android.graphics.Color.convert(android.graphics.ColorSpace):android.graphics.Color
        // invoke: android.graphics.Color.getComponents():float[]
        // invoke: android.graphics.Color.getComponents():float[]
        // invoke: android.graphics.Color.alpha():float
        // invoke: android.graphics.Color.alpha():float
        // invoke: android.graphics.Color.getComponentCount():int
        // invoke: android.graphics.Color.getColorSpace():android.graphics.ColorSpace
        // invoke: android.graphics.Color.valueOf(float[], android.graphics.ColorSpace):android.graphics.Color
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Color.getModel():android.graphics.ColorSpace$Model
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.graphics.Color.getModel():android.graphics.ColorSpace$Model
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static compositeComponent(int, int, int, int, int):int {
        // registers=5, insnsUnits=19, instructions=12, tries=0
    }
    private static constrain(float, float, float):float {
        // registers=4, insnsUnits=12, instructions=8, tries=0
    }
    private static constrain(int, int, int):int {
        // registers=3, insnsUnits=8, instructions=6, tries=0
    }
    public static distanceEuclidean(double[], double[]):double {
        // registers=11, insnsUnits=39, instructions=24, tries=0
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.sqrt(double):double
    }
    private static getTempDouble3Array():double[] {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: double[]
        // type-ref: double[]
        // field-ref: androidx.core.graphics.ColorUtils->TEMP_ARRAY:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
    private static pivotXyzComponent(double):double {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // invoke: java.lang.Math.pow(double, double):double
    }
    public static setAlphaComponent(int, int):int {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "alpha must be between 0 and 255."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
