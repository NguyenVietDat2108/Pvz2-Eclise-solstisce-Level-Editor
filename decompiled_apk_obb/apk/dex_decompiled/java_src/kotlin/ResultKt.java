package kotlin;
// SourceFile: Result.kt from classes2.dex
public final class ResultKt {
    public static final createFailure(java.lang.Throwable):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "exception"
        // type-ref: kotlin.Result$Failure
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Result$Failure.<init>(java.lang.Throwable):void
    }
    private static final fold(java.lang.Object, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // invoke: kotlin.Result.exceptionOrNull-impl(java.lang.Object):java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final getOrDefault(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // invoke: kotlin.Result.isFailure-impl(java.lang.Object):boolean
    }
    private static final getOrElse(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.Result.exceptionOrNull-impl(java.lang.Object):java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final getOrThrow(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
    }
    private static final map(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.Result.isSuccess-impl(java.lang.Object):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
    }
    private static final mapCatching(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=34, instructions=19, tries=1
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.Result.isSuccess-impl(java.lang.Object):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
    }
    private static final onFailure(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: kotlin.Result.exceptionOrNull-impl(java.lang.Object):java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final onSuccess(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: kotlin.Result.isSuccess-impl(java.lang.Object):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final recover(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.Result.exceptionOrNull-impl(java.lang.Object):java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
    }
    private static final recoverCatching(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=30, instructions=17, tries=1
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.Result.exceptionOrNull-impl(java.lang.Object):java.lang.Throwable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
    }
    private static final runCatching(java.lang.Object, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=23, instructions=13, tries=1
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
    }
    private static final runCatching(kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=2, insnsUnits=23, instructions=13, tries=1
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
    }
    public static final throwOnFailure(java.lang.Object):void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: kotlin.Result$Failure
        // type-ref: kotlin.Result$Failure
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
    }
}
