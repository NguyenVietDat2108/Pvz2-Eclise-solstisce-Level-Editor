package androidx.core.graphics;
// SourceFile: PathParser.java from classes.dex
public class PathParser {
    private static final java.lang.String LOGTAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static addNode(java.util.ArrayList, char, float[]):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.core.graphics.PathParser$PathDataNode
        // invoke: androidx.core.graphics.PathParser$PathDataNode.<init>(char, float[]):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static canMorph(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):boolean {
        // registers=6, insnsUnits=45, instructions=30, tries=0
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
    }
    static copyOfRange(float[], int, int):float[] {
        // registers=5, insnsUnits=32, instructions=18, tries=0
        // type-ref: float[]
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public static createNodesFromPathData(java.lang.String):androidx.core.graphics.PathParser$PathDataNode[] {
        // registers=8, insnsUnits=85, instructions=47, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: float[]
        // type-ref: androidx.core.graphics.PathParser$PathDataNode[]
        // type-ref: androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: androidx.core.graphics.PathParser.nextStart(java.lang.String, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: androidx.core.graphics.PathParser.getFloats(java.lang.String):float[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: androidx.core.graphics.PathParser.addNode(java.util.ArrayList, char, float[]):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: androidx.core.graphics.PathParser.addNode(java.util.ArrayList, char, float[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public static createPathFromPathData(java.lang.String):android.graphics.Path {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "Error in parsing "
        // type-ref: android.graphics.Path
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: android.graphics.Path.<init>():void
        // invoke: androidx.core.graphics.PathParser.createNodesFromPathData(java.lang.String):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.graphics.PathParser$PathDataNode.nodesToPath(androidx.core.graphics.PathParser$PathDataNode[], android.graphics.Path):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static deepCopyNodes(androidx.core.graphics.PathParser$PathDataNode[]):androidx.core.graphics.PathParser$PathDataNode[] {
        // registers=5, insnsUnits=24, instructions=15, tries=0
        // type-ref: androidx.core.graphics.PathParser$PathDataNode[]
        // type-ref: androidx.core.graphics.PathParser$PathDataNode
        // invoke: androidx.core.graphics.PathParser$PathDataNode.<init>(androidx.core.graphics.PathParser$PathDataNode):void
    }
    private static extract(java.lang.String, int, androidx.core.graphics.PathParser$ExtractFloatResult):void {
        // registers=11, insnsUnits=74, instructions=42, tries=0
        // field-ref: androidx.core.graphics.PathParser$ExtractFloatResult->mEndWithNegOrDot:boolean
        // field-ref: androidx.core.graphics.PathParser$ExtractFloatResult->mEndWithNegOrDot:boolean
        // field-ref: androidx.core.graphics.PathParser$ExtractFloatResult->mEndWithNegOrDot:boolean
        // field-ref: androidx.core.graphics.PathParser$ExtractFloatResult->mEndPosition:int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    private static getFloats(java.lang.String):float[] {
        // registers=9, insnsUnits=103, instructions=54, tries=1
        // const-string: "error in parsing \""
        // const-string: "\""
        // type-ref: float[]
        // type-ref: androidx.core.graphics.PathParser$ExtractFloatResult
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: float[]
        // field-ref: androidx.core.graphics.PathParser$ExtractFloatResult->mEndPosition:int
        // field-ref: androidx.core.graphics.PathParser$ExtractFloatResult->mEndWithNegOrDot:boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: androidx.core.graphics.PathParser$ExtractFloatResult.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: androidx.core.graphics.PathParser.extract(java.lang.String, int, androidx.core.graphics.PathParser$ExtractFloatResult):void
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
        // invoke: androidx.core.graphics.PathParser.copyOfRange(float[], int, int):float[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static interpolatePathDataNodes(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[], float):boolean {
        // registers=8, insnsUnits=57, instructions=34, tries=0
        // const-string: "The nodes to be interpolated and resulting nodes must have the same length"
        // const-string: "The nodes to be interpolated and resulting nodes cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.core.graphics.PathParser.canMorph(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):boolean
        // invoke: androidx.core.graphics.PathParser$PathDataNode.interpolatePathDataNode(androidx.core.graphics.PathParser$PathDataNode, androidx.core.graphics.PathParser$PathDataNode, float):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static nextStart(java.lang.String, int):int {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    public static updateNodes(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):void {
        // registers=7, insnsUnits=40, instructions=24, tries=0
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
    }
}
