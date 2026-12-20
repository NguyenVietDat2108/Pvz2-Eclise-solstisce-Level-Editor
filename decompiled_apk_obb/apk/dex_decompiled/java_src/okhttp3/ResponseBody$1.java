package okhttp3;
// SourceFile: ResponseBody.java from classes.dex
class ResponseBody$1 extends okhttp3.ResponseBody {
    final okio.BufferedSource val$content;
    final long val$contentLength;
    final okhttp3.MediaType val$contentType;

    <init>(okhttp3.MediaType, long, okio.BufferedSource):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.ResponseBody$1->val$contentType:okhttp3.MediaType
        // field-ref: okhttp3.ResponseBody$1->val$contentLength:long
        // field-ref: okhttp3.ResponseBody$1->val$content:okio.BufferedSource
        // invoke: okhttp3.ResponseBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.ResponseBody$1->val$contentLength:long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.ResponseBody$1->val$contentType:okhttp3.MediaType
    }
    public source():okio.BufferedSource {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.ResponseBody$1->val$content:okio.BufferedSource
    }
}
