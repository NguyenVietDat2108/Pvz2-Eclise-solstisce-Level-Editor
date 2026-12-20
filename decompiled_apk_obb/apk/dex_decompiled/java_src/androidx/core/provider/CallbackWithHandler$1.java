package androidx.core.provider;
// SourceFile: CallbackWithHandler.java from classes.dex
class CallbackWithHandler$1 implements java.lang.Runnable {
    final androidx.core.provider.CallbackWithHandler this$0;
    final androidx.core.provider.FontsContractCompat$FontRequestCallback val$callback;
    final android.graphics.Typeface val$typeface;

    <init>(androidx.core.provider.CallbackWithHandler, androidx.core.provider.FontsContractCompat$FontRequestCallback, android.graphics.Typeface):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.provider.CallbackWithHandler$1->this$0:androidx.core.provider.CallbackWithHandler
        // field-ref: androidx.core.provider.CallbackWithHandler$1->val$callback:androidx.core.provider.FontsContractCompat$FontRequestCallback
        // field-ref: androidx.core.provider.CallbackWithHandler$1->val$typeface:android.graphics.Typeface
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.provider.CallbackWithHandler$1->val$callback:androidx.core.provider.FontsContractCompat$FontRequestCallback
        // field-ref: androidx.core.provider.CallbackWithHandler$1->val$typeface:android.graphics.Typeface
        // invoke: androidx.core.provider.FontsContractCompat$FontRequestCallback.onTypefaceRetrieved(android.graphics.Typeface):void
    }
}
