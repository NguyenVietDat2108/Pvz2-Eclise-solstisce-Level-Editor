package androidx.core.graphics;
// SourceFile: PathParser.java from classes.dex
public class PathParser$PathDataNode {
    public float[] mParams;
    public char mType;

    <init>(char, float[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.core.graphics.PathParser$PathDataNode):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.graphics.PathParser.copyOfRange(float[], int, int):float[]
    }
    private static addCommand(android.graphics.Path, float[], char, char, float[]):void {
        // registers=30, insnsUnits=880, instructions=440, tries=0
        // invoke: android.graphics.Path.close():void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.rQuadTo(float, float, float, float):void
        // invoke: android.graphics.Path.rCubicTo(float, float, float, float, float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.rMoveTo(float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.quadTo(float, float, float, float):void
        // invoke: android.graphics.Path.cubicTo(float, float, float, float, float, float):void
        // invoke: android.graphics.Path.lineTo(float, float):void
        // invoke: android.graphics.Path.moveTo(float, float):void
        // invoke: android.graphics.Path.lineTo(float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.rQuadTo(float, float, float, float):void
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.rCubicTo(float, float, float, float, float, float):void
        // invoke: androidx.core.graphics.PathParser$PathDataNode.drawArc(android.graphics.Path, float, float, float, float, float, float, float, boolean, boolean):void
        // invoke: android.graphics.Path.lineTo(float, float):void
        // invoke: android.graphics.Path.quadTo(float, float, float, float):void
        // invoke: android.graphics.Path.lineTo(float, float):void
        // invoke: android.graphics.Path.cubicTo(float, float, float, float, float, float):void
        // invoke: androidx.core.graphics.PathParser$PathDataNode.drawArc(android.graphics.Path, float, float, float, float, float, float, float, boolean, boolean):void
    }
    private static arcToBezier(android.graphics.Path, double, double, double, double, double, double, double, double, double):void {
        // registers=68, insnsUnits=237, instructions=123, tries=0
        // invoke: java.lang.Math.abs(double):double
        // invoke: java.lang.Math.ceil(double):double
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.tan(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: android.graphics.Path.rLineTo(float, float):void
        // invoke: android.graphics.Path.cubicTo(float, float, float, float, float, float):void
    }
    private static drawArc(android.graphics.Path, float, float, float, float, float, float, float, boolean, boolean):void {
        // registers=51, insnsUnits=317, instructions=160, tries=0
        // const-string: "PathParser"
        // const-string: " Points are coincident"
        // const-string: "Points are too far apart "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Math.toRadians(double):double
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: androidx.core.graphics.PathParser$PathDataNode.drawArc(android.graphics.Path, float, float, float, float, float, float, float, boolean, boolean):void
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: java.lang.Math.atan2(double, double):double
        // invoke: java.lang.Math.atan2(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: androidx.core.graphics.PathParser$PathDataNode.arcToBezier(android.graphics.Path, double, double, double, double, double, double, double, double, double):void
    }
    public static nodesToPath(androidx.core.graphics.PathParser$PathDataNode[], android.graphics.Path):void {
        // registers=7, insnsUnits=28, instructions=16, tries=0
        // type-ref: float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // invoke: androidx.core.graphics.PathParser$PathDataNode.addCommand(android.graphics.Path, float[], char, char, float[]):void
    }
    public interpolatePathDataNode(androidx.core.graphics.PathParser$PathDataNode, androidx.core.graphics.PathParser$PathDataNode, float):void {
        // registers=8, insnsUnits=32, instructions=19, tries=0
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
    }
}
