package okhttp3.internal.http2;
// SourceFile: Huffman.java from classes2.dex
class Huffman {
    private static final int[] CODES;
    private static final byte[] CODE_LENGTHS;
    private static final okhttp3.internal.http2.Huffman INSTANCE;
    private final okhttp3.internal.http2.Huffman$Node root;

    static <clinit>():void {
        // registers=2, insnsUnits=672, instructions=11, tries=0
        // type-ref: int[]
        // type-ref: byte[]
        // type-ref: okhttp3.internal.http2.Huffman
        // field-ref: okhttp3.internal.http2.Huffman->CODES:int[]
        // field-ref: okhttp3.internal.http2.Huffman->CODE_LENGTHS:byte[]
        // field-ref: okhttp3.internal.http2.Huffman->INSTANCE:okhttp3.internal.http2.Huffman
        // invoke: okhttp3.internal.http2.Huffman.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // type-ref: okhttp3.internal.http2.Huffman$Node
        // field-ref: okhttp3.internal.http2.Huffman->root:okhttp3.internal.http2.Huffman$Node
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.http2.Huffman$Node.<init>():void
        // invoke: okhttp3.internal.http2.Huffman.buildTree():void
    }
    private addCode(int, int, byte):void {
        // registers=8, insnsUnits=69, instructions=38, tries=0
        // const-string: "invalid dictionary: prefix not unique"
        // type-ref: okhttp3.internal.http2.Huffman$Node
        // type-ref: okhttp3.internal.http2.Huffman$Node
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http2.Huffman->root:okhttp3.internal.http2.Huffman$Node
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // invoke: okhttp3.internal.http2.Huffman$Node.<init>(int, int):void
        // invoke: okhttp3.internal.http2.Huffman$Node.<init>():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private buildTree():void {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: okhttp3.internal.http2.Huffman->CODE_LENGTHS:byte[]
        // field-ref: okhttp3.internal.http2.Huffman->CODES:int[]
        // invoke: okhttp3.internal.http2.Huffman.addCode(int, int, byte):void
    }
    public static get():okhttp3.internal.http2.Huffman {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Huffman->INSTANCE:okhttp3.internal.http2.Huffman
    }
    decode(byte[]):byte[] {
        // registers=8, insnsUnits=94, instructions=52, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: okhttp3.internal.http2.Huffman->root:okhttp3.internal.http2.Huffman$Node
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->symbol:int
        // field-ref: okhttp3.internal.http2.Huffman$Node->terminalBits:int
        // field-ref: okhttp3.internal.http2.Huffman->root:okhttp3.internal.http2.Huffman$Node
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->children:okhttp3.internal.http2.Huffman$Node[]
        // field-ref: okhttp3.internal.http2.Huffman$Node->terminalBits:int
        // field-ref: okhttp3.internal.http2.Huffman$Node->symbol:int
        // field-ref: okhttp3.internal.http2.Huffman$Node->terminalBits:int
        // field-ref: okhttp3.internal.http2.Huffman->root:okhttp3.internal.http2.Huffman$Node
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ByteArrayOutputStream.write(int):void
        // invoke: java.io.ByteArrayOutputStream.write(int):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    encode(okio.ByteString, okio.BufferedSink):void {
        // registers=10, insnsUnits=60, instructions=37, tries=0
        // field-ref: okhttp3.internal.http2.Huffman->CODES:int[]
        // field-ref: okhttp3.internal.http2.Huffman->CODE_LENGTHS:byte[]
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
    }
    encodedLength(okio.ByteString):int {
        // registers=7, insnsUnits=31, instructions=20, tries=0
        // field-ref: okhttp3.internal.http2.Huffman->CODE_LENGTHS:byte[]
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.getByte(int):byte
    }
}
