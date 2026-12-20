package kotlin.time;
// SourceFile: TimeSource.kt from classes2.dex
public final class TimeSource$Monotonic implements kotlin.time.TimeSource {
    public static final kotlin.time.TimeSource$Monotonic INSTANCE;
    private final kotlin.time.MonotonicTimeSource $$delegate_0;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.time.TimeSource$Monotonic
        // field-ref: kotlin.time.TimeSource$Monotonic->INSTANCE:kotlin.time.TimeSource$Monotonic
        // invoke: kotlin.time.TimeSource$Monotonic.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.time.MonotonicTimeSource->INSTANCE:kotlin.time.MonotonicTimeSource
        // field-ref: kotlin.time.TimeSource$Monotonic->$$delegate_0:kotlin.time.MonotonicTimeSource
        // invoke: java.lang.Object.<init>():void
    }
    public markNow():kotlin.time.TimeMark {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.time.TimeSource$Monotonic->$$delegate_0:kotlin.time.MonotonicTimeSource
        // invoke: kotlin.time.MonotonicTimeSource.markNow():kotlin.time.TimeMark
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.time.MonotonicTimeSource->INSTANCE:kotlin.time.MonotonicTimeSource
        // invoke: kotlin.time.MonotonicTimeSource.toString():java.lang.String
    }
}
