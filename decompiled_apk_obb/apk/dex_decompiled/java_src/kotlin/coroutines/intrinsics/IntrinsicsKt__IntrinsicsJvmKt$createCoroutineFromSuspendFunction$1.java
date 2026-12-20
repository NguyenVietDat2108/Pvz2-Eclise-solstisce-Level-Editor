package kotlin.coroutines.intrinsics;
// SourceFile: IntrinsicsJvm.kt from classes2.dex
public final class IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1 extends kotlin.coroutines.jvm.internal.RestrictedContinuationImpl {
    final kotlin.jvm.functions.Function1 $block;
    final kotlin.coroutines.Continuation $completion;
    private int label;

    public <init>(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation, kotlin.coroutines.Continuation):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1->$block:kotlin.jvm.functions.Function1
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1->$completion:kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.jvm.internal.RestrictedContinuationImpl.<init>(kotlin.coroutines.Continuation):void
    }
    protected invokeSuspend(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: "This coroutine had already completed"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1->$block:kotlin.jvm.functions.Function1
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
