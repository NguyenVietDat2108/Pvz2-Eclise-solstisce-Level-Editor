package androidx.core.util;
// SourceFile: Range.kt from classes.dex
public final class RangeKt$toClosedRange$1 implements kotlin.ranges.ClosedRange {
    final android.util.Range $this_toClosedRange;

    <init>(android.util.Range):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.RangeKt$toClosedRange$1->$this_toClosedRange:android.util.Range
        // invoke: java.lang.Object.<init>():void
    }
    public contains(java.lang.Comparable):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "value"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ClosedRange$DefaultImpls.contains(kotlin.ranges.ClosedRange, java.lang.Comparable):boolean
    }
    public getEndInclusive():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.util.RangeKt$toClosedRange$1->$this_toClosedRange:android.util.Range
        // invoke: android.util.Range.getUpper():java.lang.Comparable
    }
    public getStart():java.lang.Comparable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.util.RangeKt$toClosedRange$1->$this_toClosedRange:android.util.Range
        // invoke: android.util.Range.getLower():java.lang.Comparable
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.ranges.ClosedRange$DefaultImpls.isEmpty(kotlin.ranges.ClosedRange):boolean
    }
}
