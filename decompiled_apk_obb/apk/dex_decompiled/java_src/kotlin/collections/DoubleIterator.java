package kotlin.collections;
// SourceFile: Iterators.kt from classes2.dex
public abstract class DoubleIterator implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final next():java.lang.Double {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.DoubleIterator.nextDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.DoubleIterator.next():java.lang.Double
    }
    public abstract nextDouble():double {
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
