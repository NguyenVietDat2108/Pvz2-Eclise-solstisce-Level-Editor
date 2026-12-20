package androidx.core.transition;
// SourceFile: Transition.kt from classes.dex
public final class TransitionKt$addListener$listener$1 implements android.transition.Transition$TransitionListener {
    final kotlin.jvm.functions.Function1 $onCancel;
    final kotlin.jvm.functions.Function1 $onEnd;
    final kotlin.jvm.functions.Function1 $onPause;
    final kotlin.jvm.functions.Function1 $onResume;
    final kotlin.jvm.functions.Function1 $onStart;

    public <init>(kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onEnd:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onResume:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onPause:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onCancel:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onStart:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onTransitionCancel(android.transition.Transition):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "transition"
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onCancel:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onTransitionEnd(android.transition.Transition):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "transition"
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onEnd:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onTransitionPause(android.transition.Transition):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "transition"
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onPause:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onTransitionResume(android.transition.Transition):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "transition"
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onResume:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public onTransitionStart(android.transition.Transition):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "transition"
        // field-ref: androidx.core.transition.TransitionKt$addListener$listener$1->$onStart:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
