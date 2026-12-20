package okhttp3;
// SourceFile: ResponseBody.java from classes.dex
public abstract class ResponseBody implements java.io.Closeable {
    private java.io.Reader reader;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private charset():java.nio.charset.Charset {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // invoke: okhttp3.ResponseBody.contentType():okhttp3.MediaType
        // invoke: okhttp3.MediaType.charset(java.nio.charset.Charset):java.nio.charset.Charset
    }
    public static create(okhttp3.MediaType, long, okio.BufferedSource):okhttp3.ResponseBody {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // const-string: "source == null"
        // type-ref: okhttp3.ResponseBody$1
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.ResponseBody$1.<init>(okhttp3.MediaType, long, okio.BufferedSource):void
    }
    public static create(okhttp3.MediaType, java.lang.String):okhttp3.ResponseBody {
        // registers=4, insnsUnits=51, instructions=24, tries=0
        // const-string: "; charset=utf-8"
        // type-ref: java.lang.StringBuilder
        // type-ref: okio.Buffer
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // invoke: okhttp3.MediaType.charset():java.nio.charset.Charset
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.MediaType.parse(java.lang.String):okhttp3.MediaType
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeString(java.lang.String, java.nio.charset.Charset):okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, long, okio.BufferedSource):okhttp3.ResponseBody
    }
    public static create(okhttp3.MediaType, okio.ByteString):okhttp3.ResponseBody {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // type-ref: okio.Buffer
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.ByteString.size():int
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, long, okio.BufferedSource):okhttp3.ResponseBody
    }
    public static create(okhttp3.MediaType, byte[]):okhttp3.ResponseBody {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // type-ref: okio.Buffer
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.write(byte[]):okio.Buffer
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, long, okio.BufferedSource):okhttp3.ResponseBody
    }
    public final byteStream():java.io.InputStream {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.BufferedSource.inputStream():java.io.InputStream
    }
    public final bytes():byte[] {
        // registers=7, insnsUnits=101, instructions=48, tries=1
        // const-string: "Content-Length ("
        // const-string: ") and stream length ("
        // const-string: ") disagree"
        // const-string: "Cannot buffer entire body for content length: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.BufferedSource.readByteArray():byte[]
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final charStream():java.io.Reader {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: okhttp3.ResponseBody$BomAwareReader
        // field-ref: okhttp3.ResponseBody->reader:java.io.Reader
        // field-ref: okhttp3.ResponseBody->reader:java.io.Reader
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okhttp3.ResponseBody.charset():java.nio.charset.Charset
        // invoke: okhttp3.ResponseBody$BomAwareReader.<init>(okio.BufferedSource, java.nio.charset.Charset):void
    }
    public close():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    public abstract contentLength():long {
    }
    public abstract contentType():okhttp3.MediaType {
    }
    public abstract source():okio.BufferedSource {
    }
    public final string():java.lang.String {
        // registers=3, insnsUnits=25, instructions=13, tries=1
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okhttp3.ResponseBody.charset():java.nio.charset.Charset
        // invoke: okhttp3.internal.Util.bomAwareCharset(okio.BufferedSource, java.nio.charset.Charset):java.nio.charset.Charset
        // invoke: okio.BufferedSource.readString(java.nio.charset.Charset):java.lang.String
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
}
