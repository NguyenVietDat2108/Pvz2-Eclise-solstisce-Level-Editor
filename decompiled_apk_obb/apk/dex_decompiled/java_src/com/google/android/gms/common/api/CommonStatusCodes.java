package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class CommonStatusCodes {
    public static final int API_NOT_CONNECTED;
    public static final int CANCELED;
    public static final int CONNECTION_SUSPENDED_DURING_CALL;
    public static final int DEVELOPER_ERROR;
    public static final int ERROR;
    public static final int INTERNAL_ERROR;
    public static final int INTERRUPTED;
    public static final int INVALID_ACCOUNT;
    public static final int NETWORK_ERROR;
    public static final int RECONNECTION_TIMED_OUT;
    public static final int RECONNECTION_TIMED_OUT_DURING_UPDATE;
    public static final int REMOTE_EXCEPTION;
    public static final int RESOLUTION_REQUIRED;
    public static final int SERVICE_DISABLED;
    public static final int SERVICE_VERSION_UPDATE_REQUIRED;
    public static final int SIGN_IN_REQUIRED;
    public static final int SUCCESS;
    public static final int SUCCESS_CACHE;
    public static final int TIMEOUT;

    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getStatusCodeString(int):java.lang.String {
        // registers=3, insnsUnits=136, instructions=51, tries=0
        // const-string: "unknown status code: "
        // const-string: "RECONNECTION_TIMED_OUT"
        // const-string: "RECONNECTION_TIMED_OUT_DURING_UPDATE"
        // const-string: "CONNECTION_SUSPENDED_DURING_CALL"
        // const-string: "REMOTE_EXCEPTION"
        // const-string: "DEAD_CLIENT"
        // const-string: "API_NOT_CONNECTED"
        // const-string: "CANCELED"
        // const-string: "TIMEOUT"
        // const-string: "INTERRUPTED"
        // const-string: "ERROR"
        // const-string: "DEVELOPER_ERROR"
        // const-string: "INTERNAL_ERROR"
        // const-string: "NETWORK_ERROR"
        // const-string: "RESOLUTION_REQUIRED"
        // const-string: "INVALID_ACCOUNT"
        // const-string: "SIGN_IN_REQUIRED"
        // const-string: "SERVICE_DISABLED"
        // const-string: "SERVICE_VERSION_UPDATE_REQUIRED"
        // const-string: "SUCCESS"
        // const-string: "SUCCESS_CACHE"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
