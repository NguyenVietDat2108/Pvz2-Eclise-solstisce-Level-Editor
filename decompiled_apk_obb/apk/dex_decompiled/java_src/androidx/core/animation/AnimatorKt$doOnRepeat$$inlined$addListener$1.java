package androidx.core.animation;
// SourceFile: Animator.kt from classes.dex
public final class AnimatorKt$doOnRepeat$$inlined$addListener$1 implements android.animation.Animator$AnimatorListener {
    final kotlin.jvm.functions.Function1 $onRepeat;

    public <init>(kotlin.jvm.functions.Function1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.animation.AnimatorKt$doOnRepeat$$inlined$addListener$1->$onRepeat:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationCancel(android.animation.Animator):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "animator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "animator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public onAnimationRepeat(android.animation.Animator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "animator"
        // field-ref: androidx.core.animation.AnimatorKt$doOnRepeat$$inlined$addListener$1->$onRepeat:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onAnimationStart(android.animation.Animator):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "animator"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
}
