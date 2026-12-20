package androidx.core.provider;
// SourceFile: FontRequestWorker.java from classes.dex
class FontRequestWorker {
    private static final java.util.concurrent.ExecutorService DEFAULT_EXECUTOR_SERVICE;
    static final java.lang.Object LOCK;
    static final androidx.collection.SimpleArrayMap PENDING_REPLIES;
    static final androidx.collection.LruCache sTypefaceCache;

    static <clinit>():void {
        // registers=3, insnsUnits=36, instructions=17, tries=0
        // const-string: "fonts-androidx"
        // type-ref: androidx.collection.LruCache
        // type-ref: java.lang.Object
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.provider.FontRequestWorker->sTypefaceCache:androidx.collection.LruCache
        // field-ref: androidx.core.provider.FontRequestWorker->DEFAULT_EXECUTOR_SERVICE:java.util.concurrent.ExecutorService
        // field-ref: androidx.core.provider.FontRequestWorker->LOCK:java.lang.Object
        // field-ref: androidx.core.provider.FontRequestWorker->PENDING_REPLIES:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.LruCache.<init>(int):void
        // invoke: androidx.core.provider.RequestExecutor.createDefaultExecutor(java.lang.String, int, int):java.util.concurrent.ThreadPoolExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createCacheId(androidx.core.provider.FontRequest, int):java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: androidx.core.provider.FontRequest.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static getFontFamilyResultStatus(androidx.core.provider.FontsContractCompat$FontFamilyResult):int {
        // registers=6, insnsUnits=49, instructions=32, tries=0
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.getStatusCode():int
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.getStatusCode():int
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.getFonts():androidx.core.provider.FontsContractCompat$FontInfo[]
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getResultCode():int
    }
    static getFontSync(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):androidx.core.provider.FontRequestWorker$TypefaceResult {
        // registers=7, insnsUnits=66, instructions=34, tries=1
        // type-ref: android.graphics.Typeface
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // field-ref: androidx.core.provider.FontRequestWorker->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.collection.LruCache.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(android.graphics.Typeface):void
        // invoke: androidx.core.provider.FontProvider.getFontFamilyResult(android.content.Context, androidx.core.provider.FontRequest, android.os.CancellationSignal):androidx.core.provider.FontsContractCompat$FontFamilyResult
        // invoke: androidx.core.provider.FontRequestWorker.getFontFamilyResultStatus(androidx.core.provider.FontsContractCompat$FontFamilyResult):int
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(int):void
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.getFonts():androidx.core.provider.FontsContractCompat$FontInfo[]
        // invoke: androidx.core.graphics.TypefaceCompat.createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface
        // invoke: androidx.collection.LruCache.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(android.graphics.Typeface):void
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(int):void
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(int):void
    }
    static requestFontAsync(android.content.Context, androidx.core.provider.FontRequest, int, java.util.concurrent.Executor, androidx.core.provider.CallbackWithHandler):android.graphics.Typeface {
        // registers=10, insnsUnits=80, instructions=40, tries=2
        // type-ref: android.graphics.Typeface
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$2
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.provider.FontRequestWorker$3
        // type-ref: androidx.core.provider.FontRequestWorker$4
        // field-ref: androidx.core.provider.FontRequestWorker->sTypefaceCache:androidx.collection.LruCache
        // field-ref: androidx.core.provider.FontRequestWorker->LOCK:java.lang.Object
        // field-ref: androidx.core.provider.FontRequestWorker->PENDING_REPLIES:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.provider.FontRequestWorker->DEFAULT_EXECUTOR_SERVICE:java.util.concurrent.ExecutorService
        // invoke: androidx.core.provider.FontRequestWorker.createCacheId(androidx.core.provider.FontRequest, int):java.lang.String
        // invoke: androidx.collection.LruCache.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(android.graphics.Typeface):void
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void
        // invoke: androidx.core.provider.FontRequestWorker$2.<init>(androidx.core.provider.CallbackWithHandler):void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontRequestWorker$3.<init>(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):void
        // invoke: androidx.core.provider.FontRequestWorker$4.<init>(java.lang.String):void
        // invoke: androidx.core.provider.RequestExecutor.execute(java.util.concurrent.Executor, java.util.concurrent.Callable, androidx.core.util.Consumer):void
    }
    static requestFontSync(android.content.Context, androidx.core.provider.FontRequest, androidx.core.provider.CallbackWithHandler, int, int):android.graphics.Typeface {
        // registers=7, insnsUnits=66, instructions=33, tries=1
        // type-ref: android.graphics.Typeface
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$1
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // field-ref: androidx.core.provider.FontRequestWorker->sTypefaceCache:androidx.collection.LruCache
        // field-ref: androidx.core.provider.FontRequestWorker$TypefaceResult->mTypeface:android.graphics.Typeface
        // field-ref: androidx.core.provider.FontRequestWorker->DEFAULT_EXECUTOR_SERVICE:java.util.concurrent.ExecutorService
        // field-ref: androidx.core.provider.FontRequestWorker$TypefaceResult->mTypeface:android.graphics.Typeface
        // invoke: androidx.core.provider.FontRequestWorker.createCacheId(androidx.core.provider.FontRequest, int):java.lang.String
        // invoke: androidx.collection.LruCache.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(android.graphics.Typeface):void
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void
        // invoke: androidx.core.provider.FontRequestWorker.getFontSync(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):androidx.core.provider.FontRequestWorker$TypefaceResult
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void
        // invoke: androidx.core.provider.FontRequestWorker$1.<init>(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):void
        // invoke: androidx.core.provider.RequestExecutor.submit(java.util.concurrent.ExecutorService, java.util.concurrent.Callable, int):java.lang.Object
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void
        // invoke: androidx.core.provider.FontRequestWorker$TypefaceResult.<init>(int):void
        // invoke: androidx.core.provider.CallbackWithHandler.onTypefaceResult(androidx.core.provider.FontRequestWorker$TypefaceResult):void
    }
    static resetTypefaceCache():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.collection.LruCache.evictAll():void
    }
}
