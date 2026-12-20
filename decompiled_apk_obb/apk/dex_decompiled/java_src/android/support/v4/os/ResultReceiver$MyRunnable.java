package android.support.v4.os;
// SourceFile: ResultReceiver.java from classes.dex
class ResultReceiver$MyRunnable implements java.lang.Runnable {
    final int mResultCode;
    final android.os.Bundle mResultData;
    final android.support.v4.os.ResultReceiver this$0;

    <init>(android.support.v4.os.ResultReceiver, int, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.os.ResultReceiver$MyRunnable->this$0:android.support.v4.os.ResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver$MyRunnable->mResultCode:int
        // field-ref: android.support.v4.os.ResultReceiver$MyRunnable->mResultData:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.os.ResultReceiver$MyRunnable->this$0:android.support.v4.os.ResultReceiver
        // field-ref: android.support.v4.os.ResultReceiver$MyRunnable->mResultCode:int
        // field-ref: android.support.v4.os.ResultReceiver$MyRunnable->mResultData:android.os.Bundle
        // invoke: android.support.v4.os.ResultReceiver.onReceiveResult(int, android.os.Bundle):void
    }
}
