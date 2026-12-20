package kotlin.ranges;
// SourceFile: ULongRange.kt from classes2.dex
public class ULongProgression implements java.lang.Iterable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.ranges.ULongProgression$Companion Companion;
    private final long first;
    private final long last;
    private final long step;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.ranges.ULongProgression$Companion
        // field-ref: kotlin.ranges.ULongProgression->Companion:kotlin.ranges.ULongProgression$Companion
        // invoke: kotlin.ranges.ULongProgression$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    private <init>(long, long, long):void {
        // registers=10, insnsUnits=46, instructions=23, tries=0
        // const-string: "Step must be greater than Long.MIN_VALUE to avoid overflow on negation."
        // const-string: "Step must be non-zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.internal.UProgressionUtilKt.getProgressionLastElement-7ftBX0g(long, long, long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(long, long, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ranges.ULongProgression.<init>(long, long, long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=49, instructions=27, tries=0
        // type-ref: kotlin.ranges.ULongProgression
        // type-ref: kotlin.ranges.ULongProgression
        // type-ref: kotlin.ranges.ULongProgression
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // invoke: kotlin.ranges.ULongProgression.isEmpty():boolean
        // invoke: kotlin.ranges.ULongProgression.isEmpty():boolean
    }
    public final getFirst-s-VKNKU():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ULongProgression->first:long
    }
    public final getLast-s-VKNKU():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ULongProgression->last:long
    }
    public final getStep():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ULongProgression->step:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=51, instructions=31, tries=0
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // invoke: kotlin.ranges.ULongProgression.isEmpty():boolean
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public isEmpty():boolean {
        // registers=8, insnsUnits=26, instructions=16, tries=0
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
    }
    public final iterator():java.util.Iterator {
        // registers=10, insnsUnits=16, instructions=9, tries=0
        // type-ref: kotlin.ranges.ULongProgressionIterator
        // type-ref: java.util.Iterator
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // invoke: kotlin.ranges.ULongProgressionIterator.<init>(long, long, long, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public toString():java.lang.String {
        // registers=7, insnsUnits=84, instructions=38, tries=0
        // const-string: " step "
        // const-string: ".."
        // const-string: " downTo "
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // field-ref: kotlin.ranges.ULongProgression->first:long
        // field-ref: kotlin.ranges.ULongProgression->last:long
        // field-ref: kotlin.ranges.ULongProgression->step:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ULong.toString-impl(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
