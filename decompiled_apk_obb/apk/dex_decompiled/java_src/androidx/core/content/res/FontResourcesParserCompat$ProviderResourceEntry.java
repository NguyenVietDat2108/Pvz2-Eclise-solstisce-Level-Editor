package androidx.core.content.res;
// SourceFile: FontResourcesParserCompat.java from classes.dex
public final class FontResourcesParserCompat$ProviderResourceEntry implements androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry {
    private final androidx.core.provider.FontRequest mRequest;
    private final int mStrategy;
    private final java.lang.String mSystemFontFamilyName;
    private final int mTimeoutMs;

    public <init>(androidx.core.provider.FontRequest, int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry.<init>(androidx.core.provider.FontRequest, int, int, java.lang.String):void
    }
    public <init>(androidx.core.provider.FontRequest, int, int, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mRequest:androidx.core.provider.FontRequest
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mStrategy:int
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mTimeoutMs:int
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mSystemFontFamilyName:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public getFetchStrategy():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mStrategy:int
    }
    public getRequest():androidx.core.provider.FontRequest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mRequest:androidx.core.provider.FontRequest
    }
    public getSystemFontFamilyName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mSystemFontFamilyName:java.lang.String
    }
    public getTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry->mTimeoutMs:int
    }
}
