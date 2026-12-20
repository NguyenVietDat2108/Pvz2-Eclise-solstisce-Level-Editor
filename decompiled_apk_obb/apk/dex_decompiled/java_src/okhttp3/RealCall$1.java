package okhttp3;
// SourceFile: RealCall.java from classes2.dex
class RealCall$1 extends okio.AsyncTimeout {
    final okhttp3.RealCall this$0;

    <init>(okhttp3.RealCall):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.RealCall$1->this$0:okhttp3.RealCall
        // invoke: okio.AsyncTimeout.<init>():void
    }
    protected timedOut():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.RealCall$1->this$0:okhttp3.RealCall
        // invoke: okhttp3.RealCall.cancel():void
    }
}
