package kotlin.ranges;
// SourceFile: UIntRange.kt from classes2.dex
public class UIntProgression implements java.lang.Iterable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.ranges.UIntProgression$Companion Companion;
    private final int first;
    private final int last;
    private final int step;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.ranges.UIntProgression$Companion
        // field-ref: kotlin.ranges.UIntProgression->Companion:kotlin.ranges.UIntProgression$Companion
        // invoke: kotlin.ranges.UIntProgression$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(int, int, int):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // const-string: "Step must be greater than Int.MIN_VALUE to avoid overflow on negation."
        // const-string: "Step must be non-zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.internal.UProgressionUtilKt.getProgressionLastElement-Nkh28Cs(int, int, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ranges.UIntProgression.<init>(int, int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // type-ref: kotlin.ranges.UIntProgression
        // type-ref: kotlin.ranges.UIntProgression
        // type-ref: kotlin.ranges.UIntProgression
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // invoke: kotlin.ranges.UIntProgression.isEmpty():boolean
        // invoke: kotlin.ranges.UIntProgression.isEmpty():boolean
    }
    public final getFirst-pVg5ArA():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.UIntProgression->first:int
    }
    public final getLast-pVg5ArA():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.UIntProgression->last:int
    }
    public final getStep():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.UIntProgression->step:int
    }
    public hashCode():int {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // invoke: kotlin.ranges.UIntProgression.isEmpty():boolean
    }
    public isEmpty():boolean {
        // registers=5, insnsUnits=30, instructions=18, tries=0
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
        // invoke: kotlin.UnsignedKt.uintCompare(int, int):int
    }
    public final iterator():java.util.Iterator {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.ranges.UIntProgressionIterator
        // type-ref: java.util.Iterator
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // invoke: kotlin.ranges.UIntProgressionIterator.<init>(int, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=82, instructions=37, tries=0
        // const-string: " step "
        // const-string: ".."
        // const-string: " downTo "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // field-ref: kotlin.ranges.UIntProgression->first:int
        // field-ref: kotlin.ranges.UIntProgression->last:int
        // field-ref: kotlin.ranges.UIntProgression->step:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.UInt.toString-impl(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
