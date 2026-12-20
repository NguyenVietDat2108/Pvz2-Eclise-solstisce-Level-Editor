package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
final class ClosedDoubleRange implements kotlin.ranges.ClosedFloatingPointRange {
    private final double _endInclusive;
    private final double _start;

    public <init>(double, double):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
        // invoke: java.lang.Object.<init>():void
    }
    public contains(double):boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
    }
    public contains(java.lang.Comparable):boolean {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.ranges.ClosedDoubleRange.contains(double):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=41, instructions=23, tries=0
        // type-ref: kotlin.ranges.ClosedDoubleRange
        // type-ref: kotlin.ranges.ClosedDoubleRange
        // type-ref: kotlin.ranges.ClosedDoubleRange
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
        // invoke: kotlin.ranges.ClosedDoubleRange.isEmpty():boolean
        // invoke: kotlin.ranges.ClosedDoubleRange.isEmpty():boolean
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.ClosedDoubleRange.getEndInclusive():java.lang.Double
    }
    public getEndInclusive():java.lang.Double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.ClosedDoubleRange.getStart():java.lang.Double
    }
    public getStart():java.lang.Double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public hashCode():int {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
        // invoke: kotlin.ranges.ClosedDoubleRange.isEmpty():boolean
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.Object.hashCode():int
    }
    public isEmpty():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
    }
    public lessThanOrEquals(double, double):boolean {
        // registers=6, insnsUnits=8, instructions=6, tries=0
    }
    public lessThanOrEquals(java.lang.Comparable, java.lang.Comparable):boolean {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.ranges.ClosedDoubleRange.lessThanOrEquals(double, double):boolean
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.ClosedDoubleRange->_start:double
        // field-ref: kotlin.ranges.ClosedDoubleRange->_endInclusive:double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
