package okhttp3;
// SourceFile: ResponseBody.java from classes.dex
final class ResponseBody$BomAwareReader extends java.io.Reader {
    private final java.nio.charset.Charset charset;
    private boolean closed;
    private java.io.Reader delegate;
    private final okio.BufferedSource source;

    <init>(okio.BufferedSource, java.nio.charset.Charset):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.ResponseBody$BomAwareReader->source:okio.BufferedSource
        // field-ref: okhttp3.ResponseBody$BomAwareReader->charset:java.nio.charset.Charset
        // invoke: java.io.Reader.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: okhttp3.ResponseBody$BomAwareReader->closed:boolean
        // field-ref: okhttp3.ResponseBody$BomAwareReader->delegate:java.io.Reader
        // field-ref: okhttp3.ResponseBody$BomAwareReader->source:okio.BufferedSource
        // invoke: java.io.Reader.close():void
        // invoke: okio.BufferedSource.close():void
    }
    public read(char[], int, int):int {
        // registers=7, insnsUnits=43, instructions=22, tries=0
        // const-string: "Stream closed"
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.IOException
        // field-ref: okhttp3.ResponseBody$BomAwareReader->closed:boolean
        // field-ref: okhttp3.ResponseBody$BomAwareReader->delegate:java.io.Reader
        // field-ref: okhttp3.ResponseBody$BomAwareReader->source:okio.BufferedSource
        // field-ref: okhttp3.ResponseBody$BomAwareReader->charset:java.nio.charset.Charset
        // field-ref: okhttp3.ResponseBody$BomAwareReader->source:okio.BufferedSource
        // field-ref: okhttp3.ResponseBody$BomAwareReader->delegate:java.io.Reader
        // invoke: okhttp3.internal.Util.bomAwareCharset(okio.BufferedSource, java.nio.charset.Charset):java.nio.charset.Charset
        // invoke: okio.BufferedSource.inputStream():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: java.io.Reader.read(char[], int, int):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
