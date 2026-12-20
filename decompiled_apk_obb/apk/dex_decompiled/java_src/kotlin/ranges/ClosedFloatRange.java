package kotlin.ranges;
// SourceFile: Ranges.kt from classes2.dex
final class ClosedFloatRange implements kotlin.ranges.ClosedFloatingPointRange {
    private final float _endInclusive;
    private final float _start;

    public <init>(float, float):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
        // invoke: java.lang.Object.<init>():void
    }
    public contains(float):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
    }
    public contains(java.lang.Comparable):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.ranges.ClosedFloatRange.contains(float):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=41, instructions=23, tries=0
        // type-ref: kotlin.ranges.ClosedFloatRange
        // type-ref: kotlin.ranges.ClosedFloatRange
        // type-ref: kotlin.ranges.ClosedFloatRange
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
        // invoke: kotlin.ranges.ClosedFloatRange.isEmpty():boolean
        // invoke: kotlin.ranges.ClosedFloatRange.isEmpty():boolean
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.ClosedFloatRange.getEndInclusive():java.lang.Float
    }
    public getEndInclusive():java.lang.Float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: kotlin.ranges.ClosedFloatRange.getStart():java.lang.Float
    }
    public getStart():java.lang.Float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public hashCode():int {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
        // invoke: kotlin.ranges.ClosedFloatRange.isEmpty():boolean
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Object.hashCode():int
    }
    public isEmpty():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
    }
    public lessThanOrEquals(float, float):boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
    }
    public lessThanOrEquals(java.lang.Comparable, java.lang.Comparable):boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.floatValue():float
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.ranges.ClosedFloatRange.lessThanOrEquals(float, float):boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: ".."
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.ranges.ClosedFloatRange->_start:float
        // field-ref: kotlin.ranges.ClosedFloatRange->_endInclusive:float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
