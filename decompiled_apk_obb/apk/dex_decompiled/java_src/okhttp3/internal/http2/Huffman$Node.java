package okhttp3.internal.http2;
// SourceFile: Huffman.java from classes2.dex
final class Huffman$Node {
    final okhttp3.internal.http2.Huffman$Node[] children;
    final int symbol;
    final int terminalBits;

    <init>():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->symbol:int
        // field-ref: okhttp3.internal.http2.Huffman$Node->terminalBits:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(int, int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->symbol:int
        // field-ref: okhttp3.internal.http2.Huffman$Node->terminalBits:int
        // invoke: java.lang.Object.<init>():void
    }
}
