package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
final class Http2Connection$PingRunnable extends okhttp3.internal.NamedRunnable {
    final int payload1;
    final int payload2;
    final boolean reply;
    final okhttp3.internal.http2.Http2Connection this$0;

    <init>(okhttp3.internal.http2.Http2Connection, boolean, int, int):void {
        // registers=7, insnsUnits=36, instructions=20, tries=0
        // const-string: "OkHttp %s ping %08x%08x"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->reply:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->payload1:int
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->payload2:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public execute():void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->reply:boolean
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->payload1:int
        // field-ref: okhttp3.internal.http2.Http2Connection$PingRunnable->payload2:int
        // invoke: okhttp3.internal.http2.Http2Connection.writePing(boolean, int, int):void
    }
}
