package androidx.core.provider;
// SourceFile: FontRequestWorker.java from classes.dex
class FontRequestWorker$3 implements java.util.concurrent.Callable {
    final android.content.Context val$context;
    final java.lang.String val$id;
    final androidx.core.provider.FontRequest val$request;
    final int val$style;

    <init>(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$id:java.lang.String
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$context:android.content.Context
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$request:androidx.core.provider.FontRequest
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$style:int
        // invoke: java.lang.Object.<init>():void
    }
    public call():androidx.core.provider.FontRequestWorker$TypefaceResult {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$id:java.lang.String
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$context:android.content.Context
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$request:androidx.core.provider.FontRequest
        // field-ref: androidx.core.provider.FontRequestWorker$3->val$style:int
        // invoke: androidx.core.provider.FontRequestWorker.getFontSync(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):androidx.core.provider.FontRequestWorker$TypefaceResult
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.provider.FontRequestWorker$3.call():androidx.core.provider.FontRequestWorker$TypefaceResult
    }
}
