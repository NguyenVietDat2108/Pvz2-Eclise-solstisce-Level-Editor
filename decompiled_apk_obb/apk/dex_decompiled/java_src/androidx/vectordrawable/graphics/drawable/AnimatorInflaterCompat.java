package androidx.vectordrawable.graphics.drawable;
// SourceFile: AnimatorInflaterCompat.java from classes.dex
public class AnimatorInflaterCompat {
    private static final boolean DBG_ANIMATOR_INFLATER;
    private static final int MAX_NUM_POINTS;
    private static final java.lang.String TAG;
    private static final int TOGETHER;
    private static final int VALUE_TYPE_COLOR;
    private static final int VALUE_TYPE_FLOAT;
    private static final int VALUE_TYPE_INT;
    private static final int VALUE_TYPE_PATH;
    private static final int VALUE_TYPE_UNDEFINED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createAnimatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, float):android.animation.Animator {
        // registers=13, insnsUnits=16, instructions=12, tries=0
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.createAnimatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.animation.AnimatorSet, int, float):android.animation.Animator
    }
    private static createAnimatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.animation.AnimatorSet, int, float):android.animation.Animator {
        // registers=26, insnsUnits=265, instructions=136, tries=0
        // const-string: "objectAnimator"
        // const-string: "animator"
        // const-string: "set"
        // const-string: "ordering"
        // const-string: "propertyValuesHolder"
        // const-string: "Unknown animator name: "
        // type-ref: android.animation.AnimatorSet
        // type-ref: android.animation.AnimatorSet
        // type-ref: android.animation.ValueAnimator
        // type-ref: android.animation.ValueAnimator
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.animation.Animator[]
        // type-ref: android.animation.Animator
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_ANIMATOR_SET:int[]
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadObjectAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, float, org.xmlpull.v1.XmlPullParser):android.animation.ObjectAnimator
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, android.animation.ValueAnimator, float, org.xmlpull.v1.XmlPullParser):android.animation.ValueAnimator
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.animation.AnimatorSet.<init>():void
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.createAnimatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.animation.AnimatorSet, int, float):android.animation.Animator
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadValues(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):android.animation.PropertyValuesHolder[]
        // invoke: android.animation.ValueAnimator.setValues(android.animation.PropertyValuesHolder[]):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.animation.AnimatorSet.playTogether(android.animation.Animator[]):void
        // invoke: android.animation.AnimatorSet.playSequentially(android.animation.Animator[]):void
    }
    private static createNewKeyframe(android.animation.Keyframe, float):android.animation.Keyframe {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: android.animation.Keyframe.getType():java.lang.Class
        // invoke: android.animation.Keyframe.ofFloat(float):android.animation.Keyframe
        // invoke: android.animation.Keyframe.getType():java.lang.Class
        // invoke: android.animation.Keyframe.ofInt(float):android.animation.Keyframe
        // invoke: android.animation.Keyframe.ofObject(float):android.animation.Keyframe
    }
    private static distributeKeyframes(android.animation.Keyframe[], float, int, int):void {
        // registers=6, insnsUnits=26, instructions=15, tries=0
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.setFraction(float):void
    }
    private static dumpKeyframes(java.lang.Object[], java.lang.String):void {
        // registers=9, insnsUnits=90, instructions=45, tries=0
        // const-string: "AnimatorInflater"
        // const-string: "Keyframe "
        // const-string: ": fraction "
        // const-string: "null"
        // const-string: ", , value : "
        // type-ref: android.animation.Keyframe
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.animation.Keyframe.hasValue():boolean
        // invoke: android.animation.Keyframe.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private static getPVH(android.content.res.TypedArray, int, int, int, java.lang.String):android.animation.PropertyValuesHolder {
        // registers=16, insnsUnits=360, instructions=199, tries=0
        // const-string: " Can't morph from "
        // const-string: " to "
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator
        // type-ref: java.lang.Object[]
        // type-ref: android.view.InflateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator
        // type-ref: java.lang.Object[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: android.content.res.TypedArray.peekValue(int):android.util.TypedValue
        // invoke: android.content.res.TypedArray.peekValue(int):android.util.TypedValue
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.core.graphics.PathParser.createNodesFromPathData(java.lang.String):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.core.graphics.PathParser.createNodesFromPathData(java.lang.String):androidx.core.graphics.PathParser$PathDataNode[]
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator.<init>():void
        // invoke: androidx.core.graphics.PathParser.canMorph(androidx.core.graphics.PathParser$PathDataNode[], androidx.core.graphics.PathParser$PathDataNode[]):boolean
        // invoke: android.animation.PropertyValuesHolder.ofObject(java.lang.String, android.animation.TypeEvaluator, java.lang.Object[]):android.animation.PropertyValuesHolder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.view.InflateException.<init>(java.lang.String):void
        // invoke: android.animation.PropertyValuesHolder.ofObject(java.lang.String, android.animation.TypeEvaluator, java.lang.Object[]):android.animation.PropertyValuesHolder
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat$PathDataEvaluator.<init>():void
        // invoke: android.animation.PropertyValuesHolder.ofObject(java.lang.String, android.animation.TypeEvaluator, java.lang.Object[]):android.animation.PropertyValuesHolder
        // invoke: androidx.vectordrawable.graphics.drawable.ArgbEvaluator.getInstance():androidx.vectordrawable.graphics.drawable.ArgbEvaluator
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.animation.PropertyValuesHolder.ofFloat(java.lang.String, float[]):android.animation.PropertyValuesHolder
        // invoke: android.animation.PropertyValuesHolder.ofFloat(java.lang.String, float[]):android.animation.PropertyValuesHolder
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
        // invoke: android.animation.PropertyValuesHolder.ofFloat(java.lang.String, float[]):android.animation.PropertyValuesHolder
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.animation.PropertyValuesHolder.ofInt(java.lang.String, int[]):android.animation.PropertyValuesHolder
        // invoke: android.animation.PropertyValuesHolder.ofInt(java.lang.String, int[]):android.animation.PropertyValuesHolder
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: android.content.res.TypedArray.getColor(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.animation.PropertyValuesHolder.ofInt(java.lang.String, int[]):android.animation.PropertyValuesHolder
        // invoke: android.animation.PropertyValuesHolder.setEvaluator(android.animation.TypeEvaluator):void
    }
    private static inferValueTypeFromValues(android.content.res.TypedArray, int, int):int {
        // registers=6, insnsUnits=49, instructions=31, tries=0
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // invoke: android.content.res.TypedArray.peekValue(int):android.util.TypedValue
        // invoke: android.content.res.TypedArray.peekValue(int):android.util.TypedValue
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
    }
    private static inferValueTypeOfKeyframe(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, org.xmlpull.v1.XmlPullParser):int {
        // registers=5, insnsUnits=33, instructions=19, tries=0
        // const-string: "value"
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_KEYFRAME:int[]
        // field-ref: android.util.TypedValue->type:int
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.content.res.TypedArrayUtils.peekNamedValue(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):android.util.TypedValue
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private static isColorType(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    public static loadAnimator(android.content.Context, int):android.animation.Animator {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.animation.AnimatorInflater.loadAnimator(android.content.Context, int):android.animation.Animator
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, int):android.animation.Animator
    }
    public static loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, int):android.animation.Animator {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, int, float):android.animation.Animator
    }
    public static loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, int, float):android.animation.Animator {
        // registers=7, insnsUnits=83, instructions=40, tries=2
        // const-string: "Can't load animation resource ID #0x"
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.res.Resources.getAnimation(int):android.content.res.XmlResourceParser
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.createAnimatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, float):android.animation.Animator
        // invoke: android.content.res.XmlResourceParser.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
        // invoke: android.content.res.Resources$NotFoundException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
        // invoke: android.content.res.Resources$NotFoundException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: android.content.res.XmlResourceParser.close():void
    }
    private static loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, android.animation.ValueAnimator, float, org.xmlpull.v1.XmlPullParser):android.animation.ValueAnimator {
        // registers=9, insnsUnits=47, instructions=22, tries=0
        // const-string: "interpolator"
        // type-ref: android.animation.ValueAnimator
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_ANIMATOR:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_PROPERTY_ANIMATOR:int[]
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.animation.ValueAnimator.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.parseAnimatorFromTypeArray(android.animation.ValueAnimator, android.content.res.TypedArray, android.content.res.TypedArray, float, org.xmlpull.v1.XmlPullParser):void
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedResourceId(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimationUtilsCompat.loadInterpolator(android.content.Context, int):android.view.animation.Interpolator
        // invoke: android.animation.ValueAnimator.setInterpolator(android.animation.TimeInterpolator):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private static loadKeyframe(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int, org.xmlpull.v1.XmlPullParser):android.animation.Keyframe {
        // registers=12, insnsUnits=103, instructions=59, tries=0
        // const-string: "fraction"
        // const-string: "value"
        // const-string: "interpolator"
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_KEYFRAME:int[]
        // field-ref: android.util.TypedValue->type:int
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.peekNamedValue(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):android.util.TypedValue
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.isColorType(int):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: android.animation.Keyframe.ofInt(float, int):android.animation.Keyframe
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: android.animation.Keyframe.ofFloat(float, float):android.animation.Keyframe
        // invoke: android.animation.Keyframe.ofFloat(float):android.animation.Keyframe
        // invoke: android.animation.Keyframe.ofInt(float):android.animation.Keyframe
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedResourceId(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimationUtilsCompat.loadInterpolator(android.content.Context, int):android.view.animation.Interpolator
        // invoke: android.animation.Keyframe.setInterpolator(android.animation.TimeInterpolator):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private static loadObjectAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, float, org.xmlpull.v1.XmlPullParser):android.animation.ObjectAnimator {
        // registers=14, insnsUnits=16, instructions=11, tries=0
        // type-ref: android.animation.ObjectAnimator
        // invoke: android.animation.ObjectAnimator.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadAnimator(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, android.animation.ValueAnimator, float, org.xmlpull.v1.XmlPullParser):android.animation.ValueAnimator
    }
    private static loadPvh(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, java.lang.String, int):android.animation.PropertyValuesHolder {
        // registers=15, insnsUnits=234, instructions=124, tries=0
        // const-string: "keyframe"
        // type-ref: java.util.ArrayList
        // type-ref: android.animation.Keyframe
        // type-ref: android.animation.Keyframe
        // type-ref: android.animation.Keyframe[]
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.inferValueTypeOfKeyframe(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, org.xmlpull.v1.XmlPullParser):int
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadKeyframe(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int, org.xmlpull.v1.XmlPullParser):android.animation.Keyframe
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.setFraction(float):void
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.createNewKeyframe(android.animation.Keyframe, float):android.animation.Keyframe
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.setFraction(float):void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.createNewKeyframe(android.animation.Keyframe, float):android.animation.Keyframe
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.setFraction(float):void
        // invoke: android.animation.Keyframe.setFraction(float):void
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: android.animation.Keyframe.getFraction():float
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.distributeKeyframes(android.animation.Keyframe[], float, int, int):void
        // invoke: android.animation.PropertyValuesHolder.ofKeyframe(java.lang.String, android.animation.Keyframe[]):android.animation.PropertyValuesHolder
        // invoke: androidx.vectordrawable.graphics.drawable.ArgbEvaluator.getInstance():androidx.vectordrawable.graphics.drawable.ArgbEvaluator
        // invoke: android.animation.PropertyValuesHolder.setEvaluator(android.animation.TypeEvaluator):void
    }
    private static loadValues(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):android.animation.PropertyValuesHolder[] {
        // registers=22, insnsUnits=131, instructions=70, tries=0
        // const-string: "propertyValuesHolder"
        // const-string: "propertyName"
        // const-string: "valueType"
        // type-ref: java.util.ArrayList
        // type-ref: android.animation.PropertyValuesHolder[]
        // type-ref: android.animation.PropertyValuesHolder
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_PROPERTY_VALUES_HOLDER:int[]
        // invoke: org.xmlpull.v1.XmlPullParser.getEventType():int
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadPvh(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser, java.lang.String, int):android.animation.PropertyValuesHolder
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.getPVH(android.content.res.TypedArray, int, int, int, java.lang.String):android.animation.PropertyValuesHolder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    private static parseAnimatorFromTypeArray(android.animation.ValueAnimator, android.content.res.TypedArray, android.content.res.TypedArray, float, org.xmlpull.v1.XmlPullParser):void {
        // registers=16, insnsUnits=97, instructions=51, tries=0
        // const-string: "duration"
        // const-string: "startOffset"
        // const-string: "valueType"
        // const-string: "valueFrom"
        // const-string: "valueTo"
        // const-string: ""
        // const-string: "repeatCount"
        // const-string: "repeatMode"
        // type-ref: android.animation.PropertyValuesHolder[]
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.hasAttribute(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.inferValueTypeFromValues(android.content.res.TypedArray, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.getPVH(android.content.res.TypedArray, int, int, int, java.lang.String):android.animation.PropertyValuesHolder
        // invoke: android.animation.ValueAnimator.setValues(android.animation.PropertyValuesHolder[]):void
        // invoke: android.animation.ValueAnimator.setDuration(long):android.animation.ValueAnimator
        // invoke: android.animation.ValueAnimator.setStartDelay(long):void
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: android.animation.ValueAnimator.setRepeatCount(int):void
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: android.animation.ValueAnimator.setRepeatMode(int):void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.setupObjectAnimator(android.animation.ValueAnimator, android.content.res.TypedArray, int, float, org.xmlpull.v1.XmlPullParser):void
    }
    private static setupObjectAnimator(android.animation.ValueAnimator, android.content.res.TypedArray, int, float, org.xmlpull.v1.XmlPullParser):void {
        // registers=10, insnsUnits=83, instructions=43, tries=0
        // const-string: "pathData"
        // const-string: "propertyXName"
        // const-string: "propertyYName"
        // const-string: " propertyXName or propertyYName is needed for PathData"
        // const-string: "propertyName"
        // type-ref: android.animation.ObjectAnimator
        // type-ref: android.view.InflateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.res.TypedArray.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.view.InflateException.<init>(java.lang.String):void
        // invoke: androidx.core.graphics.PathParser.createPathFromPathData(java.lang.String):android.graphics.Path
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.setupPathMotion(android.graphics.Path, android.animation.ObjectAnimator, float, java.lang.String, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedString(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int):java.lang.String
        // invoke: android.animation.ObjectAnimator.setPropertyName(java.lang.String):void
    }
    private static setupPathMotion(android.graphics.Path, android.animation.ObjectAnimator, float, java.lang.String, java.lang.String):void {
        // registers=22, insnsUnits=180, instructions=98, tries=0
        // type-ref: android.graphics.PathMeasure
        // type-ref: java.util.ArrayList
        // type-ref: android.graphics.PathMeasure
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: android.animation.PropertyValuesHolder[]
        // type-ref: android.animation.PropertyValuesHolder[]
        // type-ref: android.animation.PropertyValuesHolder[]
        // invoke: android.graphics.PathMeasure.<init>(android.graphics.Path, boolean):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.graphics.PathMeasure.getLength():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.graphics.PathMeasure.nextContour():boolean
        // invoke: android.graphics.PathMeasure.<init>(android.graphics.Path, boolean):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.graphics.PathMeasure.getPosTan(float, float[], float[]):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.graphics.PathMeasure.nextContour():boolean
        // invoke: android.animation.PropertyValuesHolder.ofFloat(java.lang.String, float[]):android.animation.PropertyValuesHolder
        // invoke: android.animation.PropertyValuesHolder.ofFloat(java.lang.String, float[]):android.animation.PropertyValuesHolder
        // invoke: android.animation.ObjectAnimator.setValues(android.animation.PropertyValuesHolder[]):void
        // invoke: android.animation.ObjectAnimator.setValues(android.animation.PropertyValuesHolder[]):void
        // invoke: android.animation.ObjectAnimator.setValues(android.animation.PropertyValuesHolder[]):void
    }
}
