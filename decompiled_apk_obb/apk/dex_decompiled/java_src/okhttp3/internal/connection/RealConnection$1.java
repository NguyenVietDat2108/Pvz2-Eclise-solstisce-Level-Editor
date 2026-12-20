package okhttp3.internal.connection;
// SourceFile: RealConnection.java from classes2.dex
class RealConnection$1 extends okhttp3.internal.ws.RealWebSocket$Streams {
    final okhttp3.internal.connection.RealConnection this$0;
    final okhttp3.internal.connection.StreamAllocation val$streamAllocation;

    <init>(okhttp3.internal.connection.RealConnection, boolean, okio.BufferedSource, okio.BufferedSink, okhttp3.internal.connection.StreamAllocation):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection$1->this$0:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection$1->val$streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.ws.RealWebSocket$Streams.<init>(boolean, okio.BufferedSource, okio.BufferedSink):void
    }
    public close():void {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection$1->val$streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.connection.StreamAllocation.codec():okhttp3.internal.http.HttpCodec
        // invoke: okhttp3.internal.connection.StreamAllocation.streamFinished(boolean, okhttp3.internal.http.HttpCodec, long, java.io.IOException):void
    }
}
