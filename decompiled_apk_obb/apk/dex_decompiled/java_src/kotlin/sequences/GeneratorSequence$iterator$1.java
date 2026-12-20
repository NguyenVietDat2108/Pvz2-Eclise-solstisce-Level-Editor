package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class GeneratorSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private java.lang.Object nextItem;
    private int nextState;
    final kotlin.sequences.GeneratorSequence this$0;

    <init>(kotlin.sequences.GeneratorSequence):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->this$0:kotlin.sequences.GeneratorSequence
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // invoke: java.lang.Object.<init>():void
    }
    private final calcNext():void {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->this$0:kotlin.sequences.GeneratorSequence
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->this$0:kotlin.sequences.GeneratorSequence
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // invoke: kotlin.sequences.GeneratorSequence.access$getGetInitialValue$p(kotlin.sequences.GeneratorSequence):kotlin.jvm.functions.Function0
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.sequences.GeneratorSequence.access$getGetNextValue$p(kotlin.sequences.GeneratorSequence):kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public final getNextItem():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextItem:java.lang.Object
    }
    public final getNextState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // invoke: kotlin.sequences.GeneratorSequence$iterator$1.calcNext():void
    }
    public next():java.lang.Object {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "null cannot be cast to non-null type T"
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextItem:java.lang.Object
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
        // invoke: kotlin.sequences.GeneratorSequence$iterator$1.calcNext():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setNextItem(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextItem:java.lang.Object
    }
    public final setNextState(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.GeneratorSequence$iterator$1->nextState:int
    }
}
