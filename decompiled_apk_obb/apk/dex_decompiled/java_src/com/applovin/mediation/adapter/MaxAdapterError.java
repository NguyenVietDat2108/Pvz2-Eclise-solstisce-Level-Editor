package com.applovin.mediation.adapter;
// from classes.dex
public class MaxAdapterError extends com.applovin.impl.mediation.MaxErrorImpl {
    public static final com.applovin.mediation.adapter.MaxAdapterError AD_EXPIRED;
    public static final com.applovin.mediation.adapter.MaxAdapterError AD_FREQUENCY_CAPPED;
    public static final com.applovin.mediation.adapter.MaxAdapterError AD_NOT_READY;
    public static final com.applovin.mediation.adapter.MaxAdapterError BAD_REQUEST;
    public static final int ERROR_CODE_AD_EXPIRED;
    public static final int ERROR_CODE_AD_FREQUENCY_CAPPED;
    public static final int ERROR_CODE_AD_NOT_READY;
    public static final int ERROR_CODE_BAD_REQUEST;
    public static final int ERROR_CODE_INTERNAL_ERROR;
    public static final int ERROR_CODE_INVALID_CONFIGURATION;
    public static final int ERROR_CODE_INVALID_LOAD_STATE;
    public static final int ERROR_CODE_NOT_INITIALIZED;
    public static final int ERROR_CODE_NO_CONNECTION;
    public static final int ERROR_CODE_NO_FILL;
    public static final int ERROR_CODE_REWARD_ERROR;
    public static final int ERROR_CODE_SERVER_ERROR;
    public static final int ERROR_CODE_SIGNAL_COLLECTION_NOT_SUPPORTED;
    public static final int ERROR_CODE_SIGNAL_COLLECTION_TIMEOUT;
    public static final int ERROR_CODE_TIMEOUT;
    public static final int ERROR_CODE_UNSPECIFIED;
    public static final int ERROR_CODE_WEBVIEW_ERROR;
    public static final com.applovin.mediation.adapter.MaxAdapterError INTERNAL_ERROR;
    public static final com.applovin.mediation.adapter.MaxAdapterError INVALID_CONFIGURATION;
    public static final com.applovin.mediation.adapter.MaxAdapterError INVALID_LOAD_STATE;
    public static final com.applovin.mediation.adapter.MaxAdapterError NOT_INITIALIZED;
    public static final com.applovin.mediation.adapter.MaxAdapterError NO_CONNECTION;
    public static final com.applovin.mediation.adapter.MaxAdapterError NO_FILL;
    public static final com.applovin.mediation.adapter.MaxAdapterError REWARD_ERROR;
    public static final com.applovin.mediation.adapter.MaxAdapterError SERVER_ERROR;
    public static final com.applovin.mediation.adapter.MaxAdapterError SIGNAL_COLLECTION_NOT_SUPPORTED;
    public static final com.applovin.mediation.adapter.MaxAdapterError SIGNAL_COLLECTION_TIMEOUT;
    public static final com.applovin.mediation.adapter.MaxAdapterError TIMEOUT;
    public static final com.applovin.mediation.adapter.MaxAdapterError UNSPECIFIED;
    public static final com.applovin.mediation.adapter.MaxAdapterError WEBVIEW_ERROR;
    private final int thirdPartySdkErrorCode;
    private final java.lang.String thirdPartySdkErrorMessage;

    static <clinit>():void {
        // registers=3, insnsUnits=188, instructions=86, tries=0
        // const-string: "No Fill"
        // const-string: "Unspecified Error"
        // const-string: "Invalid Load State"
        // const-string: "Invalid Configuration"
        // const-string: "Bad Request"
        // const-string: "Not Initialized"
        // const-string: "Ad Not Ready"
        // const-string: "Request Timed Out"
        // const-string: "No Connection"
        // const-string: "Server Error"
        // const-string: "Internal Error"
        // const-string: "Signal Collection Timed Out"
        // const-string: "Signal Collection Not Supported"
        // const-string: "WebView Error"
        // const-string: "Ad Expired"
        // const-string: "Ad Frequency Capped"
        // const-string: "Reward Error"
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->NO_FILL:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->UNSPECIFIED:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->INVALID_LOAD_STATE:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->INVALID_CONFIGURATION:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->BAD_REQUEST:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->NOT_INITIALIZED:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->AD_NOT_READY:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->TIMEOUT:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->NO_CONNECTION:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->SERVER_ERROR:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->INTERNAL_ERROR:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->SIGNAL_COLLECTION_TIMEOUT:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->SIGNAL_COLLECTION_NOT_SUPPORTED:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->WEBVIEW_ERROR:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->AD_EXPIRED:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->AD_FREQUENCY_CAPPED:com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->REWARD_ERROR:com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String, int, java.lang.String):void
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String, int, java.lang.String):void
    }
    public <init>(int, java.lang.String):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String, int, java.lang.String):void
    }
    public <init>(int, java.lang.String, int, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->thirdPartySdkErrorCode:int
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->thirdPartySdkErrorMessage:java.lang.String
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.emptyIfNull(java.lang.String):java.lang.String
    }
    public <init>(com.applovin.mediation.adapter.MaxAdapterError, int, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.getErrorCode():int
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.getErrorMessage():java.lang.String
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String, int, java.lang.String):void
    }
    public getThirdPartySdkErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->thirdPartySdkErrorCode:int
    }
    public getThirdPartySdkErrorMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->thirdPartySdkErrorMessage:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=64, instructions=27, tries=0
        // const-string: "MaxAdapterError{errorCode="
        // const-string: ", errorMessage=\""
        // const-string: "\", thirdPartySdkErrorCode="
        // const-string: ", thirdPartySdkErrorMessage=\""
        // const-string: "\""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->thirdPartySdkErrorCode:int
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->thirdPartySdkErrorMessage:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.getErrorCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
