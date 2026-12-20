package kotlin.collections;
// SourceFile: UIterators.kt from classes.dex
public abstract class UByteIterator implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.UByteIterator.next-w2LRezQ():byte
        // invoke: kotlin.UByte.box-impl(byte):kotlin.UByte
    }
    public final next-w2LRezQ():byte {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.UByteIterator.nextUByte-w2LRezQ():byte
    }
    public abstract nextUByte-w2LRezQ():byte {
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
