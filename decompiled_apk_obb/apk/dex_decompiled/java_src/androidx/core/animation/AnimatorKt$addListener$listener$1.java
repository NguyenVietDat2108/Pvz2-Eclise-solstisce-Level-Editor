package androidx.core.animation;
// SourceFile: Animator.kt from classes.dex
public final class AnimatorKt$addListener$listener$1 implements android.animation.Animator$AnimatorListener {
    final kotlin.jvm.functions.Function1 $onCancel;
    final kotlin.jvm.functions.Function1 $onEnd;
    final kotlin.jvm.functions.Function1 $onRepeat;
    final kotlin.jvm.functions.Function1 $onStart;

    public <init>(kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onRepeat:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onEnd:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onCancel:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onStart:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationCancel(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onCancel:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onEnd:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onAnimationRepeat(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onRepeat:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onAnimationStart(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$addListener$listener$1->$onStart:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
