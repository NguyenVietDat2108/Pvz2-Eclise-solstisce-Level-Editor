package kotlin.collections;
// SourceFile: Iterables.kt from classes2.dex
public final class IndexingIterable implements java.lang.Iterable, kotlin.jvm.internal.markers.KMappedMarker {
    private final kotlin.jvm.functions.Function0 iteratorFactory;

    public <init>(kotlin.jvm.functions.Function0):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "iteratorFactory"
        // field-ref: kotlin.collections.IndexingIterable->iteratorFactory:kotlin.jvm.functions.Function0
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: kotlin.collections.IndexingIterator
        // type-ref: java.util.Iterator
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.IndexingIterable->iteratorFactory:kotlin.jvm.functions.Function0
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.collections.IndexingIterator.<init>(java.util.Iterator):void
    }
}
