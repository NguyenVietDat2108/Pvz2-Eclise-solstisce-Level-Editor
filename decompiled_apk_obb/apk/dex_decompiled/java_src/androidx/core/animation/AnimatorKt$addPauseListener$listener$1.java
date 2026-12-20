package androidx.core.animation;
// SourceFile: Animator.kt from classes.dex
public final class AnimatorKt$addPauseListener$listener$1 implements android.animation.Animator$AnimatorPauseListener {
    final kotlin.jvm.functions.Function1 $onPause;
    final kotlin.jvm.functions.Function1 $onResume;

    public <init>(kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.animation.AnimatorKt$addPauseListener$listener$1->$onPause:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.animation.AnimatorKt$addPauseListener$listener$1->$onResume:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationPause(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$addPauseListener$listener$1->$onPause:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onAnimationResume(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$addPauseListener$listener$1->$onResume:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
