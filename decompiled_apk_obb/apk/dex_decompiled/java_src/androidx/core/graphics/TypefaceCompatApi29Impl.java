package androidx.core.graphics;
// SourceFile: TypefaceCompatApi29Impl.java from classes.dex
public class TypefaceCompatApi29Impl extends androidx.core.graphics.TypefaceCompatBaseImpl {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatBaseImpl.<init>():void
    }
    public createFromFontFamilyFilesResourceEntry(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry, android.content.res.Resources, int):android.graphics.Typeface {
        // registers=13, insnsUnits=118, instructions=64, tries=3
        // type-ref: android.graphics.fonts.Font$Builder
        // type-ref: android.graphics.fonts.FontFamily$Builder
        // type-ref: android.graphics.fonts.FontStyle
        // type-ref: android.graphics.Typeface$CustomFallbackBuilder
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry.getEntries():androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry[]
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getResourceId():int
        // invoke: android.graphics.fonts.Font$Builder.<init>(android.content.res.Resources, int):void
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getWeight():int
        // invoke: android.graphics.fonts.Font$Builder.setWeight(int):android.graphics.fonts.Font$Builder
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.isItalic():boolean
        // invoke: android.graphics.fonts.Font$Builder.setSlant(int):android.graphics.fonts.Font$Builder
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getTtcIndex():int
        // invoke: android.graphics.fonts.Font$Builder.setTtcIndex(int):android.graphics.fonts.Font$Builder
        // invoke: androidx.core.content.res.FontResourcesParserCompat$FontFileResourceEntry.getVariationSettings():java.lang.String
        // invoke: android.graphics.fonts.Font$Builder.setFontVariationSettings(java.lang.String):android.graphics.fonts.Font$Builder
        // invoke: android.graphics.fonts.Font$Builder.build():android.graphics.fonts.Font
        // invoke: android.graphics.fonts.FontFamily$Builder.<init>(android.graphics.fonts.Font):void
        // invoke: android.graphics.fonts.FontFamily$Builder.addFont(android.graphics.fonts.Font):android.graphics.fonts.FontFamily$Builder
        // invoke: android.graphics.fonts.FontStyle.<init>(int, int):void
        // invoke: android.graphics.fonts.FontFamily$Builder.build():android.graphics.fonts.FontFamily
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.<init>(android.graphics.fonts.FontFamily):void
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.setStyle(android.graphics.fonts.FontStyle):android.graphics.Typeface$CustomFallbackBuilder
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.build():android.graphics.Typeface
    }
    public createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface {
        // registers=15, insnsUnits=140, instructions=77, tries=6
        // const-string: "r"
        // type-ref: android.graphics.fonts.Font$Builder
        // type-ref: android.graphics.fonts.FontFamily$Builder
        // type-ref: android.graphics.fonts.FontStyle
        // type-ref: android.graphics.Typeface$CustomFallbackBuilder
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getUri():android.net.Uri
        // invoke: android.content.ContentResolver.openFileDescriptor(android.net.Uri, java.lang.String, android.os.CancellationSignal):android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.graphics.fonts.Font$Builder.<init>(android.os.ParcelFileDescriptor):void
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getWeight():int
        // invoke: android.graphics.fonts.Font$Builder.setWeight(int):android.graphics.fonts.Font$Builder
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.isItalic():boolean
        // invoke: android.graphics.fonts.Font$Builder.setSlant(int):android.graphics.fonts.Font$Builder
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.getTtcIndex():int
        // invoke: android.graphics.fonts.Font$Builder.setTtcIndex(int):android.graphics.fonts.Font$Builder
        // invoke: android.graphics.fonts.Font$Builder.build():android.graphics.fonts.Font
        // invoke: android.graphics.fonts.FontFamily$Builder.<init>(android.graphics.fonts.Font):void
        // invoke: android.graphics.fonts.FontFamily$Builder.addFont(android.graphics.fonts.Font):android.graphics.fonts.FontFamily$Builder
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: android.graphics.fonts.FontStyle.<init>(int, int):void
        // invoke: android.graphics.fonts.FontFamily$Builder.build():android.graphics.fonts.FontFamily
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.<init>(android.graphics.fonts.FontFamily):void
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.setStyle(android.graphics.fonts.FontStyle):android.graphics.Typeface$CustomFallbackBuilder
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.build():android.graphics.Typeface
    }
    protected createFromInputStream(android.content.Context, java.io.InputStream):android.graphics.Typeface {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Do not use this function in API 29 or later."
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public createFromResourcesFontFile(android.content.Context, android.content.res.Resources, int, java.lang.String, int):android.graphics.Typeface {
        // registers=6, insnsUnits=38, instructions=19, tries=1
        // type-ref: android.graphics.fonts.Font$Builder
        // type-ref: android.graphics.fonts.FontFamily$Builder
        // type-ref: android.graphics.Typeface$CustomFallbackBuilder
        // invoke: android.graphics.fonts.Font$Builder.<init>(android.content.res.Resources, int):void
        // invoke: android.graphics.fonts.Font$Builder.build():android.graphics.fonts.Font
        // invoke: android.graphics.fonts.FontFamily$Builder.<init>(android.graphics.fonts.Font):void
        // invoke: android.graphics.fonts.FontFamily$Builder.build():android.graphics.fonts.FontFamily
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.<init>(android.graphics.fonts.FontFamily):void
        // invoke: android.graphics.fonts.Font.getStyle():android.graphics.fonts.FontStyle
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.setStyle(android.graphics.fonts.FontStyle):android.graphics.Typeface$CustomFallbackBuilder
        // invoke: android.graphics.Typeface$CustomFallbackBuilder.build():android.graphics.Typeface
    }
    protected findBestInfo(androidx.core.provider.FontsContractCompat$FontInfo[], int):androidx.core.provider.FontsContractCompat$FontInfo {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Do not use this function in API 29 or later."
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
