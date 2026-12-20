package androidx.core.provider;
// SourceFile: FontsContractCompat.java from classes.dex
public class FontsContractCompat$FontRequestCallback {
    public static final int FAIL_REASON_FONT_LOAD_ERROR;
    public static final int FAIL_REASON_FONT_NOT_FOUND;
    public static final int FAIL_REASON_FONT_UNAVAILABLE;
    public static final int FAIL_REASON_MALFORMED_QUERY;
    public static final int FAIL_REASON_PROVIDER_NOT_FOUND;
    public static final int FAIL_REASON_SECURITY_VIOLATION;
    public static final int FAIL_REASON_WRONG_CERTIFICATES;
    public static final int RESULT_OK;
    static final int RESULT_SUCCESS;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onTypefaceRequestFailed(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onTypefaceRetrieved(android.graphics.Typeface):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
