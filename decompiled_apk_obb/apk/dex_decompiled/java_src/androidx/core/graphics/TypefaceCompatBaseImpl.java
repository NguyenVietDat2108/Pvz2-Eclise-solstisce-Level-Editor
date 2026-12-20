package androidx.core.graphics;
// SourceFile: TypefaceCompatBaseImpl.java from classes.dex
class TypefaceCompatBaseImpl {
    private static final int INVALID_KEY;
    private static final java.lang.String TAG;
    private java.util.concurrent.ConcurrentHashMap mFontFamilies;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: androidx.core.graphics.TypefaceCompatBaseImpl->mFontFamilies:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    private addFontFamily(android.graphics.Typeface, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.core.graphics.TypefaceCompatBaseImpl->mFontFamilies:java.util.concurrent.ConcurrentHashMap
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.getUniqueKey(android.graphics.Typeface):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private findBestEntry(androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, int):androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.core.graphics.TypefaceCompatBaseImpl$2
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry.getEntries():androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl$2.<init>(androidx.core.graphics.TypefaceCompatBaseImpl):void
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.findBestFont(java.lang.Object[], int, androidx.core.graphics.TypefaceCompatBaseImpl$StyleExtractor):java.lang.Object
    }
    private static findBestFont(java.lang.Object[], int, androidx.core.graphics.TypefaceCompatBaseImpl$StyleExtractor):java.lang.Object {
        // registers=13, insnsUnits=59, instructions=38, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl$StyleExtractor.getWeight(java.lang.Object):int
        // invoke: java.lang.Math.abs(int):int
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl$StyleExtractor.isItalic(java.lang.Object):boolean
    }
    private static getUniqueKey(android.graphics.Typeface):long {
        // registers=7, insnsUnits=42, instructions=23, tries=1
        // const-string: "Could not retrieve font from family."
        // const-string: "TypefaceCompatBaseImpl"
        // const-string: "native_instance"
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.Number
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.findBestEntry(androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, int):androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getResourceId():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getFileName():java.lang.String
        // invoke: androidx.core.graphics.TypefaceCompat.createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.addFontFamily(android.graphics.Typeface, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry):void
    }
    public createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface {
        // registers=7, insnsUnits=43, instructions=26, tries=2
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.findBestInfo(androidx.core.provider.FontsContractCompat$FontInfo[], int):androidx.core.provider.FontsContractCompat$FontInfo
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: android.content.ContentResolver.openInputStream(android.net.Uri):java.io.InputStream
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.createFromInputStream(android.content.Context, java.io.InputStream):android.graphics.Typeface
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
        // invoke: androidx.core.graphics.TypefaceCompatUtil.closeQuietly(java.io.Closeable):void
    }
    protected createFromInputStream(android.content.Context, java.io.InputStream):android.graphics.Typeface {
        // registers=4, insnsUnits=39, instructions=21, tries=2
        // invoke: androidx.core.graphics.TypefaceCompatUtil.getTempFile(android.content.Context):java.io.File
        // invoke: androidx.core.graphics.TypefaceCompatUtil.copyToFile(java.io.File, java.io.InputStream):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.graphics.Typeface.createFromFile(java.lang.String):android.graphics.Typeface
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
    }
    public createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface {
        // registers=6, insnsUnits=39, instructions=21, tries=2
        // invoke: androidx.core.graphics.TypefaceCompatUtil.getTempFile(android.content.Context):java.io.File
        // invoke: androidx.core.graphics.TypefaceCompatUtil.copyToFile(java.io.File, android.content.res.Resources, int):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.graphics.Typeface.createFromFile(java.lang.String):android.graphics.Typeface
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
    }
    protected findBestInfo(androidx.core.provider.FontsContractCompat$FontInfo[], int):androidx.core.provider.FontsContractCompat$FontInfo {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.core.graphics.TypefaceCompatBaseImpl$1
        // type-ref: androidx.core.provider.FontsContractCompat$FontInfo
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl$1.<init>(androidx.core.graphics.TypefaceCompatBaseImpl):void
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.findBestFont(java.lang.Object[], int, androidx.core.graphics.TypefaceCompatBaseImpl$StyleExtractor):java.lang.Object
    }
    getFontFamily(android.graphics.Typeface):androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // type-ref: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry
        // field-ref: androidx.core.graphics.TypefaceCompatBaseImpl->mFontFamilies:java.util.concurrent.ConcurrentHashMap
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.getUniqueKey(android.graphics.Typeface):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
}
