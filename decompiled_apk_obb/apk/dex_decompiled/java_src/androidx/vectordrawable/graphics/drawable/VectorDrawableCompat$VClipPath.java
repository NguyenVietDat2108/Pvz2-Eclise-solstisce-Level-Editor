package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
class VectorDrawableCompat$VClipPath extends androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.<init>():void
    }
    <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath):void
    }
    private updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser):void {
        // registers=6, insnsUnits=32, instructions=18, tries=0
        // const-string: "fillType"
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath->mPathName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath->mFillRule:int
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.core.graphics.PathParser.createNodesFromPathData(java.lang.String):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
    }
    public inflate(android.content.res.Resources, android.util.AttributeSet, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // const-string: "pathData"
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_VECTOR_DRAWABLE_CLIP_PATH:int[]
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath.updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public isClipPath():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
