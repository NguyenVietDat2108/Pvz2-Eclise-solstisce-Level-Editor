package kotlin.comparisons;
// SourceFile: Comparisons.kt from classes2.dex
final class NaturalOrderComparator implements java.util.Comparator {
    public static final kotlin.comparisons.NaturalOrderComparator INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.comparisons.NaturalOrderComparator
        // field-ref: kotlin.comparisons.NaturalOrderComparator->INSTANCE:kotlin.comparisons.NaturalOrderComparator
        // invoke: kotlin.comparisons.NaturalOrderComparator.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public compare(java.lang.Comparable, java.lang.Comparable):int {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "a"
        // const-string: "b"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: kotlin.comparisons.NaturalOrderComparator.compare(java.lang.Comparable, java.lang.Comparable):int
    }
    public final reversed():java.util.Comparator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Comparator
        // field-ref: kotlin.comparisons.ReverseOrderComparator->INSTANCE:kotlin.comparisons.ReverseOrderComparator
    }
}
