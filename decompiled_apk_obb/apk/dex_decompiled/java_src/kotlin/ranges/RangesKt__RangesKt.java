package kotlin.ranges;
// SourceFile: Ranges.kt from classes.dex
class RangesKt__RangesKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final checkStepIsPositive(boolean, java.lang.Number):void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "step"
        // const-string: "Step must be positive, was: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final contains(java.lang.Iterable, java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "$this$contains"
        // type-ref: kotlin.ranges.ClosedRange
        // type-ref: java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ClosedRange.contains(java.lang.Comparable):boolean
    }
    public static final rangeTo(double, double):kotlin.ranges.ClosedFloatingPointRange {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.ranges.ClosedDoubleRange
        // type-ref: kotlin.ranges.ClosedFloatingPointRange
        // invoke: kotlin.ranges.ClosedDoubleRange.<init>(double, double):void
    }
    public static final rangeTo(float, float):kotlin.ranges.ClosedFloatingPointRange {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.ranges.ClosedFloatRange
        // type-ref: kotlin.ranges.ClosedFloatingPointRange
        // invoke: kotlin.ranges.ClosedFloatRange.<init>(float, float):void
    }
    public static final rangeTo(java.lang.Comparable, java.lang.Comparable):kotlin.ranges.ClosedRange {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$rangeTo"
        // const-string: "that"
        // type-ref: kotlin.ranges.ComparableRange
        // type-ref: kotlin.ranges.ClosedRange
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ComparableRange.<init>(java.lang.Comparable, java.lang.Comparable):void
    }
}
