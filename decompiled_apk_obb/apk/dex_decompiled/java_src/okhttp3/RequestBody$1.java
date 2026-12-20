package okhttp3;
// SourceFile: RequestBody.java from classes.dex
class RequestBody$1 extends okhttp3.RequestBody {
    final okio.ByteString val$content;
    final okhttp3.MediaType val$contentType;

    <init>(okhttp3.MediaType, okio.ByteString):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.RequestBody$1->val$contentType:okhttp3.MediaType
        // field-ref: okhttp3.RequestBody$1->val$content:okio.ByteString
        // invoke: okhttp3.RequestBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: okhttp3.RequestBody$1->val$content:okio.ByteString
        // invoke: okio.ByteString.size():int
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RequestBody$1->val$contentType:okhttp3.MediaType
    }
    public writeTo(okio.BufferedSink):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.RequestBody$1->val$content:okio.ByteString
        // invoke: okio.BufferedSink.write(okio.ByteString):okio.BufferedSink
    }
}
