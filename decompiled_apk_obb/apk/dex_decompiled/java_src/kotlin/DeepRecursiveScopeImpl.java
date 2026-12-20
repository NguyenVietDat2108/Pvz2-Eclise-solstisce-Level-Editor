package kotlin;
// SourceFile: DeepRecursive.kt from classes2.dex
final class DeepRecursiveScopeImpl extends kotlin.DeepRecursiveScope implements kotlin.coroutines.Continuation {
    private kotlin.coroutines.Continuation cont;
    private kotlin.jvm.functions.Function3 function;
    private java.lang.Object result;
    private java.lang.Object value;

    public <init>(kotlin.jvm.functions.Function3, java.lang.Object):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "block"
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->function:kotlin.jvm.functions.Function3
        // field-ref: kotlin.DeepRecursiveScopeImpl->value:java.lang.Object
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->result:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.DeepRecursiveScope.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.DeepRecursiveKt.access$getUNDEFINED_RESULT$p():java.lang.Object
    }
    public static final access$getCont$p(kotlin.DeepRecursiveScopeImpl):kotlin.coroutines.Continuation {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
    }
    public static final access$getFunction$p(kotlin.DeepRecursiveScopeImpl):kotlin.jvm.functions.Function3 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl->function:kotlin.jvm.functions.Function3
    }
    public static final access$getResult$p-d1pmJ48(kotlin.DeepRecursiveScopeImpl):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl->result:java.lang.Object
    }
    public static final access$setCont$p(kotlin.DeepRecursiveScopeImpl, kotlin.coroutines.Continuation):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
    }
    public static final access$setFunction$p(kotlin.DeepRecursiveScopeImpl, kotlin.jvm.functions.Function3):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl->function:kotlin.jvm.functions.Function3
    }
    public static final access$setResult$p(kotlin.DeepRecursiveScopeImpl, java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl->result:java.lang.Object
    }
    private final crossFunctionCompletion(kotlin.jvm.functions.Function3, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1.<init>(kotlin.coroutines.CoroutineContext, kotlin.DeepRecursiveScopeImpl, kotlin.jvm.functions.Function3, kotlin.coroutines.Continuation):void
    }
    public callRecursive(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>"
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->value:java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineSuspended(kotlin.coroutines.Continuation):void
    }
    public callRecursive(kotlin.DeepRecursiveFunction, java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=7, insnsUnits=51, instructions=25, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.DeepRecursiveFunctionBlock /* = suspend kotlin.DeepRecursiveScope<*, *>.(kotlin.Any?) -> kotlin.Any? */"
        // const-string: "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>"
        // type-ref: kotlin.DeepRecursiveScopeImpl
        // field-ref: kotlin.DeepRecursiveScopeImpl->function:kotlin.jvm.functions.Function3
        // field-ref: kotlin.DeepRecursiveScopeImpl->function:kotlin.jvm.functions.Function3
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->value:java.lang.Object
        // invoke: kotlin.DeepRecursiveFunction.getBlock$kotlin_stdlib():kotlin.jvm.functions.Function3
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.DeepRecursiveScopeImpl.crossFunctionCompletion(kotlin.jvm.functions.Function3, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineSuspended(kotlin.coroutines.Continuation):void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
    }
    public resumeWith(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->result:java.lang.Object
    }
    public final runCallLoop():java.lang.Object {
        // registers=5, insnsUnits=86, instructions=44, tries=2
        // const-string: "null cannot be cast to non-null type (R, P, kotlin.coroutines.Continuation<T>) -> kotlin.Any?"
        // type-ref: kotlin.jvm.functions.Function3
        // type-ref: java.lang.NullPointerException
        // field-ref: kotlin.DeepRecursiveScopeImpl->result:java.lang.Object
        // field-ref: kotlin.DeepRecursiveScopeImpl->cont:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl->function:kotlin.jvm.functions.Function3
        // field-ref: kotlin.DeepRecursiveScopeImpl->value:java.lang.Object
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.DeepRecursiveScopeImpl->result:java.lang.Object
        // invoke: kotlin.DeepRecursiveKt.access$getUNDEFINED_RESULT$p():java.lang.Object
        // invoke: kotlin.Result.equals-impl0(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.TypeIntrinsics.beforeCheckcastToFunctionOfArity(java.lang.Object, int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
        // invoke: kotlin.DeepRecursiveKt.access$getUNDEFINED_RESULT$p():java.lang.Object
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
    }
}
