package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
public class VectorDrawableCompat extends androidx.vectordrawable.graphics.drawable.VectorDrawableCommon {
    private static final boolean DBG_VECTOR_DRAWABLE;
    static final android.graphics.PorterDuff$Mode DEFAULT_TINT_MODE;
    private static final int LINECAP_BUTT;
    private static final int LINECAP_ROUND;
    private static final int LINECAP_SQUARE;
    private static final int LINEJOIN_BEVEL;
    private static final int LINEJOIN_MITER;
    private static final int LINEJOIN_ROUND;
    static final java.lang.String LOGTAG;
    private static final int MAX_CACHED_BITMAP_SIZE;
    private static final java.lang.String SHAPE_CLIP_PATH;
    private static final java.lang.String SHAPE_GROUP;
    private static final java.lang.String SHAPE_PATH;
    private static final java.lang.String SHAPE_VECTOR;
    private boolean mAllowCaching;
    private android.graphics.drawable.Drawable$ConstantState mCachedConstantStateDelegate;
    private android.graphics.ColorFilter mColorFilter;
    private boolean mMutated;
    private android.graphics.PorterDuffColorFilter mTintFilter;
    private final android.graphics.Rect mTmpBounds;
    private final float[] mTmpFloats;
    private final android.graphics.Matrix mTmpMatrix;
    private androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState mVectorState;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
    }
    <init>():void {
        // registers=2, insnsUnits=34, instructions=16, tries=0
        // type-ref: float[]
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.Rect
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mAllowCaching:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.<init>():void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.<init>():void
    }
    <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState):void {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // type-ref: float[]
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mAllowCaching:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.<init>():void
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.updateTintFilter(android.graphics.PorterDuffColorFilter, android.content.res.ColorStateList, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
    }
    static applyAlpha(int, float):int {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // invoke: android.graphics.Color.alpha(int):int
    }
    public static create(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.VectorDrawableCompat {
        // registers=9, insnsUnits=80, instructions=43, tries=1
        // const-string: "parser error"
        // const-string: "VectorDrawableCompat"
        // const-string: "No start tag found"
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mCachedConstantStateDelegate:android.graphics.drawable.Drawable$ConstantState
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>():void
        // invoke: androidx.core.content.res.ResourcesCompat.getDrawable(android.content.res.Resources, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState.<init>(android.graphics.drawable.Drawable$ConstantState):void
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.VectorDrawableCompat {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
    }
    private inflateInternal(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=15, insnsUnits=219, instructions=109, tries=0
        // const-string: "group"
        // const-string: "path"
        // const-string: "clip-path"
        // const-string: "no path defined"
        // type-ref: java.util.ArrayDeque
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootGroup:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: org.xmlpull.v1.XmlPullParser.getEventType():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.inflate(android.content.res.Resources, android.util.AttributeSet, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.getPathName():java.lang.String
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VFullPath.getPathName():java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath.inflate(android.content.res.Resources, android.util.AttributeSet, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath.getPathName():java.lang.String
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VClipPath.getPathName():java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.inflate(android.content.res.Resources, android.util.AttributeSet, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.getGroupName():java.lang.String
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.getGroupName():java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayDeque.pop():java.lang.Object
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    private needMirroring():boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.isAutoMirrored():boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getLayoutDirection(android.graphics.drawable.Drawable):int
    }
    private static parseTintModeCompat(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=42, instructions=20, tries=0
        // field-ref: android.graphics.PorterDuff$Mode->ADD:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SCREEN:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->MULTIPLY:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SRC_ATOP:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SRC_OVER:android.graphics.PorterDuff$Mode
    }
    private printGroupTree(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, int):void {
        // registers=7, insnsUnits=135, instructions=62, tries=0
        // const-string: ""
        // const-string: "    "
        // const-string: "current group is :"
        // const-string: " rotation is "
        // const-string: "VectorDrawableCompat"
        // const-string: "matrix is :"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VObject
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mRotate:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup->mChildren:java.util.ArrayList
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.getGroupName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup.getLocalMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.printGroupTree(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VGroup, int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPath.printVPath(int):void
    }
    private updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):void {
        // registers=9, insnsUnits=245, instructions=121, tries=0
        // const-string: "tintMode"
        // const-string: "tint"
        // const-string: "autoMirrored"
        // const-string: "viewportWidth"
        // const-string: "viewportHeight"
        // const-string: "alpha"
        // const-string: "<vector> tag requires height > 0"
        // const-string: "<vector> tag requires width > 0"
        // const-string: "<vector> tag requires viewportHeight > 0"
        // const-string: "<vector> tag requires viewportWidth > 0"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mRootName:java.lang.String
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedInt(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.parseTintModeCompat(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedColorStateList(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme, java.lang.String, int):android.content.res.ColorStateList
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedBoolean(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, boolean):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getAlpha():float
        // invoke: androidx.core.content.res.TypedArrayUtils.getNamedFloat(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, java.lang.String, int, float):float
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.setAlpha(float):void
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.res.TypedArray.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.res.TypedArray.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.res.TypedArray.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.res.TypedArray.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.applyTheme(android.content.res.Resources$Theme):void
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.canApplyTheme(android.graphics.drawable.Drawable):boolean
    }
    public clearColorFilter():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.clearColorFilter():void
    }
    public draw(android.graphics.Canvas):void {
        // registers=11, insnsUnits=224, instructions=113, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mColorFilter:android.graphics.ColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpMatrix:android.graphics.Matrix
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpFloats:float[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mAllowCaching:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTmpBounds:android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.copyBounds(android.graphics.Rect):void
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Canvas.getMatrix(android.graphics.Matrix):void
        // invoke: android.graphics.Matrix.getValues(float[]):void
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.height():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.needMirroring():boolean
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.Canvas.scale(float, float):void
        // invoke: android.graphics.Rect.offsetTo(int, int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.createCachedBitmapIfNeeded(int, int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.updateCachedBitmap(int, int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.canReuseCache():boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.updateCachedBitmap(int, int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.updateCacheStates():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.drawCachedBitmapWithRootAlpha(android.graphics.Canvas, android.graphics.ColorFilter, android.graphics.Rect):void
        // invoke: android.graphics.Canvas.restoreToCount(int):void
    }
    public getAlpha():int {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getAlpha(android.graphics.drawable.Drawable):int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
    }
    public getChangingConfigurations():int {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getChangingConfigurations():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.getChangingConfigurations():int
    }
    public getColorFilter():android.graphics.ColorFilter {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mColorFilter:android.graphics.ColorFilter
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getColorFilter(android.graphics.drawable.Drawable):android.graphics.ColorFilter
    }
    public getConstantState():android.graphics.drawable.Drawable$ConstantState {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState.<init>(android.graphics.drawable.Drawable$ConstantState):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getChangingConfigurations():int
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getCurrent():android.graphics.drawable.Drawable
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
    }
    public getMinimumHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getMinimumHeight():int
    }
    public getMinimumWidth():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getMinimumWidth():int
    }
    public getOpacity():int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getPadding(android.graphics.Rect):boolean
    }
    public getPixelSize():float {
        // registers=5, insnsUnits=84, instructions=45, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mBaseHeight:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportWidth:float
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mViewportHeight:float
        // invoke: java.lang.Math.min(float, float):float
    }
    public getState():int[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getState():int[]
    }
    getTargetByName(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mVGTargetsMap:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
    }
    public getTransparentRegion():android.graphics.Region {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getTransparentRegion():android.graphics.Region
    }
    public inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
    }
    public inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=7, insnsUnits=56, instructions=27, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_VECTOR_DRAWABLE_TYPE_ARRAY:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCacheDirty:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // invoke: androidx.core.graphics.drawable.DrawableCompat.inflate(android.graphics.drawable.Drawable, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.<init>():void
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.updateStateFromTypedArray(android.content.res.TypedArray, org.xmlpull.v1.XmlPullParser, android.content.res.Resources$Theme):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getChangingConfigurations():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.inflateInternal(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.updateTintFilter(android.graphics.PorterDuffColorFilter, android.content.res.ColorStateList, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
    }
    public invalidateSelf():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.invalidateSelf():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.invalidateSelf():void
    }
    public isAutoMirrored():boolean {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.isAutoMirrored(android.graphics.drawable.Drawable):boolean
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=48, instructions=27, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.isStateful():boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.isStateful():boolean
        // invoke: android.content.res.ColorStateList.isStateful():boolean
    }
    public jumpToCurrentState():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.jumpToCurrentState():void
    }
    public mutate():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mMutated:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mMutated:boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState):void
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
    }
    protected onStateChange(int[]):boolean {
        // registers=7, insnsUnits=57, instructions=31, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.updateTintFilter(android.graphics.PorterDuffColorFilter, android.content.res.ColorStateList, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.invalidateSelf():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.isStateful():boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.onStateChanged(int[]):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.invalidateSelf():void
    }
    public scheduleSelf(java.lang.Runnable, long):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.scheduleSelf(java.lang.Runnable, long):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.scheduleSelf(java.lang.Runnable, long):void
    }
    setAllowCaching(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mAllowCaching:boolean
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.setRootAlpha(int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.invalidateSelf():void
    }
    public setAutoMirrored(boolean):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setAutoMirrored(android.graphics.drawable.Drawable, boolean):void
    }
    public setChangingConfigurations(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setChangingConfigurations(int):void
    }
    public setColorFilter(int, android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setColorFilter(int, android.graphics.PorterDuff$Mode):void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mColorFilter:android.graphics.ColorFilter
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.invalidateSelf():void
    }
    public setFilterBitmap(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setFilterBitmap(boolean):void
    }
    public setHotspot(float, float):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setHotspot(float, float):void
    }
    public setHotspotBounds(int, int, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setHotspotBounds(int, int, int, int):void
    }
    public setState(int[]):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setState(int[]):boolean
    }
    public setTint(int):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTint(android.graphics.drawable.Drawable, int):void
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setTintList(android.content.res.ColorStateList):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.updateTintFilter(android.graphics.PorterDuffColorFilter, android.content.res.ColorStateList, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.invalidateSelf():void
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mVectorState:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mTintFilter:android.graphics.PorterDuffColorFilter
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.updateTintFilter(android.graphics.PorterDuffColorFilter, android.content.res.ColorStateList, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.invalidateSelf():void
    }
    public setVisible(boolean, boolean):boolean {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setVisible(boolean, boolean):boolean
    }
    public unscheduleSelf(java.lang.Runnable):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.unscheduleSelf(java.lang.Runnable):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.unscheduleSelf(java.lang.Runnable):void
    }
    updateTintFilter(android.graphics.PorterDuffColorFilter, android.content.res.ColorStateList, android.graphics.PorterDuff$Mode):android.graphics.PorterDuffColorFilter {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // type-ref: android.graphics.PorterDuffColorFilter
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getState():int[]
        // invoke: android.content.res.ColorStateList.getColorForState(int[], int):int
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
    }
}
