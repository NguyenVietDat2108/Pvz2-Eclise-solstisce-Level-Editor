package androidx.core.provider;
// SourceFile: FontsContractCompat.java from classes.dex
public class FontsContractCompat$FontFamilyResult {
    public static final int STATUS_OK;
    public static final int STATUS_UNEXPECTED_DATA_PROVIDED;
    public static final int STATUS_WRONG_CERTIFICATES;
    private final androidx.core.provider.FontsContractCompat$FontInfo[] mFonts;
    private final int mStatusCode;

    public <init>(int, androidx.core.provider.FontsContractCompat$FontInfo[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontFamilyResult->mStatusCode:int
        // field-ref: androidx.core.provider.FontsContractCompat$FontFamilyResult->mFonts:androidx.core.provider.FontsContractCompat$FontInfo[]
        // invoke: java.lang.Object.<init>():void
    }
    static create(int, androidx.core.provider.FontsContractCompat$FontInfo[]):androidx.core.provider.FontsContractCompat$FontFamilyResult {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.provider.FontsContractCompat$FontFamilyResult
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.<init>(int, androidx.core.provider.FontsContractCompat$FontInfo[]):void
    }
    public getFonts():androidx.core.provider.FontsContractCompat$FontInfo[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontFamilyResult->mFonts:androidx.core.provider.FontsContractCompat$FontInfo[]
    }
    public getStatusCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontFamilyResult->mStatusCode:int
    }
}
