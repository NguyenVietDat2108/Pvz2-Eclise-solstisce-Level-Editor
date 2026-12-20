package androidx.core.provider;
// SourceFile: FontsContractCompat.java from classes.dex
public class FontsContractCompat$FontInfo {
    private final boolean mItalic;
    private final int mResultCode;
    private final int mTtcIndex;
    private final android.net.Uri mUri;
    private final int mWeight;

    public <init>(android.net.Uri, int, int, boolean, int):void {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.net.Uri
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mUri:android.net.Uri
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mTtcIndex:int
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mWeight:int
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mItalic:boolean
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mResultCode:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    static create(android.net.Uri, int, int, boolean, int):androidx.core.provider.FontsContractCompat$FontInfo {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: androidx.core.provider.FontsContractCompat$FontInfo
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.<init>(android.net.Uri, int, int, boolean, int):void
    }
    public getResultCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mResultCode:int
    }
    public getTtcIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mTtcIndex:int
    }
    public getUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mUri:android.net.Uri
    }
    public getWeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mWeight:int
    }
    public isItalic():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontsContractCompat$FontInfo->mItalic:boolean
    }
}
