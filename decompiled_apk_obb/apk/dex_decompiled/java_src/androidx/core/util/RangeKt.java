package androidx.core.util;
// SourceFile: Range.kt from classes.dex
public final class RangeKt {
    public static final and(android.util.Range, android.util.Range):android.util.Range {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$and"
        // const-string: "other"
        // const-string: "intersect(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.Range.intersect(android.util.Range):android.util.Range
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final plus(android.util.Range, android.util.Range):android.util.Range {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$plus"
        // const-string: "other"
        // const-string: "extend(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.Range.extend(android.util.Range):android.util.Range
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final plus(android.util.Range, java.lang.Comparable):android.util.Range {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$plus"
        // const-string: "value"
        // const-string: "extend(value)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.Range.extend(java.lang.Comparable):android.util.Range
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final rangeTo(java.lang.Comparable, java.lang.Comparable):android.util.Range {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "$this$rangeTo"
        // const-string: "that"
        // type-ref: android.util.Range
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.Range.<init>(java.lang.Comparable, java.lang.Comparable):void
    }
    public static final toClosedRange(android.util.Range):kotlin.ranges.ClosedRange {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$toClosedRange"
        // type-ref: androidx.core.util.RangeKt$toClosedRange$1
        // type-ref: kotlin.ranges.ClosedRange
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.RangeKt$toClosedRange$1.<init>(android.util.Range):void
    }
    public static final toRange(kotlin.ranges.ClosedRange):android.util.Range {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toRange"
        // type-ref: android.util.Range
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.ClosedRange.getStart():java.lang.Comparable
        // invoke: kotlin.ranges.ClosedRange.getEndInclusive():java.lang.Comparable
        // invoke: android.util.Range.<init>(java.lang.Comparable, java.lang.Comparable):void
    }
}
