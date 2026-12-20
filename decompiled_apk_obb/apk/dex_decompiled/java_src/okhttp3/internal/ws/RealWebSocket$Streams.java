package okhttp3.internal.ws;
// SourceFile: RealWebSocket.java from classes2.dex
public abstract class RealWebSocket$Streams implements java.io.Closeable {
    public final boolean client;
    public final okio.BufferedSink sink;
    public final okio.BufferedSource source;

    public <init>(boolean, okio.BufferedSource, okio.BufferedSink):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->client:boolean
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->source:okio.BufferedSource
        // field-ref: okhttp3.internal.ws.RealWebSocket$Streams->sink:okio.BufferedSink
        // invoke: java.lang.Object.<init>():void
    }
}
