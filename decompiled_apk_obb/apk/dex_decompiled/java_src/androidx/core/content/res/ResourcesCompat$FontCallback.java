package androidx.core.content.res;
// SourceFile: ResourcesCompat.java from classes.dex
public abstract class ResourcesCompat$FontCallback {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getHandler(android.os.Handler):android.os.Handler {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public final callbackFailAsync(int, android.os.Handler):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.content.res.ResourcesCompat$FontCallback$2
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.getHandler(android.os.Handler):android.os.Handler
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback$2.<init>(androidx.core.content.res.ResourcesCompat$FontCallback, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final callbackSuccessAsync(android.graphics.Typeface, android.os.Handler):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.content.res.ResourcesCompat$FontCallback$1
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.getHandler(android.os.Handler):android.os.Handler
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback$1.<init>(androidx.core.content.res.ResourcesCompat$FontCallback, android.graphics.Typeface):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public abstract onFontRetrievalFailed(int):void {
    }
    public abstract onFontRetrieved(android.graphics.Typeface):void {
    }
}
