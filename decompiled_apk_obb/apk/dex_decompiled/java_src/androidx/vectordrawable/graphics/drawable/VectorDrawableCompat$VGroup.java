package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
class VectorDrawableCompat$VGroup extends androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject {
    int mChangingConfigurations;
    final java.util.ArrayList mChildren;
    private java.lang.String mGroupName;
    final android.graphics.Matrix mLocalMatrix;
    private float mPivotX;
    private float mPivotY;
    float mRotate;
    private float mScaleX;
    private float mScaleY;
    final android.graphics.Matrix mStackedMatrix;
    private int[] mThemeAttrs;
    private float mTranslateX;
    private float mTranslateY;

    public <init>():void {
        // registers=4, insnsUnits=45, instructions=22, tries=0
        // type-ref: android.graphics.Matrix
        // type-ref: java.util.ArrayList
        // type-ref: android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mStackedMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mGroupName:java.lang.String
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$1):void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.graphics.Matrix.<init>():void
    }
    public <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, androidx.collection.ArrayMap):void {
        // registers=7, insnsUnits=173, instructions=84, tries=0
        // const-string: "Unknown object in the tree!"
        // type-ref: android.graphics.Matrix
        // type-ref: java.util.ArrayList
        // type-ref: android.graphics.Matrix
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mStackedMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mGroupName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mThemeAttrs:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mThemeAttrs:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mGroupName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mGroupName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mPathName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath->mPathName:java.lang.String
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$1):void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.graphics.Matrix.set(android.graphics.Matrix):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, androidx.collection.ArrayMap):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private updateLocalMatrix():void {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // invoke: android.graphics.Matrix.reset():void
        // invoke: android.graphics.Matrix.postTranslate(float, float):boolean
        // invoke: android.graphics.Matrix.postScale(float, float):boolean
        // invoke: android.graphics.Matrix.postRotate(float, float, float):boolean
        // invoke: android.graphics.Matrix.postTranslate(float, float):boolean
    }
    private updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser):void {
        // registers=6, insnsUnits=89, instructions=49, tries=0
        // const-string: "rotation"
        // const-string: "scaleX"
        // const-string: "scaleY"
        // const-string: "translateX"
        // const-string: "translateY"
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mThemeAttrs:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mGroupName:java.lang.String
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public getGroupName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mGroupName:java.lang.String
    }
    public getLocalMatrix():android.graphics.Matrix {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mLocalMatrix:android.graphics.Matrix
    }
    public getPivotX():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
    }
    public getPivotY():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
    }
    public getRotation():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
    }
    public getScaleX():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
    }
    public getScaleY():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
    }
    public getTranslateX():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
    }
    public getTranslateY():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
    }
    public inflate(android.content.res.Resources, android.util.AttributeSet, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_VECTOR_DRAWABLE_GROUP:int[]
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public isStateful():boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject.isStateful():boolean
    }
    public onStateChanged(int[]):boolean {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject.onStateChanged(int[]):boolean
    }
    public setPivotX(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotX:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public setPivotY(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mPivotY:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public setRotation(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public setScaleX(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleX:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public setScaleY(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mScaleY:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public setTranslateX(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateX:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
    public setTranslateY(float):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mTranslateY:float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.updateLocalMatrix():void
    }
}
