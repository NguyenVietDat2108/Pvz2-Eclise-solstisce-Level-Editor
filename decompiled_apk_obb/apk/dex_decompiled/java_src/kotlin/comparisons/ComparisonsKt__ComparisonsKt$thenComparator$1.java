package kotlin.comparisons;
// SourceFile: Comparisons.kt from classes2.dex
public final class ComparisonsKt__ComparisonsKt$thenComparator$1 implements java.util.Comparator {
    final kotlin.jvm.functions.Function2 $comparison;
    final java.util.Comparator $this_thenComparator;

    public <init>(java.util.Comparator, kotlin.jvm.functions.Function2):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1->$this_thenComparator:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1->$comparison:kotlin.jvm.functions.Function2
        // invoke: java.lang.Object.<init>():void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.Number
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1->$this_thenComparator:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenComparator$1->$comparison:kotlin.jvm.functions.Function2
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
}
