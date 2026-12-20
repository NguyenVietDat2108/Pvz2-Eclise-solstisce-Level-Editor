package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
abstract class VectorDrawableCompat$VPath extends androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject {
    protected static final int FILL_TYPE_WINDING;
    int mChangingConfigurations;
    int mFillRule;
    protected androidx.core.graphics.PathParser$PathDataNode[] mNodes;
    java.lang.String mPathName;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mFillRule:int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$1):void
    }
    public <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath):void {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mFillRule:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mPathName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mPathName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$1):void
        // invoke: androidx.core.graphics.PathParser.deepCopyNodes(androidx.core.graphics.PathParser$PathDataNode[]):androidx.core.graphics.PathParser$PathDataNode[]
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getPathData():androidx.core.graphics.PathParser$PathDataNode[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
    }
    public getPathName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mPathName:java.lang.String
    }
    public isClipPath():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public nodesToString(androidx.core.graphics.PathParser$PathDataNode[]):java.lang.String {
        // registers=8, insnsUnits=68, instructions=34, tries=0
        // const-string: " "
        // const-string: ":"
        // const-string: ","
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mType:char
        // field-ref: androidx.core.graphics.PathParser$PathDataNode->mParams:float[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public printVPath(int):void {
        // registers=5, insnsUnits=67, instructions=30, tries=0
        // const-string: ""
        // const-string: "    "
        // const-string: "current path is :"
        // const-string: " pathData is "
        // const-string: "VectorDrawableCompat"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mPathName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.nodesToString(androidx.core.graphics.PathParser$PathDataNode[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public setPathData(androidx.core.graphics.PathParser$PathDataNode[]):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.graphics.PathParser.canMorph(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):boolean
        // invoke: androidx.core.graphics.PathParser.deepCopyNodes(androidx.core.graphics.PathParser$PathDataNode[]):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.graphics.PathParser.updateNodes(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):void
    }
    public toPath(android.graphics.Path):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mNodes:androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: android.graphics.Path.reset():void
        // invoke: androidx.core.graphics.PathParser$PathDataNode.nodesToPath(androidx.core.graphics.PathParser$PathDataNode[], android.graphics.Path):void
    }
}
