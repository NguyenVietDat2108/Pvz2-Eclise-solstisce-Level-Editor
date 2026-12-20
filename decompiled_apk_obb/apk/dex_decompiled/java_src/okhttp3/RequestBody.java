package okhttp3;
// SourceFile: RequestBody.java from classes.dex
public abstract class RequestBody {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(okhttp3.MediaType, java.io.File):okhttp3.RequestBody {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "file == null"
        // type-ref: okhttp3.RequestBody$3
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.RequestBody$3.<init>(okhttp3.MediaType, java.io.File):void
    }
    public static create(okhttp3.MediaType, java.lang.String):okhttp3.RequestBody {
        // registers=4, insnsUnits=42, instructions=20, tries=0
        // const-string: "; charset=utf-8"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // invoke: okhttp3.MediaType.charset():java.nio.charset.Charset
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.MediaType.parse(java.lang.String):okhttp3.MediaType
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: okhttp3.RequestBody.create(okhttp3.MediaType, byte[]):okhttp3.RequestBody
    }
    public static create(okhttp3.MediaType, okio.ByteString):okhttp3.RequestBody {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.RequestBody$1
        // invoke: okhttp3.RequestBody$1.<init>(okhttp3.MediaType, okio.ByteString):void
    }
    public static create(okhttp3.MediaType, byte[]):okhttp3.RequestBody {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: okhttp3.RequestBody.create(okhttp3.MediaType, byte[], int, int):okhttp3.RequestBody
    }
    public static create(okhttp3.MediaType, byte[], int, int):okhttp3.RequestBody {
        // registers=11, insnsUnits=18, instructions=10, tries=0
        // const-string: "content == null"
        // type-ref: okhttp3.RequestBody$2
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okhttp3.RequestBody$2.<init>(okhttp3.MediaType, int, byte[], int):void
    }
    public contentLength():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public abstract contentType():okhttp3.MediaType {
    }
    public abstract writeTo(okio.BufferedSink):void {
    }
}
