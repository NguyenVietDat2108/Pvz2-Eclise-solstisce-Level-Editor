package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
final class Http2Connection$IntervalPingRunnable extends okhttp3.internal.NamedRunnable {
    final okhttp3.internal.http2.Http2Connection this$0;

    <init>(okhttp3.internal.http2.Http2Connection):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "OkHttp %s ping"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=9, insnsUnits=47, instructions=28, tries=2
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$IntervalPingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.access$100(okhttp3.internal.http2.Http2Connection):long
        // invoke: okhttp3.internal.http2.Http2Connection.access$200(okhttp3.internal.http2.Http2Connection):long
        // invoke: okhttp3.internal.http2.Http2Connection.access$208(okhttp3.internal.http2.Http2Connection):long
        // invoke: okhttp3.internal.http2.Http2Connection.access$000(okhttp3.internal.http2.Http2Connection):void
        // invoke: okhttp3.internal.http2.Http2Connection.writePing(boolean, int, int):void
    }
}
