package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$2 extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection this$0;
    final int val$streamId;
    final long val$unacknowledgedBytesRead;

    <init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, long):void {
        // registers=7, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$2->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$2->val$streamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$2->val$unacknowledgedBytesRead:long
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=5, insnsUnits=18, instructions=9, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection$2->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection$2->val$streamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$2->val$unacknowledgedBytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Connection$2->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Writer.windowUpdate(int, long):void
        // invoke: okhttp3.internal.http2.Http2Connection.access$000(okhttp3.internal.http2.Http2Connection):void
    }
}
