package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
public final class IntRange extends kotlin.ranges.IntProgression implements kotlin.ranges.ClosedRange {
    public static final kotlin.ranges.IntRange$Companion Companion;
    private static final kotlin.ranges.IntRange EMPTY;

    static <clinit>():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: kotlin.ranges.IntRange$Companion
        // type-ref: kotlin.ranges.IntRange
        // field-ref: kotlin.ranges.IntRange->Companion:kotlin.ranges.IntRange$Companion
        // field-ref: kotlin.ranges.IntRange->EMPTY:kotlin.ranges.IntRange
        // invoke: kotlin.ranges.IntRange$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.IntProgression.<init>(int, int, int):void
    }
    public static final access$getEMPTY$cp():kotlin.ranges.IntRange {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.IntRange->EMPTY:kotlin.ranges.IntRange
    }
    public contains(int):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getLast():int
    }
    public contains(java.lang.Comparable):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.ranges.IntRange.contains(int):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=45, instructions=25, tries=0
        // type-ref: kotlin.ranges.IntRange
        // type-ref: kotlin.ranges.IntRange
        // type-ref: kotlin.ranges.IntRange
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getLast():int
        // invoke: kotlin.ranges.IntRange.getLast():int
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.IntRange.getEndInclusive():java.lang.Integer
    }
    public getEndInclusive():java.lang.Integer {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.IntRange.getLast():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.IntRange.getStart():java.lang.Integer
    }
    public getStart():java.lang.Integer {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // invoke: kotlin.ranges.IntRange.isEmpty():boolean
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getLast():int
    }
    public isEmpty():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: kotlin.ranges.IntRange.getLast():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.IntRange.getFirst():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.IntRange.getLast():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
