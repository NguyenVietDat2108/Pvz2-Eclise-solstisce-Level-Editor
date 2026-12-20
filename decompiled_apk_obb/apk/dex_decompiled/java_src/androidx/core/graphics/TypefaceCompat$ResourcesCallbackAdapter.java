package androidx.core.graphics;
// SourceFile: TypefaceCompat.java from classes.dex
public class TypefaceCompat$ResourcesCallbackAdapter extends androidx.core.provider.FontsContractCompat$FontRequestCallback {
    private androidx.core.content.res.ResourcesCompat$FontCallback mFontCallback;

    public <init>(androidx.core.content.res.ResourcesCompat$FontCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter->mFontCallback:androidx.core.content.res.ResourcesCompat$FontCallback
        // invoke: androidx.core.provider.FontsContractCompat$FontRequestCallback.<init>():void
    }
    public onTypefaceRequestFailed(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter->mFontCallback:androidx.core.content.res.ResourcesCompat$FontCallback
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.onFontRetrievalFailed(int):void
    }
    public onTypefaceRetrieved(android.graphics.Typeface):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter->mFontCallback:androidx.core.content.res.ResourcesCompat$FontCallback
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.onFontRetrieved(android.graphics.Typeface):void
    }
}
