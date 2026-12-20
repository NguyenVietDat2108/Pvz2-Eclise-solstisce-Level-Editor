package kotlin.time;
// SourceFile: TimeSources.kt from classes2.dex
final class AbstractDoubleTimeSource$DoubleTimeMark extends kotlin.time.TimeMark {
    private final long offset;
    private final double startedAt;
    private final kotlin.time.AbstractDoubleTimeSource timeSource;

    private <init>(double, kotlin.time.AbstractDoubleTimeSource, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->startedAt:double
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->timeSource:kotlin.time.AbstractDoubleTimeSource
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->offset:long
        // invoke: kotlin.time.TimeMark.<init>():void
    }
    public <init>(double, kotlin.time.AbstractDoubleTimeSource, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark.<init>(double, kotlin.time.AbstractDoubleTimeSource, long):void
    }
    public elapsedNow-UwyO8pc():long {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->timeSource:kotlin.time.AbstractDoubleTimeSource
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->startedAt:double
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->timeSource:kotlin.time.AbstractDoubleTimeSource
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->offset:long
        // invoke: kotlin.time.AbstractDoubleTimeSource.read():double
        // invoke: kotlin.time.AbstractDoubleTimeSource.getUnit():java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.minus-LRDsOJo(long, long):long
    }
    public plus-LRDsOJo(long):kotlin.time.TimeMark {
        // registers=10, insnsUnits=19, instructions=10, tries=0
        // type-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark
        // type-ref: kotlin.time.TimeMark
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->startedAt:double
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->timeSource:kotlin.time.AbstractDoubleTimeSource
        // field-ref: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark->offset:long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: kotlin.time.AbstractDoubleTimeSource$DoubleTimeMark.<init>(double, kotlin.time.AbstractDoubleTimeSource, long):void
    }
}
