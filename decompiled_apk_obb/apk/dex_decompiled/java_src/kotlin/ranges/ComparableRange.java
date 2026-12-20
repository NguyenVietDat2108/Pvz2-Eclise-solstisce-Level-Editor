package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
class ComparableRange implements kotlin.ranges.ClosedRange {
    private final java.lang.Comparable endInclusive;
    private final java.lang.Comparable start;

    public <init>(java.lang.Comparable, java.lang.Comparable):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "start"
        // const-string: "endInclusive"
        // field-ref: kotlin.ranges.ComparableRange->start:java.lang.Comparable
        // field-ref: kotlin.ranges.ComparableRange->endInclusive:java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public contains(java.lang.Comparable):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ClosedRange$DefaultImpls.contains(kotlin.ranges.ClosedRange, java.lang.Comparable):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=53, instructions=29, tries=0
        // type-ref: kotlin.ranges.ComparableRange
        // type-ref: kotlin.ranges.ComparableRange
        // type-ref: kotlin.ranges.ComparableRange
        // invoke: kotlin.ranges.ComparableRange.isEmpty():boolean
        // invoke: kotlin.ranges.ComparableRange.isEmpty():boolean
        // invoke: kotlin.ranges.ComparableRange.getStart():java.lang.Comparable
        // invoke: kotlin.ranges.ComparableRange.getStart():java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.ranges.ComparableRange.getEndInclusive():java.lang.Comparable
        // invoke: kotlin.ranges.ComparableRange.getEndInclusive():java.lang.Comparable
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ComparableRange->endInclusive:java.lang.Comparable
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ComparableRange->start:java.lang.Comparable
    }
    public hashCode():int {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // invoke: kotlin.ranges.ComparableRange.isEmpty():boolean
        // invoke: kotlin.ranges.ComparableRange.getStart():java.lang.Comparable
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.ranges.ComparableRange.getEndInclusive():java.lang.Comparable
        // invoke: java.lang.Object.hashCode():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.ClosedRange$DefaultImpls.isEmpty(kotlin.ranges.ClosedRange):boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.ComparableRange.getStart():java.lang.Comparable
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.ranges.ComparableRange.getEndInclusive():java.lang.Comparable
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
