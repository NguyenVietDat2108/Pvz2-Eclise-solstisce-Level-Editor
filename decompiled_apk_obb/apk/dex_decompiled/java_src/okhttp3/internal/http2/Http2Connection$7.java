package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$7 extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection this$0;
    final okhttp3.internal.http2.ErrorCode val$errorCode;
    final int val$streamId;

    <init>(okhttp3.internal.http2.Http2Connection, java.lang.String, java.lang.Object[], int, okhttp3.internal.http2.ErrorCode):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$7->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$7->val$streamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$7->val$errorCode:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=4, insnsUnits=32, instructions=18, tries=1
        // field-ref: okhttp3.internal.http2.Http2Connection$7->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->pushObserver:okhttp3.internal.http2.PushObserver
        // field-ref: okhttp3.internal.http2.Http2Connection$7->val$streamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$7->val$errorCode:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$7->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$7->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->currentPushRequests:java.util.Set
        // field-ref: okhttp3.internal.http2.Http2Connection$7->val$streamId:int
        // invoke: okhttp3.internal.http2.PushObserver.onReset(int, okhttp3.internal.http2.ErrorCode):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
