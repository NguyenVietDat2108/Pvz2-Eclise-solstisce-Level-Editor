package kotlin.comparisons;
// SourceFile: Comparisons.kt from classes2.dex
final class ReversedComparator implements java.util.Comparator {
    private final java.util.Comparator comparator;

    public <init>(java.util.Comparator):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "comparator"
        // field-ref: kotlin.comparisons.ReversedComparator->comparator:java.util.Comparator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.comparisons.ReversedComparator->comparator:java.util.Comparator
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public final getComparator():java.util.Comparator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.comparisons.ReversedComparator->comparator:java.util.Comparator
    }
    public final reversed():java.util.Comparator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.comparisons.ReversedComparator->comparator:java.util.Comparator
    }
}
