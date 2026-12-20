package kotlin.comparisons;
// SourceFile: Comparisons.kt from classes2.dex
public final class ComparisonsKt__ComparisonsKt$thenByDescending$1 implements java.util.Comparator {
    final kotlin.jvm.functions.Function1 $selector;
    final java.util.Comparator $this_thenByDescending;

    public <init>(java.util.Comparator, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1->$this_thenByDescending:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1->$selector:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1->$this_thenByDescending:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1->$selector:kotlin.jvm.functions.Function1
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$1->$selector:kotlin.jvm.functions.Function1
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.comparisons.ComparisonsKt.compareValues(java.lang.Comparable, java.lang.Comparable):int
    }
}
