package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$ReaderRunnable$2 extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection$ReaderRunnable this$1;
    final boolean val$clearPrevious;
    final okhttp3.internal.http2.Settings val$settings;

    <init>(okhttp3.internal.http2.Http2Connection$ReaderRunnable, java.lang.String, java.lang.Object[], boolean, okhttp3.internal.http2.Settings):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2->val$clearPrevious:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2->val$settings:okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2->this$1:okhttp3.internal.http2.Http2Connection$ReaderRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2->val$clearPrevious:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2->val$settings:okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.http2.Http2Connection$ReaderRunnable.applyAndAckSettings(boolean, okhttp3.internal.http2.Settings):void
    }
}
