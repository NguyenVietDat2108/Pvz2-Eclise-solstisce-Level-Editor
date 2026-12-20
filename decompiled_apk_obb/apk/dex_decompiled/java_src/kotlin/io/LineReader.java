package kotlin.io;
// SourceFile: Console.kt from classes2.dex
public final class LineReader {
    private static final int BUFFER_SIZE;
    public static final kotlin.io.LineReader INSTANCE;
    private static final java.nio.ByteBuffer byteBuf;
    private static final byte[] bytes;
    private static final java.nio.CharBuffer charBuf;
    private static final char[] chars;
    private static java.nio.charset.CharsetDecoder decoder;
    private static boolean directEOL;
    private static final java.lang.StringBuilder sb;

    static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=22, tries=0
        // const-string: "ByteBuffer.wrap(bytes)"
        // const-string: "CharBuffer.wrap(chars)"
        // type-ref: kotlin.io.LineReader
        // type-ref: byte[]
        // type-ref: char[]
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.io.LineReader->INSTANCE:kotlin.io.LineReader
        // field-ref: kotlin.io.LineReader->bytes:byte[]
        // field-ref: kotlin.io.LineReader->chars:char[]
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // field-ref: kotlin.io.LineReader->charBuf:java.nio.CharBuffer
        // field-ref: kotlin.io.LineReader->sb:java.lang.StringBuilder
        // invoke: kotlin.io.LineReader.<init>():void
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.CharBuffer.wrap(char[]):java.nio.CharBuffer
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getDecoder$p(kotlin.io.LineReader):java.nio.charset.CharsetDecoder {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "decoder"
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(java.lang.String):void
    }
    public static final access$setDecoder$p(kotlin.io.LineReader, java.nio.charset.CharsetDecoder):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
    }
    private final compactBytes():int {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.compact():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
    }
    private final decode(boolean):int {
        // registers=7, insnsUnits=69, instructions=32, tries=0
        // const-string: "decoder"
        // const-string: "decoder.decode(byteBuf, charBuf, endOfInput)"
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // field-ref: kotlin.io.LineReader->charBuf:java.nio.CharBuffer
        // field-ref: kotlin.io.LineReader->sb:java.lang.StringBuilder
        // field-ref: kotlin.io.LineReader->chars:char[]
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(java.lang.String):void
        // invoke: java.nio.charset.CharsetDecoder.decode(java.nio.ByteBuffer, java.nio.CharBuffer, boolean):java.nio.charset.CoderResult
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.CoderResult.isError():boolean
        // invoke: kotlin.io.LineReader.resetAll():void
        // invoke: java.nio.charset.CoderResult.throwException():void
        // invoke: java.nio.CharBuffer.position():int
        // invoke: java.nio.charset.CoderResult.isOverflow():boolean
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.nio.CharBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.CharBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.CharBuffer.put(char):java.nio.CharBuffer
    }
    private final decodeEndOfInput(int, int):int {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "decoder"
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // field-ref: kotlin.io.LineReader->charBuf:java.nio.CharBuffer
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.CharBuffer.position(int):java.nio.Buffer
        // invoke: kotlin.io.LineReader.decode(boolean):int
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(java.lang.String):void
        // invoke: java.nio.charset.CharsetDecoder.reset():java.nio.charset.CharsetDecoder
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
    }
    private final resetAll():void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "decoder"
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // field-ref: kotlin.io.LineReader->sb:java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(java.lang.String):void
        // invoke: java.nio.charset.CharsetDecoder.reset():java.nio.charset.CharsetDecoder
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.lang.StringBuilder.setLength(int):void
    }
    private final trimStringBuilder():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: kotlin.io.LineReader->sb:java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: java.lang.StringBuilder.trimToSize():void
    }
    private final updateCharset(java.nio.charset.Charset):void {
        // registers=6, insnsUnits=63, instructions=30, tries=0
        // const-string: "charset.newDecoder()"
        // const-string: "decoder"
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // field-ref: kotlin.io.LineReader->charBuf:java.nio.CharBuffer
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // field-ref: kotlin.io.LineReader->directEOL:boolean
        // invoke: java.nio.charset.Charset.newDecoder():java.nio.charset.CharsetDecoder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: java.nio.CharBuffer.clear():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(java.lang.String):void
        // invoke: java.nio.charset.CharsetDecoder.decode(java.nio.ByteBuffer, java.nio.CharBuffer, boolean):java.nio.charset.CoderResult
        // invoke: java.nio.CharBuffer.position():int
        // invoke: java.nio.CharBuffer.get(int):char
        // invoke: kotlin.io.LineReader.resetAll():void
    }
    public final readLine(java.io.InputStream, java.nio.charset.Charset):java.lang.String {
        // registers=12, insnsUnits=211, instructions=115, tries=4
        // const-string: "inputStream"
        // const-string: "charset"
        // const-string: "decoder"
        // const-string: "sb.toString()"
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String
        // field-ref: kotlin.io.LineReader->decoder:java.nio.charset.CharsetDecoder
        // field-ref: kotlin.io.LineReader->sb:java.lang.StringBuilder
        // field-ref: kotlin.io.LineReader->bytes:byte[]
        // field-ref: kotlin.io.LineReader->directEOL:boolean
        // field-ref: kotlin.io.LineReader->byteBuf:java.nio.ByteBuffer
        // field-ref: kotlin.io.LineReader->charBuf:java.nio.CharBuffer
        // field-ref: kotlin.io.LineReader->chars:char[]
        // field-ref: kotlin.io.LineReader->chars:char[]
        // field-ref: kotlin.io.LineReader->sb:java.lang.StringBuilder
        // field-ref: kotlin.io.LineReader->chars:char[]
        // field-ref: kotlin.io.LineReader->chars:char[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(java.lang.String):void
        // invoke: java.nio.charset.CharsetDecoder.charset():java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.io.LineReader.updateCharset(java.nio.charset.Charset):void
        // invoke: java.io.InputStream.read():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.io.LineReader.decodeEndOfInput(int, int):int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.CharBuffer.position(int):java.nio.Buffer
        // invoke: kotlin.io.LineReader.decode(boolean):int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.length():int
        // invoke: kotlin.io.LineReader.trimStringBuilder():void
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: kotlin.io.LineReader.compactBytes():int
    }
}
