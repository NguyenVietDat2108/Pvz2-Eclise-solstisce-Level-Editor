package okhttp3.internal.cache;
// SourceFile: FaultHidingSink.java from classes2.dex
class FaultHidingSink extends okio.ForwardingSink {
    private boolean hasErrors;

    <init>(okio.Sink):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: okio.ForwardingSink.<init>(okio.Sink):void
    }
    public close():void {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // field-ref: okhttp3.internal.cache.FaultHidingSink->hasErrors:boolean
        // field-ref: okhttp3.internal.cache.FaultHidingSink->hasErrors:boolean
        // invoke: okio.ForwardingSink.close():void
        // invoke: okhttp3.internal.cache.FaultHidingSink.onException(java.io.IOException):void
    }
    public flush():void {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // field-ref: okhttp3.internal.cache.FaultHidingSink->hasErrors:boolean
        // field-ref: okhttp3.internal.cache.FaultHidingSink->hasErrors:boolean
        // invoke: okio.ForwardingSink.flush():void
        // invoke: okhttp3.internal.cache.FaultHidingSink.onException(java.io.IOException):void
    }
    protected onException(java.io.IOException):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public write(okio.Buffer, long):void {
        // registers=5, insnsUnits=20, instructions=11, tries=1
        // field-ref: okhttp3.internal.cache.FaultHidingSink->hasErrors:boolean
        // field-ref: okhttp3.internal.cache.FaultHidingSink->hasErrors:boolean
        // invoke: okio.Buffer.skip(long):void
        // invoke: okio.ForwardingSink.write(okio.Buffer, long):void
        // invoke: okhttp3.internal.cache.FaultHidingSink.onException(java.io.IOException):void
    }
}
