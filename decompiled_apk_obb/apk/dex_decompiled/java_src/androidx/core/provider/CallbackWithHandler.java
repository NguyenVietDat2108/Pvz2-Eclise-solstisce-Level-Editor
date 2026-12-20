package androidx.core.provider;
// SourceFile: CallbackWithHandler.java from classes.dex
class CallbackWithHandler {
    private final androidx.core.provider.FontsContractCompat$FontRequestCallback mCallback;
    private final android.os.Handler mCallbackHandler;

    <init>(androidx.core.provider.FontsContractCompat$FontRequestCallback):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallback:androidx.core.provider.FontsContractCompat$FontRequestCallback
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallbackHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.provider.CalleeHandler.create():android.os.Handler
    }
    <init>(androidx.core.provider.FontsContractCompat$FontRequestCallback, android.os.Handler):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallback:androidx.core.provider.FontsContractCompat$FontRequestCallback
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallbackHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    private onTypefaceRequestFailed(int):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.provider.CallbackWithHandler$2
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallback:androidx.core.provider.FontsContractCompat$FontRequestCallback
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallbackHandler:android.os.Handler
        // invoke: androidx.core.provider.CallbackWithHandler$2.<init>(androidx.core.provider.CallbackWithHandler, androidx.core.provider.FontsContractCompat$FontRequestCallback, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private onTypefaceRetrieved(android.graphics.Typeface):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.provider.CallbackWithHandler$1
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallback:androidx.core.provider.FontsContractCompat$FontRequestCallback
        // field-ref: androidx.core.provider.CallbackWithHandler->mCallbackHandler:android.os.Handler
        // invoke: androidx.core.provider.CallbackWithHandler$1.<init>(androidx.core.provider.CallbackWithHandler, androidx.core.provider.FontsContractCompat$FontRequestCallback, android.graphics.Typeface):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker$TypefaceResult->mTypeface:android.graphics.Typeface
        // field-ref: androidx.core.provider.FontRequestWorker$TypefaceResult->mResult:int
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.isSuccess():boolean
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceRetrieved(android.graphics.Typeface):void
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceRequestFailed(int):void
    }
}
