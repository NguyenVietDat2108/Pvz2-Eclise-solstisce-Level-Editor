package kotlin.ranges;
// SourceFile: UIntRange.kt from classes2.dex
public final class UIntRange extends kotlin.ranges.UIntProgression implements kotlin.ranges.ClosedRange {
    public static final kotlin.ranges.UIntRange$Companion Companion;
    private static final kotlin.ranges.UIntRange EMPTY;

    static <clinit>():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: kotlin.ranges.UIntRange$Companion
        // type-ref: kotlin.ranges.UIntRange
        // field-ref: kotlin.ranges.UIntRange->Companion:kotlin.ranges.UIntRange$Companion
        // field-ref: kotlin.ranges.UIntRange->EMPTY:kotlin.ranges.UIntRange
        // invoke: kotlin.ranges.UIntRange$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.ranges.UIntRange.<init>(int, int):void
    }
    private <init>(int, int):void {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.ranges.UIntProgression.<init>(int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(int, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ranges.UIntRange.<init>(int, int):void
    }
    public static final access$getEMPTY$cp():kotlin.ranges.UIntRange {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.UIntRange->EMPTY:kotlin.ranges.UIntRange
    }
    public contains(java.lang.Comparable):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.ranges.UIntRange.contains-WZ4Q5Ns(int):boolean
    }
    public contains-WZ4Q5Ns(int):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=45, instructions=25, tries=0
        // type-ref: kotlin.ranges.UIntRange
        // type-ref: kotlin.ranges.UIntRange
        // type-ref: kotlin.ranges.UIntRange
        // invoke: kotlin.ranges.UIntRange.isEmpty():boolean
        // invoke: kotlin.ranges.UIntRange.isEmpty():boolean
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.UIntRange.getEndInclusive-pVg5ArA():int
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
    }
    public getEndInclusive-pVg5ArA():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.UIntRange.getStart-pVg5ArA():int
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
    }
    public getStart-pVg5ArA():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // invoke: kotlin.ranges.UIntRange.isEmpty():boolean
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
    }
    public isEmpty():boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=37, instructions=17, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.UIntRange.getFirst-pVg5ArA():int
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.UIntRange.getLast-pVg5ArA():int
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
