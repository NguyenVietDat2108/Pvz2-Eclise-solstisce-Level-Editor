package kotlin.collections;
// SourceFile: Collections.kt from classes2.dex
public final class EmptyIterator implements java.util.ListIterator, kotlin.jvm.internal.markers.KMappedMarker {
    public static final kotlin.collections.EmptyIterator INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.collections.EmptyIterator
        // field-ref: kotlin.collections.EmptyIterator->INSTANCE:kotlin.collections.EmptyIterator
        // invoke: kotlin.collections.EmptyIterator.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public add(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public add(java.lang.Void):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hasPrevious():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyIterator.next():java.lang.Void
    }
    public next():java.lang.Void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public nextIndex():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public previous():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.EmptyIterator.previous():java.lang.Void
    }
    public previous():java.lang.Void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public previousIndex():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public set(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public set(java.lang.Void):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
