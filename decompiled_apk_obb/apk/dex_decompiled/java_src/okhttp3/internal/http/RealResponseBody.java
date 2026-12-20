package okhttp3.internal.http;
// SourceFile: RealResponseBody.java from classes.dex
public final class RealResponseBody extends okhttp3.ResponseBody {
    private final long contentLength;
    private final java.lang.String contentTypeString;
    private final okio.BufferedSource source;

    public <init>(java.lang.String, long, okio.BufferedSource):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http.RealResponseBody->contentTypeString:java.lang.String
        // field-ref: okhttp3.internal.http.RealResponseBody->contentLength:long
        // field-ref: okhttp3.internal.http.RealResponseBody->source:okio.BufferedSource
        // invoke: okhttp3.ResponseBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealResponseBody->contentLength:long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: okhttp3.internal.http.RealResponseBody->contentTypeString:java.lang.String
        // invoke: okhttp3.MediaType.parse(java.lang.String):okhttp3.MediaType
    }
    public source():okio.BufferedSource {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealResponseBody->source:okio.BufferedSource
    }
}
