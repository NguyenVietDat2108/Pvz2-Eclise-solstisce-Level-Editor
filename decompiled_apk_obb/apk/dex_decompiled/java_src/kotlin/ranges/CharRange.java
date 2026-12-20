package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
public final class CharRange extends kotlin.ranges.CharProgression implements kotlin.ranges.ClosedRange {
    public static final kotlin.ranges.CharRange$Companion Companion;
    private static final kotlin.ranges.CharRange EMPTY;

    static <clinit>():void {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.ranges.CharRange$Companion
        // type-ref: kotlin.ranges.CharRange
        // field-ref: kotlin.ranges.CharRange->Companion:kotlin.ranges.CharRange$Companion
        // field-ref: kotlin.ranges.CharRange->EMPTY:kotlin.ranges.CharRange
        // invoke: kotlin.ranges.CharRange$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.ranges.CharRange.<init>(char, char):void
    }
    public <init>(char, char):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.CharProgression.<init>(char, char, int):void
    }
    public static final access$getEMPTY$cp():kotlin.ranges.CharRange {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.CharRange->EMPTY:kotlin.ranges.CharRange
    }
    public contains(char):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: kotlin.ranges.CharRange.getLast():char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    public contains(java.lang.Comparable):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Character
        // invoke: java.lang.Character.charValue():char
        // invoke: kotlin.ranges.CharRange.contains(char):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=45, instructions=25, tries=0
        // type-ref: kotlin.ranges.CharRange
        // type-ref: kotlin.ranges.CharRange
        // type-ref: kotlin.ranges.CharRange
        // invoke: kotlin.ranges.CharRange.isEmpty():boolean
        // invoke: kotlin.ranges.CharRange.isEmpty():boolean
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: kotlin.ranges.CharRange.getLast():char
        // invoke: kotlin.ranges.CharRange.getLast():char
    }
    public getEndInclusive():java.lang.Character {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.CharRange.getLast():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.CharRange.getEndInclusive():java.lang.Character
    }
    public getStart():java.lang.Character {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.CharRange.getStart():java.lang.Character
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // invoke: kotlin.ranges.CharRange.isEmpty():boolean
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: kotlin.ranges.CharRange.getLast():char
    }
    public isEmpty():boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: kotlin.ranges.CharRange.getLast():char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.CharRange.getFirst():char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.CharRange.getLast():char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
