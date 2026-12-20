package okhttp3;
// SourceFile: MultipartBody.java from classes.dex
public final class MultipartBody extends okhttp3.RequestBody {
    public static final okhttp3.MediaType ALTERNATIVE;
    private static final byte[] COLONSPACE;
    private static final byte[] CRLF;
    private static final byte[] DASHDASH;
    public static final okhttp3.MediaType DIGEST;
    public static final okhttp3.MediaType FORM;
    public static final okhttp3.MediaType MIXED;
    public static final okhttp3.MediaType PARALLEL;
    private final okio.ByteString boundary;
    private long contentLength;
    private final okhttp3.MediaType contentType;
    private final okhttp3.MediaType originalType;
    private final java.util.List parts;

    static <clinit>():void {
        // registers=2, insnsUnits=81, instructions=34, tries=0
        // const-string: "multipart/mixed"
        // const-string: "multipart/alternative"
        // const-string: "multipart/digest"
        // const-string: "multipart/parallel"
        // const-string: "multipart/form-data"
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: okhttp3.MultipartBody->MIXED:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->ALTERNATIVE:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->DIGEST:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->PARALLEL:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->FORM:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->COLONSPACE:byte[]
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // field-ref: okhttp3.MultipartBody->DASHDASH:byte[]
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
    }
    <init>(okio.ByteString, okhttp3.MediaType, java.util.List):void {
        // registers=6, insnsUnits=48, instructions=22, tries=0
        // const-string: "; boundary="
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.MultipartBody->contentLength:long
        // field-ref: okhttp3.MultipartBody->boundary:okio.ByteString
        // field-ref: okhttp3.MultipartBody->originalType:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->contentType:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody->parts:java.util.List
        // invoke: okhttp3.RequestBody.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
    }
    static appendQuotedString(java.lang.StringBuilder, java.lang.String):java.lang.StringBuilder {
        // registers=7, insnsUnits=54, instructions=27, tries=0
        // const-string: "%22"
        // const-string: "%0D"
        // const-string: "%0A"
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
    private writeOrCountBytes(okio.BufferedSink, boolean):long {
        // registers=15, insnsUnits=193, instructions=95, tries=0
        // const-string: "Content-Type: "
        // const-string: "Content-Length: "
        // type-ref: okio.Buffer
        // type-ref: okhttp3.MultipartBody$Part
        // field-ref: okhttp3.MultipartBody->parts:java.util.List
        // field-ref: okhttp3.MultipartBody->parts:java.util.List
        // field-ref: okhttp3.MultipartBody$Part->headers:okhttp3.Headers
        // field-ref: okhttp3.MultipartBody$Part->body:okhttp3.RequestBody
        // field-ref: okhttp3.MultipartBody->DASHDASH:byte[]
        // field-ref: okhttp3.MultipartBody->boundary:okio.ByteString
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // field-ref: okhttp3.MultipartBody->COLONSPACE:byte[]
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // field-ref: okhttp3.MultipartBody->DASHDASH:byte[]
        // field-ref: okhttp3.MultipartBody->boundary:okio.ByteString
        // field-ref: okhttp3.MultipartBody->CRLF:byte[]
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.BufferedSink.write(okio.ByteString):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okhttp3.RequestBody.contentType():okhttp3.MediaType
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.MediaType.toString():java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okhttp3.RequestBody.contentLength():long
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.Buffer.clear():void
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okhttp3.RequestBody.writeTo(okio.BufferedSink):void
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.BufferedSink.write(okio.ByteString):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.clear():void
    }
    public boundary():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.MultipartBody->boundary:okio.ByteString
        // invoke: okio.ByteString.utf8():java.lang.String
    }
    public contentLength():long {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // field-ref: okhttp3.MultipartBody->contentLength:long
        // field-ref: okhttp3.MultipartBody->contentLength:long
        // invoke: okhttp3.MultipartBody.writeOrCountBytes(okio.BufferedSink, boolean):long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MultipartBody->contentType:okhttp3.MediaType
    }
    public part(int):okhttp3.MultipartBody$Part {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.MultipartBody$Part
        // field-ref: okhttp3.MultipartBody->parts:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public parts():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MultipartBody->parts:java.util.List
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.MultipartBody->parts:java.util.List
        // invoke: java.util.List.size():int
    }
    public type():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MultipartBody->originalType:okhttp3.MediaType
    }
    public writeTo(okio.BufferedSink):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.MultipartBody.writeOrCountBytes(okio.BufferedSink, boolean):long
    }
}
