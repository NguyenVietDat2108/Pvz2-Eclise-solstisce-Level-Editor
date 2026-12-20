package kotlin.comparisons;
// SourceFile: Comparisons.kt from classes2.dex
public final class ComparisonsKt__ComparisonsKt$thenByDescending$2 implements java.util.Comparator {
    final java.util.Comparator $comparator;
    final kotlin.jvm.functions.Function1 $selector;
    final java.util.Comparator $this_thenByDescending;

    public <init>(java.util.Comparator, java.util.Comparator, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$this_thenByDescending:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$comparator:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$selector:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$this_thenByDescending:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$comparator:java.util.Comparator
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$selector:kotlin.jvm.functions.Function1
        // field-ref: kotlin.comparisons.ComparisonsKt__ComparisonsKt$thenByDescending$2->$selector:kotlin.jvm.functions.Function1
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
}
