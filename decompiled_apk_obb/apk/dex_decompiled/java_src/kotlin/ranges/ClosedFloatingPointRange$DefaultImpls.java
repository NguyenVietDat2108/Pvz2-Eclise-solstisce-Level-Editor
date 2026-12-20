package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
public final class ClosedFloatingPointRange$DefaultImpls {
    public static contains(kotlin.ranges.ClosedFloatingPointRange, java.lang.Comparable):boolean {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ClosedFloatingPointRange.getStart():java.lang.Comparable
        // invoke: kotlin.ranges.ClosedFloatingPointRange.lessThanOrEquals(java.lang.Comparable, java.lang.Comparable):boolean
        // invoke: kotlin.ranges.ClosedFloatingPointRange.getEndInclusive():java.lang.Comparable
        // invoke: kotlin.ranges.ClosedFloatingPointRange.lessThanOrEquals(java.lang.Comparable, java.lang.Comparable):boolean
    }
    public static isEmpty(kotlin.ranges.ClosedFloatingPointRange):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: kotlin.ranges.ClosedFloatingPointRange.getStart():java.lang.Comparable
        // invoke: kotlin.ranges.ClosedFloatingPointRange.getEndInclusive():java.lang.Comparable
        // invoke: kotlin.ranges.ClosedFloatingPointRange.lessThanOrEquals(java.lang.Comparable, java.lang.Comparable):boolean
    }
}
