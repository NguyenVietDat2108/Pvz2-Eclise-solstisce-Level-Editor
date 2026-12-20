package kotlin.io;
// SourceFile: IOStreams.kt from classes2.dex
public final class ByteStreamsKt$iterator$1 extends kotlin.collections.ByteIterator {
    final java.io.BufferedInputStream $this_iterator;
    private boolean finished;
    private int nextByte;
    private boolean nextPrepared;

    <init>(java.io.BufferedInputStream):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->$this_iterator:java.io.BufferedInputStream
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextByte:int
        // invoke: kotlin.collections.ByteIterator.<init>():void
    }
    private final prepareNext():void {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextPrepared:boolean
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->finished:boolean
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->$this_iterator:java.io.BufferedInputStream
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextByte:int
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextPrepared:boolean
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->finished:boolean
        // invoke: java.io.BufferedInputStream.read():int
    }
    public final getFinished():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->finished:boolean
    }
    public final getNextByte():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextByte:int
    }
    public final getNextPrepared():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextPrepared:boolean
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->finished:boolean
        // invoke: kotlin.io.ByteStreamsKt$iterator$1.prepareNext():void
    }
    public nextByte():byte {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "Input stream is over."
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->finished:boolean
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextByte:int
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextPrepared:boolean
        // invoke: kotlin.io.ByteStreamsKt$iterator$1.prepareNext():void
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public final setFinished(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->finished:boolean
    }
    public final setNextByte(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextByte:int
    }
    public final setNextPrepared(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.ByteStreamsKt$iterator$1->nextPrepared:boolean
    }
}
