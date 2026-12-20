package okhttp3;
// SourceFile: RequestBody.java from classes.dex
class RequestBody$3 extends okhttp3.RequestBody {
    final okhttp3.MediaType val$contentType;
    final java.io.File val$file;

    <init>(okhttp3.MediaType, java.io.File):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.RequestBody$3->val$contentType:okhttp3.MediaType
        // field-ref: okhttp3.RequestBody$3->val$file:java.io.File
        // invoke: okhttp3.RequestBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.RequestBody$3->val$file:java.io.File
        // invoke: java.io.File.length():long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RequestBody$3->val$contentType:okhttp3.MediaType
    }
    public writeTo(okio.BufferedSink):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // field-ref: okhttp3.RequestBody$3->val$file:java.io.File
        // invoke: okio.Okio.source(java.io.File):okio.Source
        // invoke: okio.BufferedSink.writeAll(okio.Source):long
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
}
