package androidx.appcompat.graphics.drawable;
// SourceFile: AnimatedStateListDrawableCompat.java from classes.dex
public class AnimatedStateListDrawableCompat extends androidx.appcompat.graphics.drawable.StateListDrawable implements androidx.core.graphics.drawable.TintAwareDrawable {
    private static final java.lang.String ELEMENT_ITEM;
    private static final java.lang.String ELEMENT_TRANSITION;
    private static final java.lang.String ITEM_MISSING_DRAWABLE_ERROR;
    private static final java.lang.String LOGTAG;
    private static final java.lang.String TRANSITION_MISSING_DRAWABLE_ERROR;
    private static final java.lang.String TRANSITION_MISSING_FROM_TO_ID;
    private boolean mMutated;
    private androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState mState;
    private androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition mTransition;
    private int mTransitionFromIndex;
    private int mTransitionToIndex;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.<init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, android.content.res.Resources):void
    }
    <init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, android.content.res.Resources):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.<init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat, android.content.res.Resources):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.onStateChange(int[]):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.jumpToCurrentState():void
    }
    public static create(android.content.Context, int, android.content.res.Resources$Theme):androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat {
        // registers=9, insnsUnits=55, instructions=31, tries=1
        // const-string: "parser error"
        // const-string: "No start tag found"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->LOGTAG:java.lang.String
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->LOGTAG:java.lang.String
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.createFromXmlInner(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static createFromXmlInner(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat {
        // registers=13, insnsUnits=57, instructions=29, tries=0
        // const-string: "animated-selector"
        // const-string: ": invalid animated-selector tag "
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.<init>():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.inflate(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    private inflateChildElements(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=11, insnsUnits=61, instructions=34, tries=0
        // const-string: "item"
        // const-string: "transition"
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.parseItem(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.parseTransition(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):int
    }
    private init():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.onStateChange(int[]):boolean
    }
    private parseItem(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):int {
        // registers=10, insnsUnits=148, instructions=77, tries=0
        // const-string: ": <item> tag requires a 'drawable' attribute or child tag defining a drawable"
        // const-string: "vector"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableItem:int[]
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableItem_android_id:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableItem_android_drawable:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.extractStateSet(android.util.AttributeSet):int[]
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.addStateSet(int[], android.graphics.drawable.Drawable, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    private parseTransition(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):int {
        // registers=13, insnsUnits=187, instructions=95, tries=0
        // const-string: ": <transition> tag requires a 'drawable' attribute or child tag defining a drawable"
        // const-string: "animated-vector"
        // const-string: ": <transition> tag requires 'fromId' & 'toId' attributes"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableTransition:int[]
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableTransition_android_fromId:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableTransition_android_toId:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableTransition_android_drawable:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableTransition_android_reversible:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.createFromXmlInner(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.addTransition(int, int, android.graphics.drawable.Drawable, boolean):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
    }
    private selectTransition(int):boolean {
        // registers=11, insnsUnits=132, instructions=69, tries=0
        // type-ref: android.graphics.drawable.AnimationDrawable
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition
        // type-ref: android.graphics.drawable.AnimationDrawable
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedVectorDrawableTransition
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // type-ref: android.graphics.drawable.Animatable
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatableTransition
        // type-ref: android.graphics.drawable.Animatable
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransition:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransition:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransition:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.canReverse():boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.reverse():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.stop():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getCurrentIndex():int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.getKeyframeIdAt(int):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.getKeyframeIdAt(int):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.indexOfTransition(int, int):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.transitionHasReversibleFlag(int, int):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.selectDrawable(int):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getCurrent():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.isTransitionReversed(int, int):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimationDrawableTransition.<init>(android.graphics.drawable.AnimationDrawable, boolean, boolean):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedVectorDrawableTransition.<init>(androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatableTransition.<init>(android.graphics.drawable.Animatable):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.start():void
    }
    private updateStateFromTypedArray(android.content.res.TypedArray):void {
        // registers=5, insnsUnits=73, instructions=35, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat_android_variablePadding:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat_android_constantSize:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mConstantSize:boolean
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat_android_enterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat_android_exitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat_android_dither:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mDither:boolean
        // invoke: android.content.res.TypedArray.getChangingConfigurations():int
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.setVariablePadding(boolean):void
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.setConstantSize(boolean):void
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.setEnterFadeDuration(int):void
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.setExitFadeDuration(int):void
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.setDither(boolean):void
    }
    public addState(int[], android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.addState(int[], android.graphics.drawable.Drawable):void
    }
    public addState(int[], android.graphics.drawable.Drawable, int):void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "Drawable must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.addStateSet(int[], android.graphics.drawable.Drawable, int):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.onStateChange(int[]):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addTransition(int, int, android.graphics.drawable.Drawable, boolean):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // const-string: "Transition drawable must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.addTransition(int, int, android.graphics.drawable.Drawable, boolean):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.applyTheme(android.content.res.Resources$Theme):void
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.canApplyTheme():boolean
    }
    clearMutated():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mMutated:boolean
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.clearMutated():void
    }
    cloneConstantState():androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.<init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat, android.content.res.Resources):void
    }
    cloneConstantState():androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.cloneConstantState():androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
    }
    cloneConstantState():androidx.appcompat.graphics.drawable.StateListDrawable$StateListState {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.cloneConstantState():androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
    }
    public draw(android.graphics.Canvas):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.draw(android.graphics.Canvas):void
    }
    public getAlpha():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getAlpha():int
    }
    public getChangingConfigurations():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getChangingConfigurations():int
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getCurrent():android.graphics.drawable.Drawable
    }
    public getHotspotBounds(android.graphics.Rect):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getHotspotBounds(android.graphics.Rect):void
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getIntrinsicHeight():int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getIntrinsicWidth():int
    }
    public getMinimumHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getMinimumHeight():int
    }
    public getMinimumWidth():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getMinimumWidth():int
    }
    public getOpacity():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getOpacity():int
    }
    public getOutline(android.graphics.Outline):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getOutline(android.graphics.Outline):void
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getPadding(android.graphics.Rect):boolean
    }
    public inflate(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=9, insnsUnits=32, instructions=14, tries=0
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat:int[]
        // field-ref: androidx.appcompat.resources.R$styleable->AnimatedStateListDrawableCompat_android_visible:int
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.setVisible(boolean, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.updateStateFromTypedArray(android.content.res.TypedArray):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.updateDensity(android.content.res.Resources):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.inflateChildElements(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.init():void
    }
    public invalidateDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.invalidateDrawable(android.graphics.drawable.Drawable):void
    }
    public isAutoMirrored():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.isAutoMirrored():boolean
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public jumpToCurrentState():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransition:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransition:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionToIndex:int
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransitionFromIndex:int
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.jumpToCurrentState():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.stop():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.selectDrawable(int):boolean
    }
    public mutate():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mMutated:boolean
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mMutated:boolean
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.mutate():void
    }
    public onLayoutDirectionChanged(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.onLayoutDirectionChanged(int):boolean
    }
    protected onStateChange(int[]):boolean {
        // registers=4, insnsUnits=39, instructions=22, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.indexOfKeyframe(int[]):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getCurrentIndex():int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.selectTransition(int):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.selectDrawable(int):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.getCurrent():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    public scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void
    }
    public setAlpha(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setAlpha(int):void
    }
    public setAutoMirrored(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setAutoMirrored(boolean):void
    }
    public setColorFilter(android.graphics.ColorFilter):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setColorFilter(android.graphics.ColorFilter):void
    }
    setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mState:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void
    }
    public setDither(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setDither(boolean):void
    }
    public setEnterFadeDuration(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setEnterFadeDuration(int):void
    }
    public setExitFadeDuration(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setExitFadeDuration(int):void
    }
    public setHotspot(float, float):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setHotspot(float, float):void
    }
    public setHotspotBounds(int, int, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setHotspotBounds(int, int, int, int):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setTintList(android.content.res.ColorStateList):void
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setVisible(boolean, boolean):boolean {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat->mTransition:androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$Transition.start():void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.jumpToCurrentState():void
    }
    public unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void
    }
}
