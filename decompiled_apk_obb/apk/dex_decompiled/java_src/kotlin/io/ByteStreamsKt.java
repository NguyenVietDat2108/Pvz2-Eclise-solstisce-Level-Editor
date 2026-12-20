package kotlin.io;
// SourceFile: IOStreams.kt from classes.dex
public final class ByteStreamsKt {
    private static final buffered(java.io.InputStream, int):java.io.BufferedInputStream {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.io.BufferedInputStream
        // type-ref: java.io.BufferedInputStream
        // type-ref: java.io.BufferedInputStream
        // invoke: java.io.BufferedInputStream.<init>(java.io.InputStream, int):void
    }
    private static final buffered(java.io.OutputStream, int):java.io.BufferedOutputStream {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.BufferedOutputStream
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream, int):void
    }
    static buffered$default(java.io.InputStream, int, int, java.lang.Object):java.io.BufferedInputStream {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.io.BufferedInputStream
        // type-ref: java.io.BufferedInputStream
        // type-ref: java.io.BufferedInputStream
        // invoke: java.io.BufferedInputStream.<init>(java.io.InputStream, int):void
    }
    static buffered$default(java.io.OutputStream, int, int, java.lang.Object):java.io.BufferedOutputStream {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.BufferedOutputStream
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream, int):void
    }
    private static final bufferedReader(java.io.InputStream, java.nio.charset.Charset):java.io.BufferedReader {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.Reader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
    }
    static bufferedReader$default(java.io.InputStream, java.nio.charset.Charset, int, java.lang.Object):java.io.BufferedReader {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.Reader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.BufferedReader
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
    }
    private static final bufferedWriter(java.io.OutputStream, java.nio.charset.Charset):java.io.BufferedWriter {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.Writer
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer, int):void
    }
    static bufferedWriter$default(java.io.OutputStream, java.nio.charset.Charset, int, java.lang.Object):java.io.BufferedWriter {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.Writer
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.BufferedWriter
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer, int):void
    }
    private static final byteInputStream(java.lang.String, java.nio.charset.Charset):java.io.ByteArrayInputStream {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // type-ref: java.io.ByteArrayInputStream
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
    }
    static byteInputStream$default(java.lang.String, java.nio.charset.Charset, int, java.lang.Object):java.io.ByteArrayInputStream {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.String).getBytes(charset)"
        // type-ref: java.io.ByteArrayInputStream
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
    }
    public static final copyTo(java.io.InputStream, java.io.OutputStream, int):long {
        // registers=8, insnsUnits=32, instructions=17, tries=0
        // const-string: "$this$copyTo"
        // const-string: "out"
        // type-ref: byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.io.InputStream.read(byte[]):int
    }
    public static copyTo$default(java.io.InputStream, java.io.OutputStream, int, int, java.lang.Object):long {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.io.ByteStreamsKt.copyTo(java.io.InputStream, java.io.OutputStream, int):long
    }
    private static final inputStream(byte[]):java.io.ByteArrayInputStream {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
    }
    private static final inputStream(byte[], int, int):java.io.ByteArrayInputStream {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // invoke: java.io.ByteArrayInputStream.<init>(byte[], int, int):void
    }
    public static final iterator(java.io.BufferedInputStream):kotlin.collections.ByteIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$iterator"
        // type-ref: kotlin.io.ByteStreamsKt$iterator$1
        // type-ref: kotlin.collections.ByteIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.ByteStreamsKt$iterator$1.<init>(java.io.BufferedInputStream):void
    }
    public static final readBytes(java.io.InputStream):byte[] {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "$this$readBytes"
        // const-string: "buffer.toByteArray()"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.OutputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.InputStream.available():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
        // invoke: kotlin.io.ByteStreamsKt.copyTo$default(java.io.InputStream, java.io.OutputStream, int, int, java.lang.Object):long
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final readBytes(java.io.InputStream, int):byte[] {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // const-string: "$this$readBytes"
        // const-string: "buffer.toByteArray()"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.OutputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.io.InputStream.available():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
        // invoke: kotlin.io.ByteStreamsKt.copyTo$default(java.io.InputStream, java.io.OutputStream, int, int, java.lang.Object):long
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static readBytes$default(java.io.InputStream, int, int, java.lang.Object):byte[] {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.io.ByteStreamsKt.readBytes(java.io.InputStream, int):byte[]
    }
    private static final reader(java.io.InputStream, java.nio.charset.Charset):java.io.InputStreamReader {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.InputStreamReader
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
    }
    static reader$default(java.io.InputStream, java.nio.charset.Charset, int, java.lang.Object):java.io.InputStreamReader {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.io.InputStreamReader
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
    }
    private static final writer(java.io.OutputStream, java.nio.charset.Charset):java.io.OutputStreamWriter {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.io.OutputStreamWriter
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
    }
    static writer$default(java.io.OutputStream, java.nio.charset.Charset, int, java.lang.Object):java.io.OutputStreamWriter {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.io.OutputStreamWriter
        // field-ref: kotlin.text.Charsets->UTF_8:java.nio.charset.Charset
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.nio.charset.Charset):void
    }
}
