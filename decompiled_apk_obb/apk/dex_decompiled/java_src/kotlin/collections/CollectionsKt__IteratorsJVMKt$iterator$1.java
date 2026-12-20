package kotlin.collections;
// SourceFile: IteratorsJVM.kt from classes2.dex
public final class CollectionsKt__IteratorsJVMKt$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    final java.util.Enumeration $this_iterator;

    <init>(java.util.Enumeration):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.CollectionsKt__IteratorsJVMKt$iterator$1->$this_iterator:java.util.Enumeration
        // invoke: java.lang.Object.<init>():void
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.CollectionsKt__IteratorsJVMKt$iterator$1->$this_iterator:java.util.Enumeration
        // invoke: java.util.Enumeration.hasMoreElements():boolean
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.CollectionsKt__IteratorsJVMKt$iterator$1->$this_iterator:java.util.Enumeration
        // invoke: java.util.Enumeration.nextElement():java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
