package kotlin.ranges;
// SourceFile: Range.kt from classes2.dex
public final class ClosedRange$DefaultImpls {
    public static contains(kotlin.ranges.ClosedRange, java.lang.Comparable):boolean {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ClosedRange.getStart():java.lang.Comparable
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: kotlin.ranges.ClosedRange.getEndInclusive():java.lang.Comparable
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public static isEmpty(kotlin.ranges.ClosedRange):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // invoke: kotlin.ranges.ClosedRange.getStart():java.lang.Comparable
        // invoke: kotlin.ranges.ClosedRange.getEndInclusive():java.lang.Comparable
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
}
