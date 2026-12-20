package okhttp3;
// SourceFile: RequestBody.java from classes.dex
class RequestBody$2 extends okhttp3.RequestBody {
    final int val$byteCount;
    final byte[] val$content;
    final okhttp3.MediaType val$contentType;
    final int val$offset;

    <init>(okhttp3.MediaType, int, byte[], int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: okhttp3.RequestBody$2->val$contentType:okhttp3.MediaType
        // field-ref: okhttp3.RequestBody$2->val$byteCount:int
        // field-ref: okhttp3.RequestBody$2->val$content:byte[]
        // field-ref: okhttp3.RequestBody$2->val$offset:int
        // invoke: okhttp3.RequestBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.RequestBody$2->val$byteCount:int
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RequestBody$2->val$contentType:okhttp3.MediaType
    }
    public writeTo(okio.BufferedSink):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.RequestBody$2->val$content:byte[]
        // field-ref: okhttp3.RequestBody$2->val$offset:int
        // field-ref: okhttp3.RequestBody$2->val$byteCount:int
        // invoke: okio.BufferedSink.write(byte[], int, int):okio.BufferedSink
    }
}
