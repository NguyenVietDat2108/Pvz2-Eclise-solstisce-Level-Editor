package kotlin.io;
// SourceFile: ReadWrite.kt from classes2.dex
public final class LinesSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private boolean done;
    private java.lang.String nextValue;
    final kotlin.io.LinesSequence this$0;

    <init>(kotlin.io.LinesSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.io.LinesSequence$iterator$1->this$0:kotlin.io.LinesSequence
        // invoke: java.lang.Object.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: kotlin.io.LinesSequence$iterator$1->nextValue:java.lang.String
        // field-ref: kotlin.io.LinesSequence$iterator$1->done:boolean
        // field-ref: kotlin.io.LinesSequence$iterator$1->this$0:kotlin.io.LinesSequence
        // field-ref: kotlin.io.LinesSequence$iterator$1->nextValue:java.lang.String
        // field-ref: kotlin.io.LinesSequence$iterator$1->done:boolean
        // field-ref: kotlin.io.LinesSequence$iterator$1->nextValue:java.lang.String
        // invoke: kotlin.io.LinesSequence.access$getReader$p(kotlin.io.LinesSequence):java.io.BufferedReader
        // invoke: java.io.BufferedReader.readLine():java.lang.String
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.io.LinesSequence$iterator$1.next():java.lang.String
    }
    public next():java.lang.String {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.io.LinesSequence$iterator$1->nextValue:java.lang.String
        // field-ref: kotlin.io.LinesSequence$iterator$1->nextValue:java.lang.String
        // invoke: kotlin.io.LinesSequence$iterator$1.hasNext():boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
