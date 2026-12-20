package android.support.v4.os;
// SourceFile: ResultReceiver.java from classes.dex
class ResultReceiver$MyResultReceiver extends android.support.v4.os.IResultReceiver$Stub {
    final android.support.v4.os.ResultReceiver this$0;

    <init>(android.support.v4.os.ResultReceiver):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.os.ResultReceiver$MyResultReceiver->this$0:android.support.v4.os.ResultReceiver
        // invoke: android.support.v4.os.IResultReceiver$Stub.<init>():void
    }
    public send(int, android.os.Bundle):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.support.v4.os.ResultReceiver$MyRunnable
        // field-ref: android.support.v4.os.ResultReceiver$MyResultReceiver->this$0:android.support.v4.os.ResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver->mHandler:android.os.Handler
        // field-ref: android.support.v4.os.ResultReceiver$MyResultReceiver->this$0:android.support.v4.os.ResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver->mHandler:android.os.Handler
        // field-ref: android.support.v4.os.ResultReceiver$MyResultReceiver->this$0:android.support.v4.os.ResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver$MyResultReceiver->this$0:android.support.v4.os.ResultReceiver
        // invoke: android.support.v4.os.ResultReceiver$MyRunnable.<init>(android.support.v4.os.ResultReceiver, int, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.os.ResultReceiver.onReceiveResult(int, android.os.Bundle):void
    }
}
