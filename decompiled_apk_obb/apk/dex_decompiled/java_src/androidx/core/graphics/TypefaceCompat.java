package androidx.core.graphics;
// SourceFile: TypefaceCompat.java from classes.dex
public class TypefaceCompat {
    private static final androidx.collection.LruCache sTypefaceCache;
    private static final androidx.core.graphics.TypefaceCompatBaseImpl sTypefaceCompatImpl;

    static <clinit>():void {
        // registers=2, insnsUnits=93, instructions=46, tries=0
        // type-ref: androidx.core.graphics.TypefaceCompatApi29Impl
        // type-ref: androidx.core.graphics.TypefaceCompatApi28Impl
        // type-ref: androidx.core.graphics.TypefaceCompatApi26Impl
        // type-ref: androidx.core.graphics.TypefaceCompatApi24Impl
        // type-ref: androidx.core.graphics.TypefaceCompatApi21Impl
        // type-ref: androidx.core.graphics.TypefaceCompatBaseImpl
        // type-ref: androidx.collection.LruCache
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.core.graphics.TypefaceCompatApi29Impl.<init>():void
        // invoke: androidx.core.graphics.TypefaceCompatApi28Impl.<init>():void
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.<init>():void
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.isUsable():boolean
        // invoke: androidx.core.graphics.TypefaceCompatApi24Impl.<init>():void
        // invoke: androidx.core.graphics.TypefaceCompatApi21Impl.<init>():void
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.<init>():void
        // invoke: androidx.collection.LruCache.<init>(int):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static clearCache():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.collection.LruCache.evictAll():void
    }
    public static create(android.content.Context, android.graphics.Typeface, int):android.graphics.Typeface {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // const-string: "Context cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.TypefaceCompat.getBestFontFromFamily(android.content.Context, android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface
    }
    public static createFromResourcesFamilyXml(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry, android.content.res.Resources, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean):android.graphics.Typeface {
        // registers=21, insnsUnits=113, instructions=64, tries=0
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry
        // type-ref: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry.getSystemFontFamilyName():java.lang.String
        // invoke: androidx.core.graphics.TypefaceCompat.getSystemFontFamily(java.lang.String):android.graphics.Typeface
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackSuccessAsync(android.graphics.Typeface, android.os.Handler):void
        // invoke: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry.getFetchStrategy():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry.getTimeout():int
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.getHandler(android.os.Handler):android.os.Handler
        // invoke: androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter.<init>(androidx.core.content.res.ResourcesCompat$FontCallback):void
        // invoke: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry.getRequest():androidx.core.provider.FontRequest
        // invoke: androidx.core.provider.FontsContractCompat.requestFont(android.content.Context, androidx.core.provider.FontRequest, int, boolean, int, android.os.Handler, androidx.core.provider.FontsContractCompat$FontRequestCallback):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackSuccessAsync(android.graphics.Typeface, android.os.Handler):void
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.callbackFailAsync(int, android.os.Handler):void
        // invoke: androidx.core.graphics.TypefaceCompat.createResourceUid(android.content.res.Resources, int, int):java.lang.String
        // invoke: androidx.collection.LruCache.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface {
        // registers=11, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompat.createResourceUid(android.content.res.Resources, int, int):java.lang.String
        // invoke: androidx.collection.LruCache.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static createResourceUid(android.content.res.Resources, int, int):java.lang.String {
        // registers=4, insnsUnits=31, instructions=13, tries=0
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.res.Resources.getResourcePackageName(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static findFromCache(android.content.res.Resources, int, int):android.graphics.Typeface {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // type-ref: android.graphics.Typeface
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCache:androidx.collection.LruCache
        // invoke: androidx.core.graphics.TypefaceCompat.createResourceUid(android.content.res.Resources, int, int):java.lang.String
        // invoke: androidx.collection.LruCache.get(java.lang.Object):java.lang.Object
    }
    private static getBestFontFromFamily(android.content.Context, android.graphics.Typeface, int):android.graphics.Typeface {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompat->sTypefaceCompatImpl:androidx.core.graphics.TypefaceCompatBaseImpl
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.getFontFamily(android.graphics.Typeface):androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface
    }
    private static getSystemFontFamily(java.lang.String):android.graphics.Typeface {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // field-ref: android.graphics.Typeface->DEFAULT:android.graphics.Typeface
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: android.graphics.Typeface.create(java.lang.String, int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.equals(java.lang.Object):boolean
    }
}
