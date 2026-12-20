package kotlin.ranges;
// SourceFile: Progressions.kt from classes2.dex
public class LongProgression implements java.lang.Iterable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.ranges.LongProgression$Companion Companion;
    private final long first;
    private final long last;
    private final long step;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.ranges.LongProgression$Companion
        // field-ref: kotlin.ranges.LongProgression->Companion:kotlin.ranges.LongProgression$Companion
        // invoke: kotlin.ranges.LongProgression$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(long, long, long):void {
        // registers=10, insnsUnits=46, instructions=23, tries=0
        // const-string: "Step must be greater than Long.MIN_VALUE to avoid overflow on negation."
        // const-string: "Step must be non-zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.internal.ProgressionUtilKt.getProgressionLastElement(long, long, long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=49, instructions=27, tries=0
        // type-ref: kotlin.ranges.LongProgression
        // type-ref: kotlin.ranges.LongProgression
        // type-ref: kotlin.ranges.LongProgression
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // invoke: kotlin.ranges.LongProgression.isEmpty():boolean
        // invoke: kotlin.ranges.LongProgression.isEmpty():boolean
    }
    public final getFirst():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.LongProgression->first:long
    }
    public final getLast():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.LongProgression->last:long
    }
    public final getStep():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.LongProgression->step:long
    }
    public hashCode():int {
        // registers=10, insnsUnits=36, instructions=23, tries=0
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // invoke: kotlin.ranges.LongProgression.isEmpty():boolean
    }
    public isEmpty():boolean {
        // registers=8, insnsUnits=26, instructions=16, tries=0
        // field-ref: kotlin.ranges.LongProgression->step:long
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.Iterator
        // invoke: kotlin.ranges.LongProgression.iterator():kotlin.collections.LongIterator
    }
    public iterator():kotlin.collections.LongIterator {
        // registers=9, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.ranges.LongProgressionIterator
        // type-ref: kotlin.collections.LongIterator
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // invoke: kotlin.ranges.LongProgressionIterator.<init>(long, long, long):void
    }
    public toString():java.lang.String {
        // registers=7, insnsUnits=68, instructions=30, tries=0
        // const-string: " step "
        // const-string: ".."
        // const-string: " downTo "
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.LongProgression->step:long
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // field-ref: kotlin.ranges.LongProgression->first:long
        // field-ref: kotlin.ranges.LongProgression->last:long
        // field-ref: kotlin.ranges.LongProgression->step:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
