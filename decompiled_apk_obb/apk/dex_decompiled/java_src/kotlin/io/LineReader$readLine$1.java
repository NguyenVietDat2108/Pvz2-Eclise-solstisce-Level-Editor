package kotlin.io;
// SourceFile: Console.kt from classes2.dex
final class LineReader$readLine$1 extends kotlin.jvm.internal.MutablePropertyReference0Impl {
    <init>(kotlin.io.LineReader):void {
        // registers=8, insnsUnits=13, instructions=8, tries=0
        // const-string: "decoder"
        // const-string: "getDecoder()Ljava/nio/charset/CharsetDecoder;"
        // type-ref: kotlin.io.LineReader
        // invoke: kotlin.jvm.internal.MutablePropertyReference0Impl.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.io.LineReader
        // field-ref: kotlin.io.LineReader$readLine$1->receiver:java.lang.Object
        // invoke: kotlin.io.LineReader.access$getDecoder$p(kotlin.io.LineReader):java.nio.charset.CharsetDecoder
    }
    public set(java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: kotlin.io.LineReader
        // type-ref: java.nio.charset.CharsetDecoder
        // field-ref: kotlin.io.LineReader$readLine$1->receiver:java.lang.Object
        // invoke: kotlin.io.LineReader.access$setDecoder$p(kotlin.io.LineReader, java.nio.charset.CharsetDecoder):void
    }
}
