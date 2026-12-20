package kotlin.io;
// SourceFile: ReadWrite.kt from classes2.dex
public final class TextStreamsKt {
    private static final buffered(java.io.Reader, int):java.io.BufferedReader {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
    }
    private static final buffered(java.io.Writer, int):java.io.BufferedWriter {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer, int):void
    }
    static buffered$default(java.io.Reader, int, int, java.lang.Object):java.io.BufferedReader {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
    }
    static buffered$default(java.io.Writer, int, int, java.lang.Object):java.io.BufferedWriter {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer, int):void
    }
    public static final copyTo(java.io.Reader, java.io.Writer, int):long {
        // registers=8, insnsUnits=32, instructions=17, tries=0
        // const-string: "$this$copyTo"
        // const-string: "out"
        // type-ref: char[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.Reader.read(char[]):int
        // invoke: java.io.Writer.write(char[], int, int):void
        // invoke: java.io.Reader.read(char[]):int
    }
    public static copyTo$default(java.io.Reader, java.io.Writer, int, int, java.lang.Object):long {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.io.TextStreamsKt.copyTo(java.io.Reader, java.io.Writer, int):long
    }
    public static final forEachLine(java.io.Reader, kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=70, instructions=38, tries=2
        // const-string: "$this$forEachLine"
        // const-string: "action"
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.Closeable
        // type-ref: java.lang.Throwable
        // type-ref: java.io.BufferedReader
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
        // invoke: kotlin.io.TextStreamsKt.lineSequence(java.io.BufferedReader):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
    }
    public static final lineSequence(java.io.BufferedReader):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$lineSequence"
        // type-ref: kotlin.io.LinesSequence
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.LinesSequence.<init>(java.io.BufferedReader):void
        // invoke: kotlin.sequences.SequencesKt.constrainOnce(kotlin.sequences.Sequence):kotlin.sequences.Sequence
    }
    public static final readBytes(java.net.URL):byte[] {
        // registers=4, insnsUnits=37, instructions=20, tries=2
        // const-string: "$this$readBytes"
        // const-string: "it"
        // type-ref: java.io.Closeable
        // type-ref: java.lang.Throwable
        // type-ref: java.io.InputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.net.URL.openStream():java.io.InputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.ByteStreamsKt.readBytes(java.io.InputStream):byte[]
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
    }
    public static final readLines(java.io.Reader):java.util.List {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "$this$readLines"
        // type-ref: java.util.ArrayList
        // type-ref: kotlin.io.TextStreamsKt$readLines$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.io.TextStreamsKt$readLines$1.<init>(java.util.ArrayList):void
        // invoke: kotlin.io.TextStreamsKt.forEachLine(java.io.Reader, kotlin.jvm.functions.Function1):void
    }
    public static final readText(java.io.Reader):java.lang.String {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // const-string: "$this$readText"
        // const-string: "buffer.toString()"
        // type-ref: java.io.StringWriter
        // type-ref: java.io.Writer
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.StringWriter.<init>():void
        // invoke: kotlin.io.TextStreamsKt.copyTo$default(java.io.Reader, java.io.Writer, int, int, java.lang.Object):long
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final readText(java.net.URL, java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.String
        // invoke: kotlin.io.TextStreamsKt.readBytes(java.net.URL):byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    static readText$default(java.net.URL, java.nio.charset.Charset, int, java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: kotlin.io.TextStreamsKt.readBytes(java.net.URL):byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    private static final reader(java.lang.String):java.io.StringReader {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.StringReader
        // invoke: java.io.StringReader.<init>(java.lang.String):void
    }
    public static final useLines(java.io.Reader, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=6, insnsUnits=86, instructions=44, tries=3
        // const-string: "$this$useLines"
        // const-string: "block"
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.Closeable
        // type-ref: java.lang.Throwable
        // type-ref: java.io.BufferedReader
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
        // invoke: kotlin.io.TextStreamsKt.lineSequence(java.io.BufferedReader):kotlin.sequences.Sequence
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: java.io.Closeable.close():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: kotlin.internal.PlatformImplementationsKt.apiVersionIsAtLeast(int, int, int):boolean
        // invoke: java.io.Closeable.close():void
        // invoke: kotlin.io.CloseableKt.closeFinally(java.io.Closeable, java.lang.Throwable):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
    }
}
