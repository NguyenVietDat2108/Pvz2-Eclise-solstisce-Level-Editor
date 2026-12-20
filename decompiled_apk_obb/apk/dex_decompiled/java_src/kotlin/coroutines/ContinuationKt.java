package kotlin.coroutines;
// SourceFile: Continuation.kt from classes2.dex
public final class ContinuationKt {
    private static final Continuation(kotlin.coroutines.CoroutineContext, kotlin.jvm.functions.Function1):kotlin.coroutines.Continuation {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.coroutines.ContinuationKt$Continuation$1
        // type-ref: kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.ContinuationKt$Continuation$1.<init>(kotlin.coroutines.CoroutineContext, kotlin.jvm.functions.Function1):void
    }
    public static final createCoroutine(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "$this$createCoroutine"
        // const-string: "completion"
        // type-ref: kotlin.coroutines.SafeContinuation
        // type-ref: kotlin.coroutines.Continuation
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.createCoroutineUnintercepted(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.intercepted(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.SafeContinuation.<init>(kotlin.coroutines.Continuation, java.lang.Object):void
    }
    public static final createCoroutine(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "$this$createCoroutine"
        // const-string: "completion"
        // type-ref: kotlin.coroutines.SafeContinuation
        // type-ref: kotlin.coroutines.Continuation
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.createCoroutineUnintercepted(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.intercepted(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.SafeContinuation.<init>(kotlin.coroutines.Continuation, java.lang.Object):void
    }
    private static final getCoroutineContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Implemented as intrinsic"
        // type-ref: kotlin.NotImplementedError
        // type-ref: java.lang.Throwable
        // invoke: kotlin.NotImplementedError.<init>(java.lang.String):void
    }
    public static getCoroutineContext$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private static final resume(kotlin.coroutines.Continuation, java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
    }
    private static final resumeWithException(kotlin.coroutines.Continuation, java.lang.Throwable):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
    }
    public static final startCoroutine(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "$this$startCoroutine"
        // const-string: "completion"
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.createCoroutineUnintercepted(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.intercepted(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
    }
    public static final startCoroutine(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "$this$startCoroutine"
        // const-string: "completion"
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.createCoroutineUnintercepted(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.intercepted(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
    }
    private static final suspendCoroutine(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // type-ref: kotlin.coroutines.SafeContinuation
        // invoke: kotlin.jvm.internal.InlineMarker.mark(int):void
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.intercepted(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.SafeContinuation.<init>(kotlin.coroutines.Continuation):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.SafeContinuation.getOrThrow():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineSuspended(kotlin.coroutines.Continuation):void
        // invoke: kotlin.jvm.internal.InlineMarker.mark(int):void
    }
}
