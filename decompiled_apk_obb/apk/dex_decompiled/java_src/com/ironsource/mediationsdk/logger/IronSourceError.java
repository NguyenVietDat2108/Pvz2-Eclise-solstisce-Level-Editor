package com.ironsource.mediationsdk.logger;
// from classes2.dex
public class IronSourceError {
    public static final int AUCTION_ERROR_DECOMPRESSION;
    public static final int AUCTION_ERROR_DECRYPTION;
    public static final int AUCTION_ERROR_EMPTY_WATERFALL;
    public static final int AUCTION_ERROR_NO_CANDIDATES;
    public static final int AUCTION_ERROR_PARSE;
    public static final int AUCTION_ERROR_REQUEST;
    public static final int AUCTION_ERROR_RESPONSE_NOT_200;
    public static final int AUCTION_ERROR_TIMED_OUT;
    public static final int AUCTION_REQUEST_ERROR_MISSING_PARAMS;
    public static final int ERROR_BN_BANNER_CONTAINER_IS_NULL;
    public static final int ERROR_BN_INIT_FAILED_AFTER_LOAD;
    public static final int ERROR_BN_INSTANCE_INIT_ERROR;
    public static final int ERROR_BN_INSTANCE_INIT_TIMEOUT;
    public static final int ERROR_BN_INSTANCE_LOAD_EMPTY_ADAPTER;
    public static final int ERROR_BN_INSTANCE_LOAD_EMPTY_BANNER;
    public static final int ERROR_BN_INSTANCE_LOAD_EMPTY_SERVER_DATA;
    public static final int ERROR_BN_INSTANCE_LOAD_TIMEOUT;
    public static final int ERROR_BN_INSTANCE_RELOAD_TIMEOUT;
    public static final int ERROR_BN_LOAD_AFTER_INIT_FAILED;
    public static final int ERROR_BN_LOAD_AFTER_LONG_INITIATION;
    public static final int ERROR_BN_LOAD_EXCEPTION;
    public static final int ERROR_BN_LOAD_NO_CONFIG;
    public static final int ERROR_BN_LOAD_NO_FILL;
    public static final int ERROR_BN_LOAD_PLACEMENT_CAPPED;
    public static final int ERROR_BN_LOAD_WHILE_LONG_INITIATION;
    public static final int ERROR_BN_RELOAD_SKIP_BACKGROUND;
    public static final int ERROR_BN_RELOAD_SKIP_INVISIBLE;
    public static final int ERROR_BN_UNSUPPORTED_SIZE;
    public static final int ERROR_CAPPED_PER_SESSION;
    public static final int ERROR_CODE_DECRYPT_FAILED;
    public static final int ERROR_CODE_GENERIC;
    public static final int ERROR_CODE_INIT_FAILED;
    public static final int ERROR_CODE_INVALID_KEY_VALUE;
    public static final int ERROR_CODE_KEY_NOT_SET;
    public static final int ERROR_CODE_NO_ADS_TO_SHOW;
    public static final int ERROR_CODE_NO_CONFIGURATION_AVAILABLE;
    public static final int ERROR_CODE_USING_CACHED_CONFIGURATION;
    public static final int ERROR_DO_BN_LOAD_ALREADY_IN_PROGRESS;
    public static final int ERROR_DO_BN_LOAD_DURING_SHOW;
    public static final int ERROR_DO_BN_LOAD_MISSING_ACTIVITY;
    public static final int ERROR_DO_IS_CALL_LOAD_BEFORE_SHOW;
    public static final int ERROR_DO_IS_LOAD_ALREADY_IN_PROGRESS;
    public static final int ERROR_DO_IS_LOAD_MISSING_ACTIVITY;
    public static final int ERROR_DO_IS_LOAD_TIMED_OUT;
    public static final int ERROR_DO_RV_CALL_LOAD_BEFORE_SHOW;
    public static final int ERROR_DO_RV_LOAD_ALREADY_IN_PROGRESS;
    public static final int ERROR_DO_RV_LOAD_DURING_SHOW;
    public static final int ERROR_DO_RV_LOAD_MISSING_ACTIVITY;
    public static final int ERROR_DO_RV_LOAD_TIMED_OUT;
    public static final int ERROR_IS_ALL_SMASHES_SESSION_CAPPED;
    public static final int ERROR_IS_EMPTY_DEFAULT_PLACEMENT;
    public static final int ERROR_IS_INIT_EXCEPTION;
    public static final int ERROR_IS_LOAD_DURING_SHOW;
    public static final int ERROR_IS_LOAD_FAILED_NO_CANDIDATES;
    public static final int ERROR_IS_LOAD_NO_FILL;
    public static final int ERROR_IS_SHOW_CALLED_DURING_SHOW;
    public static final int ERROR_IS_SHOW_EXCEPTION;
    public static final int ERROR_LOAD_FAILED_TIMEOUT;
    public static final int ERROR_NON_EXISTENT_INSTANCE;
    public static final int ERROR_NO_INTERNET_CONNECTION;
    public static final int ERROR_REACHED_CAP_LIMIT_PER_PLACEMENT;
    public static final int ERROR_RV_ALL_SMASHES_SESSION_CAPPED;
    public static final int ERROR_RV_EMPTY_DEFAULT_PLACEMENT;
    public static final int ERROR_RV_EXPIRED_ADS;
    public static final int ERROR_RV_INIT_EXCEPTION;
    public static final int ERROR_RV_INIT_FAILED_TIMEOUT;
    public static final int ERROR_RV_LOAD_DURING_LOAD;
    public static final int ERROR_RV_LOAD_DURING_SHOW;
    public static final int ERROR_RV_LOAD_FAILED_NO_CANDIDATES;
    public static final int ERROR_RV_LOAD_FAIL_DUE_TO_INIT;
    public static final int ERROR_RV_LOAD_FAIL_UNEXPECTED;
    public static final int ERROR_RV_LOAD_FAIL_WRONG_AUCTION_ID;
    public static final int ERROR_RV_LOAD_NO_FILL;
    public static final int ERROR_RV_LOAD_SUCCESS_UNEXPECTED;
    public static final int ERROR_RV_LOAD_SUCCESS_WRONG_AUCTION_ID;
    public static final int ERROR_RV_LOAD_UNEXPECTED_CALLBACK;
    public static final int ERROR_RV_SHOW_CALLED_DURING_SHOW;
    public static final int ERROR_RV_SHOW_CALLED_WRONG_STATE;
    public static final int ERROR_RV_SHOW_EXCEPTION;
    public static final int ERROR_SESSION_KEY_ENCRYPTION_FAILURE;
    public static final int INIT_ERROR_NO_ADAPTERS_LOADED;
    private java.lang.String a;
    private int b;

    public <init>(int, java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceError->b:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceError->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceError->b:int
    }
    public getErrorMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceError->a:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "errorCode:"
        // const-string: ", errorMessage:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceError->b:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceError->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
