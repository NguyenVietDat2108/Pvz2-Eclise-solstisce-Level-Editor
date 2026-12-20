package com.facebook.ads;
// SourceFile: AdError.java from classes.dex
public class AdError {
    public static final com.facebook.ads.AdError AD_ASSETS_UNSUPPORTED_TYPE_ERROR;
    public static final int AD_ASSETS_UNSUPPORTED_TYPE_ERROR_CODE;
    public static final com.facebook.ads.AdError AD_PRESENTATION_ERROR;
    public static final int AD_PRESENTATION_ERROR_CODE;
    public static final int API_NOT_SUPPORTED;
    public static final com.facebook.ads.AdError BROKEN_MEDIA_ERROR;
    public static final int BROKEN_MEDIA_ERROR_CODE;
    public static final com.facebook.ads.AdError CACHE_ERROR;
    public static final int CACHE_ERROR_CODE;
    public static final int CLEAR_TEXT_SUPPORT_NOT_ALLOWED;
    public static final int ICONVIEW_MISSING_ERROR_CODE;
    public static final int INCORRECT_STATE_ERROR;
    public static final com.facebook.ads.AdError INTERNAL_ERROR;
    public static final int INTERNAL_ERROR_2003;
    public static final int INTERNAL_ERROR_2004;
    public static final int INTERNAL_ERROR_2006;
    public static final int INTERNAL_ERROR_CODE;
    public static final int INTERSTITIAL_AD_TIMEOUT;
    public static final int LOAD_CALLED_WHILE_SHOWING_AD;
    public static final com.facebook.ads.AdError LOAD_TOO_FREQUENTLY;
    public static final int LOAD_TOO_FREQUENTLY_ERROR_CODE;
    public static final com.facebook.ads.AdError MEDIATION_ERROR;
    public static final int MEDIATION_ERROR_CODE;
    public static final int MEDIAVIEW_MISSING_ERROR_CODE;
    public static final int MISSING_DEPENDENCIES_ERROR;
    public static final int NATIVE_AD_IS_NOT_LOADED;
    public static final com.facebook.ads.AdError NETWORK_ERROR;
    public static final int NETWORK_ERROR_CODE;
    public static final com.facebook.ads.AdError NO_FILL;
    public static final int NO_FILL_ERROR_CODE;
    public static final int REMOTE_ADS_SERVICE_ERROR;
    public static final com.facebook.ads.AdError SERVER_ERROR;
    public static final int SERVER_ERROR_CODE;
    public static final com.facebook.ads.AdError SHOW_CALLED_BEFORE_LOAD_ERROR;
    public static final int SHOW_CALLED_BEFORE_LOAD_ERROR_CODE;
    private final int errorCode;
    private final java.lang.String errorMessage;

    static <clinit>():void {
        // registers=3, insnsUnits=122, instructions=56, tries=0
        // const-string: "Network Error"
        // const-string: "No Fill"
        // const-string: "Ad was re-loaded too frequently"
        // const-string: "Server Error"
        // const-string: "Internal Error"
        // const-string: "Cache Error"
        // const-string: "Ad could not be presented"
        // const-string: "Mediation Error"
        // const-string: "Native ad failed to load its media"
        // const-string: "unsupported type of ad assets"
        // const-string: "Ad not loaded. First call loadAd() and wait for onAdLoaded() to be invoked before executing show()"
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // type-ref: com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->NETWORK_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->NO_FILL:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->LOAD_TOO_FREQUENTLY:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->SERVER_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->INTERNAL_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->CACHE_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->AD_PRESENTATION_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->MEDIATION_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->BROKEN_MEDIA_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->AD_ASSETS_UNSUPPORTED_TYPE_ERROR:com.facebook.ads.AdError
        // field-ref: com.facebook.ads.AdError->SHOW_CALLED_BEFORE_LOAD_ERROR:com.facebook.ads.AdError
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
    }
    public <init>(int, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "unknown error"
        // field-ref: com.facebook.ads.AdError->errorCode:int
        // field-ref: com.facebook.ads.AdError->errorMessage:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static internalError(int):com.facebook.ads.AdError {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // const-string: "Internal error %d"
        // type-ref: com.facebook.ads.AdError
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.AdError->errorCode:int
    }
    public getErrorMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.AdError->errorMessage:java.lang.String
    }
}
