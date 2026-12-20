package okhttp3.internal.http;
// SourceFile: CallServerInterceptor.java from classes2.dex
final class CallServerInterceptor$CountingSink extends okio.ForwardingSink {
    long successfulCount;

    <init>(okio.Sink):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: okio.ForwardingSink.<init>(okio.Sink):void
    }
    public write(okio.Buffer, long):void {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.http.CallServerInterceptor$CountingSink->successfulCount:long
        // field-ref: okhttp3.internal.http.CallServerInterceptor$CountingSink->successfulCount:long
        // invoke: okio.ForwardingSink.write(okio.Buffer, long):void
    }
}
