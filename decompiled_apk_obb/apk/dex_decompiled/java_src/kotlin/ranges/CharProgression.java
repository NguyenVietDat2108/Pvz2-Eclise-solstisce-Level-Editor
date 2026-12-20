package kotlin.ranges;
// SourceFile: Progressions.kt from classes2.dex
public class CharProgression implements java.lang.Iterable, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.ranges.CharProgression$Companion Companion;
    private final char first;
    private final char last;
    private final int step;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.ranges.CharProgression$Companion
        // field-ref: kotlin.ranges.CharProgression->Companion:kotlin.ranges.CharProgression$Companion
        // invoke: kotlin.ranges.CharProgression$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(char, char, int):void {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // const-string: "Step must be greater than Int.MIN_VALUE to avoid overflow on negation."
        // const-string: "Step must be non-zero."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->step:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.internal.ProgressionUtilKt.getProgressionLastElement(int, int, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // type-ref: kotlin.ranges.CharProgression
        // type-ref: kotlin.ranges.CharProgression
        // type-ref: kotlin.ranges.CharProgression
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->step:int
        // field-ref: kotlin.ranges.CharProgression->step:int
        // invoke: kotlin.ranges.CharProgression.isEmpty():boolean
        // invoke: kotlin.ranges.CharProgression.isEmpty():boolean
    }
    public final getFirst():char {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.CharProgression->first:char
    }
    public final getLast():char {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.CharProgression->last:char
    }
    public final getStep():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.CharProgression->step:int
    }
    public hashCode():int {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->step:int
        // invoke: kotlin.ranges.CharProgression.isEmpty():boolean
    }
    public isEmpty():boolean {
        // registers=5, insnsUnits=30, instructions=18, tries=0
        // field-ref: kotlin.ranges.CharProgression->step:int
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.Iterator
        // invoke: kotlin.ranges.CharProgression.iterator():kotlin.collections.CharIterator
    }
    public iterator():kotlin.collections.CharIterator {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: kotlin.ranges.CharProgressionIterator
        // type-ref: kotlin.collections.CharIterator
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->step:int
        // invoke: kotlin.ranges.CharProgressionIterator.<init>(char, char, int):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=66, instructions=29, tries=0
        // const-string: " step "
        // const-string: ".."
        // const-string: " downTo "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.CharProgression->step:int
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->step:int
        // field-ref: kotlin.ranges.CharProgression->first:char
        // field-ref: kotlin.ranges.CharProgression->last:char
        // field-ref: kotlin.ranges.CharProgression->step:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
