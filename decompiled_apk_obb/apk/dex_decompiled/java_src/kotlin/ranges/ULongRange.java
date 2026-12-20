package kotlin.ranges;
// SourceFile: ULongRange.kt from classes2.dex
public final class ULongRange extends kotlin.ranges.ULongProgression implements kotlin.ranges.ClosedRange {
    public static final kotlin.ranges.ULongRange$Companion Companion;
    private static final kotlin.ranges.ULongRange EMPTY;

    static <clinit>():void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: kotlin.ranges.ULongRange$Companion
        // type-ref: kotlin.ranges.ULongRange
        // field-ref: kotlin.ranges.ULongRange->Companion:kotlin.ranges.ULongRange$Companion
        // field-ref: kotlin.ranges.ULongRange->EMPTY:kotlin.ranges.ULongRange
        // invoke: kotlin.ranges.ULongRange$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.ranges.ULongRange.<init>(long, long):void
    }
    private <init>(long, long):void {
        // registers=13, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.ranges.ULongProgression.<init>(long, long, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(long, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ranges.ULongRange.<init>(long, long):void
    }
    public static final access$getEMPTY$cp():kotlin.ranges.ULongRange {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ULongRange->EMPTY:kotlin.ranges.ULongRange
    }
    public contains(java.lang.Comparable):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.ranges.ULongRange.contains-VKZWuLQ(long):boolean
    }
    public contains-VKZWuLQ(long):boolean {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=49, instructions=27, tries=0
        // type-ref: kotlin.ranges.ULongRange
        // type-ref: kotlin.ranges.ULongRange
        // type-ref: kotlin.ranges.ULongRange
        // invoke: kotlin.ranges.ULongRange.isEmpty():boolean
        // invoke: kotlin.ranges.ULongRange.isEmpty():boolean
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.ULongRange.getEndInclusive-s-VKNKU():long
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
    }
    public getEndInclusive-s-VKNKU():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
    }
    public getStart():java.lang.Comparable {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.ranges.ULongRange.getStart-s-VKNKU():long
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
    }
    public getStart-s-VKNKU():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
    }
    public hashCode():int {
        // registers=8, insnsUnits=53, instructions=31, tries=0
        // invoke: kotlin.ranges.ULongRange.isEmpty():boolean
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public isEmpty():boolean {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.ULongRange.getFirst-s-VKNKU():long
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.ULongRange.getLast-s-VKNKU():long
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
