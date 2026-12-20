package kotlin.time;
// SourceFile: TimeSource.kt from classes2.dex
public abstract class TimeMark {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract elapsedNow-UwyO8pc():long {
    }
    public final hasNotPassedNow():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
    }
    public final hasPassedNow():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.time.TimeMark.elapsedNow-UwyO8pc():long
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
    }
    public minus-LRDsOJo(long):kotlin.time.TimeMark {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.time.Duration.unaryMinus-UwyO8pc(long):long
        // invoke: kotlin.time.TimeMark.plus-LRDsOJo(long):kotlin.time.TimeMark
    }
    public plus-LRDsOJo(long):kotlin.time.TimeMark {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.time.AdjustedTimeMark
        // type-ref: kotlin.time.TimeMark
        // invoke: kotlin.time.AdjustedTimeMark.<init>(kotlin.time.TimeMark, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
}
