package kotlin.time;
// SourceFile: TimeSources.kt from classes2.dex
final class AbstractLongTimeSource$LongTimeMark extends kotlin.time.TimeMark {
    private final long offset;
    private final long startedAt;
    private final kotlin.time.AbstractLongTimeSource timeSource;

    private <init>(long, kotlin.time.AbstractLongTimeSource, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->startedAt:long
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->timeSource:kotlin.time.AbstractLongTimeSource
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->offset:long
        // invoke: kotlin.time.TimeMark.<init>():void
    }
    public <init>(long, kotlin.time.AbstractLongTimeSource, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.time.AbstractLongTimeSource$LongTimeMark.<init>(long, kotlin.time.AbstractLongTimeSource, long):void
    }
    public elapsedNow-UwyO8pc():long {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->timeSource:kotlin.time.AbstractLongTimeSource
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->startedAt:long
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->timeSource:kotlin.time.AbstractLongTimeSource
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->offset:long
        // invoke: kotlin.time.AbstractLongTimeSource.read():long
        // invoke: kotlin.time.AbstractLongTimeSource.getUnit():java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.minus-LRDsOJo(long, long):long
    }
    public plus-LRDsOJo(long):kotlin.time.TimeMark {
        // registers=10, insnsUnits=19, instructions=10, tries=0
        // type-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark
        // type-ref: kotlin.time.TimeMark
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->startedAt:long
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->timeSource:kotlin.time.AbstractLongTimeSource
        // field-ref: kotlin.time.AbstractLongTimeSource$LongTimeMark->offset:long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: kotlin.time.AbstractLongTimeSource$LongTimeMark.<init>(long, kotlin.time.AbstractLongTimeSource, long):void
    }
}
