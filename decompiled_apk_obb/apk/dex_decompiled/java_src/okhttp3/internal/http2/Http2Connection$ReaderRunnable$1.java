package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$ReaderRunnable$1 extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection$ReaderRunnable this$1;
    final okhttp3.internal.http2.Http2Stream val$newStream;

    <init>(okhttp3.internal.http2.Http2Connection$ReaderRunnable, java.lang.String, java.lang.Object[], okhttp3.internal.http2.Http2Stream):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1->val$newStream:okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=6, insnsUnits=52, instructions=25, tries=2
        // const-string: "Http2Connection.Listener failure for "
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->listener:okhttp3.internal.http2.Http2Connection$Listener
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1->val$newStream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1->val$newStream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Connection$Listener.onStream(okhttp3.internal.http2.Http2Stream):void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.platform.Platform.log(int, java.lang.String, java.lang.Throwable):void
        // invoke: okhttp3.internal.http2.Http2Stream.close(okhttp3.internal.http2.ErrorCode):void
    }
}
