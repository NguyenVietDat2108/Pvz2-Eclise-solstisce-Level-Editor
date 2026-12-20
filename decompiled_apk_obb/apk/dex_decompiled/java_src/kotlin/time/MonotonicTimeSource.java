package kotlin.time;
// SourceFile: MonoTimeSource.kt from classes2.dex
public final class MonotonicTimeSource extends kotlin.time.AbstractLongTimeSource implements kotlin.time.TimeSource {
    public static final kotlin.time.MonotonicTimeSource INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.time.MonotonicTimeSource
        // field-ref: kotlin.time.MonotonicTimeSource->INSTANCE:kotlin.time.MonotonicTimeSource
        // invoke: kotlin.time.MonotonicTimeSource.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.AbstractLongTimeSource.<init>(java.util.concurrent.TimeUnit):void
    }
    protected read():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.System.nanoTime():long
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "TimeSource(System.nanoTime())"
    }
}
