package kotlin.collections;
// SourceFile: AbstractIterator.kt from classes2.dex
public abstract class AbstractIterator implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private java.lang.Object nextValue;
    private kotlin.collections.State state;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.collections.State->NotReady:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
        // invoke: java.lang.Object.<init>():void
    }
    private final tryToComputeNext():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: kotlin.collections.State->Failed:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
        // field-ref: kotlin.collections.State->Ready:kotlin.collections.State
        // invoke: kotlin.collections.AbstractIterator.computeNext():void
    }
    protected abstract computeNext():void {
    }
    protected final done():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: kotlin.collections.State->Done:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
    }
    public hasNext():boolean {
        // registers=5, insnsUnits=49, instructions=29, tries=0
        // const-string: "Failed requirement."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
        // field-ref: kotlin.collections.State->Failed:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator$WhenMappings->$EnumSwitchMapping$0:int[]
        // invoke: kotlin.collections.State.ordinal():int
        // invoke: kotlin.collections.AbstractIterator.tryToComputeNext():boolean
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.State->NotReady:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->nextValue:java.lang.Object
        // invoke: kotlin.collections.AbstractIterator.hasNext():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected final setNext(java.lang.Object):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.AbstractIterator->nextValue:java.lang.Object
        // field-ref: kotlin.collections.State->Ready:kotlin.collections.State
        // field-ref: kotlin.collections.AbstractIterator->state:kotlin.collections.State
    }
}
