package kotlin.collections;
// SourceFile: Iterators.kt from classes2.dex
public abstract class ByteIterator implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final next():java.lang.Byte {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.ByteIterator.nextByte():byte
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ByteIterator.next():java.lang.Byte
    }
    public abstract nextByte():byte {
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
