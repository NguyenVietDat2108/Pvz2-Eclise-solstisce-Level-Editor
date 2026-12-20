package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$ReaderRunnable$3 extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection$ReaderRunnable this$1;

    <init>(okhttp3.internal.http2.Http2Connection$ReaderRunnable, java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$3->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$3->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->listener:okhttp3.internal.http2.Http2Connection$Listener
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$3->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection$Listener.onSettings(okhttp3.internal.http2.Http2Connection):void
    }
}
