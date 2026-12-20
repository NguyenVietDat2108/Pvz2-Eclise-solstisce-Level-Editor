package kotlin.internal;
// SourceFile: PlatformImplementations.kt from classes2.dex
public class PlatformImplementations {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public addSuppressed(java.lang.Throwable, java.lang.Throwable):void {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // const-string: "cause"
        // const-string: "exception"
        // type-ref: java.lang.Object[]
        // field-ref: kotlin.internal.PlatformImplementations$ReflectThrowable->addSuppressed:java.lang.reflect.Method
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public defaultPlatformRandom():kotlin.random.Random {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.random.FallbackThreadLocalRandom
        // type-ref: kotlin.random.Random
        // invoke: kotlin.random.FallbackThreadLocalRandom.<init>():void
    }
    public getMatchResultNamedGroup(java.util.regex.MatchResult, java.lang.String):kotlin.text.MatchGroup {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "matchResult"
        // const-string: "name"
        // const-string: "Retrieving groups by name is not supported on this platform."
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getSuppressed(java.lang.Throwable):java.util.List {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "exception"
        // const-string: "null cannot be cast to non-null type kotlin.Array<kotlin.Throwable>"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: kotlin.internal.PlatformImplementations$ReflectThrowable->getSuppressed:java.lang.reflect.Method
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.collections.ArraysKt.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.collections.CollectionsKt.emptyList():java.util.List
    }
}
