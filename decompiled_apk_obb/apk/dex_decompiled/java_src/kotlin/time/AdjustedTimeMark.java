package kotlin.time;
// SourceFile: TimeSource.kt from classes2.dex
final class AdjustedTimeMark extends kotlin.time.TimeMark {
    private final long adjustment;
    private final kotlin.time.TimeMark mark;

    private <init>(kotlin.time.TimeMark, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.time.AdjustedTimeMark->mark:kotlin.time.TimeMark
        // field-ref: kotlin.time.AdjustedTimeMark->adjustment:long
        // invoke: kotlin.time.TimeMark.<init>():void
    }
    public <init>(kotlin.time.TimeMark, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.time.AdjustedTimeMark.<init>(kotlin.time.TimeMark, long):void
    }
    public elapsedNow-UwyO8pc():long {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: kotlin.time.AdjustedTimeMark->mark:kotlin.time.TimeMark
        // field-ref: kotlin.time.AdjustedTimeMark->adjustment:long
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
        // invoke: kotlin.time.Duration.minus-LRDsOJo(long, long):long
    }
    public final getAdjustment-UwyO8pc():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.AdjustedTimeMark->adjustment:long
    }
    public final getMark():kotlin.time.TimeMark {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.AdjustedTimeMark->mark:kotlin.time.TimeMark
    }
    public plus-LRDsOJo(long):kotlin.time.TimeMark {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // type-ref: kotlin.time.AdjustedTimeMark
        // type-ref: kotlin.time.TimeMark
        // field-ref: kotlin.time.AdjustedTimeMark->mark:kotlin.time.TimeMark
        // field-ref: kotlin.time.AdjustedTimeMark->adjustment:long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: kotlin.time.AdjustedTimeMark.<init>(kotlin.time.TimeMark, long):void
    }
}
