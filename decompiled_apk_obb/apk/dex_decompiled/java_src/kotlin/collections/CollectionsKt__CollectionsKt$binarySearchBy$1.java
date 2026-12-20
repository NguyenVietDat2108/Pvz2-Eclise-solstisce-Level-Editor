package kotlin.collections;
// SourceFile: Collections.kt from classes2.dex
public final class CollectionsKt__CollectionsKt$binarySearchBy$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final java.lang.Comparable $key;
    final kotlin.jvm.functions.Function1 $selector;

    public <init>(kotlin.jvm.functions.Function1, java.lang.Comparable):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1->$selector:kotlin.jvm.functions.Function1
        // field-ref: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1->$key:java.lang.Comparable
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public final invoke(java.lang.Object):int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.Comparable
        // field-ref: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1->$selector:kotlin.jvm.functions.Function1
        // field-ref: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1->$key:java.lang.Comparable
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.comparisons.ComparisonsKt.compareValues(java.lang.Comparable, java.lang.Comparable):int
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.CollectionsKt__CollectionsKt$binarySearchBy$1.invoke(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
}
