package androidx.vectordrawable.graphics.drawable;
// SourceFile: AnimatedVectorDrawableCompat.java from classes.dex
public class AnimatedVectorDrawableCompat extends androidx.vectordrawable.graphics.drawable.VectorDrawableCommon implements androidx.vectordrawable.graphics.drawable.Animatable2Compat {
    private static final java.lang.String ANIMATED_VECTOR;
    private static final boolean DBG_ANIMATION_VECTOR_DRAWABLE;
    private static final java.lang.String LOGTAG;
    private static final java.lang.String TARGET;
    private androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState mAnimatedVectorState;
    java.util.ArrayList mAnimationCallbacks;
    private android.animation.Animator$AnimatorListener mAnimatorListener;
    private android.animation.ArgbEvaluator mArgbEvaluator;
    androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableDelegateState mCachedConstantStateDelegate;
    final android.graphics.drawable.Drawable$Callback mCallback;
    private android.content.Context mContext;

    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.<init>(android.content.Context, androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState, android.content.res.Resources):void
    }
    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.<init>(android.content.Context, androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState, android.content.res.Resources):void
    }
    private <init>(android.content.Context, androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState, android.content.res.Resources):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$1
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mArgbEvaluator:android.animation.ArgbEvaluator
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mCallback:android.graphics.drawable.Drawable$Callback
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mContext:android.content.Context
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$1.<init>(androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat):void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState.<init>(android.content.Context, androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState, android.graphics.drawable.Drawable$Callback, android.content.res.Resources):void
    }
    public static clearAnimationCallbacks(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: android.graphics.drawable.Animatable
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.clearAnimationCallbacks():void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.clearAnimationCallbacks():void
    }
    public static create(android.content.Context, int):androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat {
        // registers=8, insnsUnits=107, instructions=56, tries=1
        // const-string: "parser error"
        // const-string: "AnimatedVDCompat"
        // const-string: "No start tag found"
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableDelegateState
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mCallback:android.graphics.drawable.Drawable$Callback
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mCachedConstantStateDelegate:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableDelegateState
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.<init>(android.content.Context):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.core.content.res.ResourcesCompat.getDrawable(android.content.res.Resources, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableDelegateState.<init>(android.graphics.drawable.Drawable$ConstantState):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.createFromXmlInner(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static createFromXmlInner(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.<init>(android.content.Context):void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
    }
    public static registerAnimationCallback(android.graphics.drawable.Drawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):void {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: android.graphics.drawable.Animatable
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.registerPlatformCallback(android.graphics.drawable.AnimatedVectorDrawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.registerAnimationCallback(androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):void
    }
    private static registerPlatformCallback(android.graphics.drawable.AnimatedVectorDrawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback.getPlatformCallback():android.graphics.drawable.Animatable2$AnimationCallback
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.registerAnimationCallback(android.graphics.drawable.Animatable2$AnimationCallback):void
    }
    private removeAnimatorSetListener():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // invoke: android.animation.AnimatorSet.removeListener(android.animation.Animator$AnimatorListener):void
    }
    private setupAnimatorsForTarget(java.lang.String, android.animation.Animator):void {
        // registers=5, insnsUnits=59, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mTargetNameMap:androidx.collection.ArrayMap
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimators:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mTargetNameMap:androidx.collection.ArrayMap
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getTargetByName(java.lang.String):java.lang.Object
        // invoke: android.animation.Animator.setTarget(java.lang.Object):void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.setupColorAnimator(android.animation.Animator):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private setupColorAnimator(android.animation.Animator):void {
        // registers=5, insnsUnits=75, instructions=38, tries=0
        // const-string: "fillColor"
        // const-string: "strokeColor"
        // type-ref: android.animation.AnimatorSet
        // type-ref: android.animation.AnimatorSet
        // type-ref: android.animation.Animator
        // type-ref: android.animation.ObjectAnimator
        // type-ref: android.animation.ObjectAnimator
        // type-ref: android.animation.ArgbEvaluator
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mArgbEvaluator:android.animation.ArgbEvaluator
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mArgbEvaluator:android.animation.ArgbEvaluator
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mArgbEvaluator:android.animation.ArgbEvaluator
        // invoke: android.animation.AnimatorSet.getChildAnimations():java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.setupColorAnimator(android.animation.Animator):void
        // invoke: android.animation.ObjectAnimator.getPropertyName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.animation.ArgbEvaluator.<init>():void
        // invoke: android.animation.ObjectAnimator.setEvaluator(android.animation.TypeEvaluator):void
    }
    public static unregisterAnimationCallback(android.graphics.drawable.Drawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):boolean {
        // registers=4, insnsUnits=32, instructions=19, tries=0
        // type-ref: android.graphics.drawable.Animatable
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.unregisterPlatformCallback(android.graphics.drawable.AnimatedVectorDrawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.unregisterAnimationCallback(androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):boolean
    }
    private static unregisterPlatformCallback(android.graphics.drawable.AnimatedVectorDrawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback.getPlatformCallback():android.graphics.drawable.Animatable2$AnimationCallback
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.unregisterAnimationCallback(android.graphics.drawable.Animatable2$AnimationCallback):boolean
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.applyTheme(android.graphics.drawable.Drawable, android.content.res.Resources$Theme):void
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.canApplyTheme(android.graphics.drawable.Drawable):boolean
    }
    public clearAnimationCallbacks():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.clearAnimationCallbacks():void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.removeAnimatorSetListener():void
        // invoke: java.util.ArrayList.clear():void
    }
    public clearColorFilter():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.clearColorFilter():void
    }
    public draw(android.graphics.Canvas):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.draw(android.graphics.Canvas):void
        // invoke: android.animation.AnimatorSet.isStarted():boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.invalidateSelf():void
    }
    public getAlpha():int {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getAlpha(android.graphics.drawable.Drawable):int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getAlpha():int
    }
    public getChangingConfigurations():int {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mChangingConfigurations:int
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getChangingConfigurations():int
    }
    public getColorFilter():android.graphics.ColorFilter {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.getColorFilter(android.graphics.drawable.Drawable):android.graphics.ColorFilter
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getColorFilter():android.graphics.ColorFilter
    }
    public getConstantState():android.graphics.drawable.Drawable$ConstantState {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableDelegateState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableDelegateState.<init>(android.graphics.drawable.Drawable$ConstantState):void
    }
    public getCurrent():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getCurrent():android.graphics.drawable.Drawable
    }
    public getIntrinsicHeight():int {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getIntrinsicHeight():int
    }
    public getIntrinsicWidth():int {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getIntrinsicWidth():int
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
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.getOpacity():int
    }
    public getPadding(android.graphics.Rect):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getPadding(android.graphics.Rect):boolean
    }
    public getState():int[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getState():int[]
    }
    public getTransparentRegion():android.graphics.Region {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.getTransparentRegion():android.graphics.Region
    }
    public inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
    }
    public inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=11, insnsUnits=154, instructions=78, tries=0
        // const-string: "animated-vector"
        // const-string: "target"
        // const-string: "Context can't be null when inflating animators"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_ANIMATED_VECTOR_DRAWABLE:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mCallback:android.graphics.drawable.Drawable$Callback
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // field-ref: androidx.vectordrawable.graphics.drawable.AndroidResources->STYLEABLE_ANIMATED_VECTOR_DRAWABLE_TARGET:int[]
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mContext:android.content.Context
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // invoke: androidx.core.graphics.drawable.DrawableCompat.inflate(android.graphics.drawable.Drawable, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: org.xmlpull.v1.XmlPullParser.getEventType():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.create(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setAllowCaching(boolean):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.res.Resources.obtainAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatorInflaterCompat.loadAnimator(android.content.Context, int):android.animation.Animator
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.setupAnimatorsForTarget(java.lang.String, android.animation.Animator):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState.setupAnimatorSet():void
    }
    public isAutoMirrored():boolean {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.isAutoMirrored(android.graphics.drawable.Drawable):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.isAutoMirrored():boolean
    }
    public isRunning():boolean {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.isRunning():boolean
        // invoke: android.animation.AnimatorSet.isRunning():boolean
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.isStateful():boolean
    }
    public jumpToCurrentState():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.jumpToCurrentState():void
    }
    public mutate():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
    }
    protected onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setBounds(android.graphics.Rect):void
    }
    protected onLevelChange(int):boolean {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setLevel(int):boolean
    }
    protected onStateChange(int[]):boolean {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setState(int[]):boolean
    }
    public registerAnimationCallback(androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):void {
        // registers=3, insnsUnits=61, instructions=30, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // type-ref: java.util.ArrayList
        // type-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatorListener:android.animation.Animator$AnimatorListener
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.registerPlatformCallback(android.graphics.drawable.AnimatedVectorDrawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$2.<init>(androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat):void
        // invoke: android.animation.AnimatorSet.addListener(android.animation.Animator$AnimatorListener):void
    }
    public setAlpha(int):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setAlpha(int):void
    }
    public setAutoMirrored(boolean):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setAutoMirrored(android.graphics.drawable.Drawable, boolean):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setAutoMirrored(boolean):void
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
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setColorFilter(android.graphics.ColorFilter):void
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
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTint(android.graphics.drawable.Drawable, int):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setTint(int):void
    }
    public setTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setTintList(android.content.res.ColorStateList):void
    }
    public setTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setTintMode(android.graphics.PorterDuff$Mode):void
    }
    public setVisible(boolean, boolean):boolean {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mVectorDrawable:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.setVisible(boolean, boolean):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCommon.setVisible(boolean, boolean):boolean
    }
    public start():void {
        // registers=2, insnsUnits=34, instructions=17, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.start():void
        // invoke: android.animation.AnimatorSet.isStarted():boolean
        // invoke: android.animation.AnimatorSet.start():void
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.invalidateSelf():void
    }
    public stop():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimatedVectorState:androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat$AnimatedVectorDrawableCompatState->mAnimatorSet:android.animation.AnimatorSet
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.stop():void
        // invoke: android.animation.AnimatorSet.end():void
    }
    public unregisterAnimationCallback(androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):boolean {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // field-ref: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat->mAnimationCallbacks:java.util.ArrayList
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.unregisterPlatformCallback(android.graphics.drawable.AnimatedVectorDrawable, androidx.vectordrawable.graphics.drawable.Animatable2Compat$AnimationCallback):boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.removeAnimatorSetListener():void
    }
}
