package kotlin.ranges;
// SourceFile: Progressions.kt from classes2.dex
public class IntProgression implements java.lang.Iterable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.ranges.IntProgression$Companion Companion;
    private final int first;
    private final int last;
    private final int step;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.ranges.IntProgression$Companion
        // field-ref: kotlin.ranges.IntProgression->Companion:kotlin.ranges.IntProgression$Companion
        // invoke: kotlin.ranges.IntProgression$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(int, int, int):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // const-string: "Step must be greater than Int.MIN_VALUE to avoid overflow on negation."
        // const-string: "Step must be non-zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.internal.ProgressionUtilKt.getProgressionLastElement(int, int, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // type-ref: kotlin.ranges.IntProgression
        // type-ref: kotlin.ranges.IntProgression
        // type-ref: kotlin.ranges.IntProgression
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // invoke: kotlin.ranges.IntProgression.isEmpty():boolean
        // invoke: kotlin.ranges.IntProgression.isEmpty():boolean
    }
    public final getFirst():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.IntProgression->first:int
    }
    public final getLast():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.IntProgression->last:int
    }
    public final getStep():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.IntProgression->step:int
    }
    public hashCode():int {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // invoke: kotlin.ranges.IntProgression.isEmpty():boolean
    }
    public isEmpty():boolean {
        // registers=5, insnsUnits=22, instructions=14, tries=0
        // field-ref: kotlin.ranges.IntProgression->step:int
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.Iterator
        // invoke: kotlin.ranges.IntProgression.iterator():kotlin.collections.IntIterator
    }
    public iterator():kotlin.collections.IntIterator {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: kotlin.ranges.IntProgressionIterator
        // type-ref: kotlin.collections.IntIterator
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // invoke: kotlin.ranges.IntProgressionIterator.<init>(int, int, int):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=66, instructions=29, tries=0
        // const-string: " step "
        // const-string: ".."
        // const-string: " downTo "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.IntProgression->step:int
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // field-ref: kotlin.ranges.IntProgression->first:int
        // field-ref: kotlin.ranges.IntProgression->last:int
        // field-ref: kotlin.ranges.IntProgression->step:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
