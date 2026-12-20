package androidx.core.provider;
// SourceFile: FontRequestWorker.java from classes.dex
class FontRequestWorker$2 implements androidx.core.util.Consumer {
    final androidx.core.provider.CallbackWithHandler val$callback;

    <init>(androidx.core.provider.CallbackWithHandler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker$2->val$callback:androidx.core.provider.CallbackWithHandler
        // invoke: java.lang.Object.<init>():void
    }
    public accept(androidx.core.provider.FontRequestWorker$TypefaceResult):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker$2->val$callback:androidx.core.provider.CallbackWithHandler
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void
    }
    public accept(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // invoke: androidx.core.provider.FontRequestWorker$2.accept(androidx.core.provider.FontRequestWorker$TypefaceResult):void
    }
}
