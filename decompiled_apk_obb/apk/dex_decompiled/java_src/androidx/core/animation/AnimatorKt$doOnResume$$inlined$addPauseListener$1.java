package androidx.core.animation;
// SourceFile: Animator.kt from classes.dex
public final class AnimatorKt$doOnResume$$inlined$addPauseListener$1 implements android.animation.Animator$AnimatorPauseListener {
    final kotlin.jvm.functions.Function1 $onResume;

    public <init>(kotlin.jvm.functions.Function1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.animation.AnimatorKt$doOnResume$$inlined$addPauseListener$1->$onResume:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationPause(android.animation.Animator):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "animator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public onAnimationResume(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$doOnResume$$inlined$addPauseListener$1->$onResume:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
