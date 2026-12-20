package kotlin.time;
// SourceFile: measureTime.kt from classes2.dex
public final class MeasureTimeKt {
    public static final measureTime(kotlin.jvm.functions.Function0):long {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "block"
        // type-ref: kotlin.time.TimeSource
        // field-ref: kotlin.time.TimeSource$Monotonic->INSTANCE:kotlin.time.TimeSource$Monotonic
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.TimeSource.markNow():kotlin.time.TimeMark
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
    }
    public static final measureTime(kotlin.time.TimeSource, kotlin.jvm.functions.Function0):long {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "$this$measureTime"
        // const-string: "block"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.TimeSource.markNow():kotlin.time.TimeMark
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
    }
    public static final measureTimedValue(kotlin.jvm.functions.Function0):kotlin.time.TimedValue {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "block"
        // type-ref: kotlin.time.TimeSource
        // type-ref: kotlin.time.TimedValue
        // field-ref: kotlin.time.TimeSource$Monotonic->INSTANCE:kotlin.time.TimeSource$Monotonic
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.TimeSource.markNow():kotlin.time.TimeMark
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
        // invoke: kotlin.time.TimedValue.<init>(java.lang.Object, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public static final measureTimedValue(kotlin.time.TimeSource, kotlin.jvm.functions.Function0):kotlin.time.TimedValue {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$measureTimedValue"
        // const-string: "block"
        // type-ref: kotlin.time.TimedValue
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.TimeSource.markNow():kotlin.time.TimeMark
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
        // invoke: kotlin.time.TimedValue.<init>(java.lang.Object, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
}
