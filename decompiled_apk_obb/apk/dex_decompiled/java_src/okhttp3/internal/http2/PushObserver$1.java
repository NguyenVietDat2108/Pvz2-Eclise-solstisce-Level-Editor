package okhttp3.internal.http2;
// SourceFile: PushObserver.java from classes2.dex
class PushObserver$1 implements okhttp3.internal.http2.PushObserver {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onData(int, okio.BufferedSource, int, boolean):boolean {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: okio.BufferedSource.skip(long):void
    }
    public onHeaders(int, java.util.List, boolean):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onRequest(int, java.util.List):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onReset(int, okhttp3.internal.http2.ErrorCode):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
