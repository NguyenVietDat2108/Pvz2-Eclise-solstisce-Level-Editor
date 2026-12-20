package androidx.core.provider;
// SourceFile: FontsContractCompat.java from classes.dex
public class FontsContractCompat {
    public static final java.lang.String PARCEL_FONT_RESULTS;
    static final int RESULT_CODE_PROVIDER_NOT_FOUND;
    static final int RESULT_CODE_WRONG_CERTIFICATES;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static buildTypeface(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[]):android.graphics.Typeface {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.graphics.TypefaceCompat.createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface
    }
    public static fetchFonts(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontRequest):androidx.core.provider.FontsContractCompat$FontFamilyResult {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.provider.FontProvider.getFontFamilyResult(android.content.Context, androidx.core.provider.FontRequest, android.os.CancellationSignal):androidx.core.provider.FontsContractCompat$FontFamilyResult
    }
    public static getFontSync(android.content.Context, androidx.core.provider.FontRequest, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, int, int):android.graphics.Typeface {
        // registers=14, insnsUnits=19, instructions=12, tries=0
        // type-ref: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter
        // invoke: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter.<init>(androidx.core.content.res.ResourcesCompat$FontCallback):void
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.getHandler(android.os.Handler):android.os.Handler
        // invoke: androidx.core.provider.FontsContractCompat.requestFont(android.content.Context, androidx.core.provider.FontRequest, int, boolean, int, android.os.Handler, androidx.core.provider.FontsContractCompat$FontRequestCallback):android.graphics.Typeface
    }
    public static getProvider(android.content.pm.PackageManager, androidx.core.provider.FontRequest, android.content.res.Resources):android.content.pm.ProviderInfo {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.provider.FontProvider.getProvider(android.content.pm.PackageManager, androidx.core.provider.FontRequest, android.content.res.Resources):android.content.pm.ProviderInfo
    }
    public static prepareFontData(android.content.Context, androidx.core.provider.FontsContractCompat$FontInfo[], android.os.CancellationSignal):java.util.Map {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatUtil.readFontInfoIntoByteBuffer(android.content.Context, androidx.core.provider.FontsContractCompat$FontInfo[], android.os.CancellationSignal):java.util.Map
    }
    public static requestFont(android.content.Context, androidx.core.provider.FontRequest, int, boolean, int, android.os.Handler, androidx.core.provider.FontsContractCompat$FontRequestCallback):android.graphics.Typeface {
        // registers=8, insnsUnits=18, instructions=10, tries=0
        // type-ref: androidx.core.provider.CallbackWithHandler
        // invoke: androidx.core.provider.CallbackWithHandler.<init>(androidx.core.provider.FontsContractCompat$FontRequestCallback, android.os.Handler):void
        // invoke: androidx.core.provider.FontRequestWorker.requestFontSync(android.content.Context, androidx.core.provider.FontRequest, androidx.core.provider.CallbackWithHandler, int, int):android.graphics.Typeface
        // invoke: androidx.core.provider.FontRequestWorker.requestFontAsync(android.content.Context, androidx.core.provider.FontRequest, int, java.util.concurrent.Executor, androidx.core.provider.CallbackWithHandler):android.graphics.Typeface
    }
    public static requestFont(android.content.Context, androidx.core.provider.FontRequest, androidx.core.provider.FontsContractCompat$FontRequestCallback, android.os.Handler):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.core.provider.CallbackWithHandler
        // invoke: androidx.core.provider.CallbackWithHandler.<init>(androidx.core.provider.FontsContractCompat$FontRequestCallback):void
        // invoke: androidx.core.provider.RequestExecutor.createHandlerExecutor(android.os.Handler):java.util.concurrent.Executor
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.core.provider.FontRequestWorker.requestFontAsync(android.content.Context, androidx.core.provider.FontRequest, int, java.util.concurrent.Executor, androidx.core.provider.CallbackWithHandler):android.graphics.Typeface
    }
    public static resetCache():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.provider.FontRequestWorker.resetTypefaceCache():void
    }
    public static resetTypefaceCache():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.provider.FontRequestWorker.resetTypefaceCache():void
    }
}
