package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$6 extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection this$0;
    final okio.Buffer val$buffer;
    final int val$byteCount;
    final boolean val$inFinished;
    final int val$streamId;

    <init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, okio.Buffer, int, boolean):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$6->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$streamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$buffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$byteCount:int
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$inFinished:boolean
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=6, insnsUnits=57, instructions=31, tries=3
        // field-ref: okhttp3.internal.http2.Http2Connection$6->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->pushObserver:okhttp3.internal.http2.PushObserver
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$streamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$buffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$byteCount:int
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$inFinished:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$6->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$streamId:int
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$inFinished:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$6->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$6->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->currentPushRequests:java.util.Set
        // field-ref: okhttp3.internal.http2.Http2Connection$6->val$streamId:int
        // invoke: okhttp3.internal.http2.PushObserver.onData(int, okio.BufferedSource, int, boolean):boolean
        // invoke: okhttp3.internal.http2.Http2Writer.rstStream(int, okhttp3.internal.http2.ErrorCode):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
