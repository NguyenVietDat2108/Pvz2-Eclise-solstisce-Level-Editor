package androidx.vectordrawable.graphics.drawable;
// SourceFile: AnimatorInflaterCompat.java from classes.dex
class AnimatorInflaterCompat$PathDataEvaluator implements android.animation.TypeEvaluator {
    private androidx.core.graphics.PathParser$PathDataNode[] mNodeArray;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.core.graphics.PathParser$PathDataNode[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator->mNodeArray:androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: java.lang.Object.<init>():void
    }
    public evaluate(float, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.core.graphics.PathParser$PathDataNode[]
        // type-ref: androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator.evaluate(float, androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):androidx.core.graphics.PathParser$PathDataNode[]
    }
    public evaluate(float, androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):androidx.core.graphics.PathParser$PathDataNode[] {
        // registers=8, insnsUnits=51, instructions=28, tries=0
        // const-string: "Can't interpolate between two incompatible pathData"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator->mNodeArray:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator->mNodeArray:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator->mNodeArray:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator->mNodeArray:androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.graphics.PathParser.canMorph(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):boolean
        // invoke: androidx.core.graphics.PathParser.canMorph(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):boolean
        // invoke: androidx.core.graphics.PathParser.deepCopyNodes(androidx.core.graphics.PathParser$PathDataNode[]):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.graphics.PathParser$PathDataNode.interpolatePathDataNode(androidx.core.graphics.PathParser$PathDataNode, androidx.core.graphics.PathParser$PathDataNode, float):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
