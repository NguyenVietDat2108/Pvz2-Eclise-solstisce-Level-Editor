package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
public final class LongRange extends kotlin.ranges.LongProgression implements kotlin.ranges.ClosedRange {
    public static final kotlin.ranges.LongRange$Companion Companion;
    private static final kotlin.ranges.LongRange EMPTY;

    static <clinit>():void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: kotlin.ranges.LongRange$Companion
        // type-ref: kotlin.ranges.LongRange
        // field-ref: kotlin.ranges.LongRange->Companion:kotlin.ranges.LongRange$Companion
        // field-ref: kotlin.ranges.LongRange->EMPTY:kotlin.ranges.LongRange
        // invoke: kotlin.ranges.LongRange$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.ranges.LongRange.<init>(long, long):void
    }
    public <init>(long, long):void {
        // registers=12, insnsUnits=9, instructions=6, tries=0
        // invoke: kotlin.ranges.LongProgression.<init>(long, long, long):void
    }
    public static final access$getEMPTY$cp():kotlin.ranges.LongRange {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.LongRange->EMPTY:kotlin.ranges.LongRange
    }
    public contains(long):boolean {
        // registers=6, insnsUnits=20, instructions=12, tries=0
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getLast():long
    }
    public contains(java.lang.Comparable):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: kotlin.ranges.LongRange.contains(long):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=49, instructions=27, tries=0
        // type-ref: kotlin.ranges.LongRange
        // type-ref: kotlin.ranges.LongRange
        // type-ref: kotlin.ranges.LongRange
        // invoke: kotlin.ranges.LongRange.isEmpty():boolean
        // invoke: kotlin.ranges.LongRange.isEmpty():boolean
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: kotlin.ranges.LongRange.getLast():long
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.LongRange.getEndInclusive():java.lang.Long
    }
    public getEndInclusive():java.lang.Long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.LongRange.getStart():java.lang.Long
    }
    public getStart():java.lang.Long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public hashCode():int {
        // registers=8, insnsUnits=38, instructions=24, tries=0
        // invoke: kotlin.ranges.LongRange.isEmpty():boolean
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: kotlin.ranges.LongRange.getLast():long
    }
    public isEmpty():boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: kotlin.ranges.LongRange.getLast():long
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.LongRange.getFirst():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.LongRange.getLast():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
