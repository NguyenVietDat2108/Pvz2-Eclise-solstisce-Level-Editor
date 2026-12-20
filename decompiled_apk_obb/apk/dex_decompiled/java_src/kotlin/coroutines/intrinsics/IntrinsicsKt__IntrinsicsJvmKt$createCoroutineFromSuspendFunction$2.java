package kotlin.coroutines.intrinsics;
// SourceFile: IntrinsicsJvm.kt from classes2.dex
public final class IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2 extends kotlin.coroutines.jvm.internal.ContinuationImpl {
    final kotlin.jvm.functions.Function1 $block;
    final kotlin.coroutines.Continuation $completion;
    final kotlin.coroutines.CoroutineContext $context;
    private int label;

    public <init>(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext, kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->$block:kotlin.jvm.functions.Function1
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->$completion:kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->$context:kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.jvm.internal.ContinuationImpl.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext):void
    }
    protected invokeSuspend(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: "This coroutine had already completed"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2->$block:kotlin.jvm.functions.Function1
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
