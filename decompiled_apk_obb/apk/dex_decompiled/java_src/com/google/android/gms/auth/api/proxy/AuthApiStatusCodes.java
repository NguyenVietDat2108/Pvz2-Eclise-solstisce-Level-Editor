package com.google.android.gms.auth.api.proxy;
// from classes.dex
public class AuthApiStatusCodes extends com.google.android.gms.common.api.CommonStatusCodes {
    public static final int AUTH_API_ACCESS_FORBIDDEN;
    public static final int AUTH_API_CLIENT_ERROR;
    public static final int AUTH_API_INVALID_CREDENTIALS;
    public static final int AUTH_API_SERVER_ERROR;
    public static final int AUTH_APP_CERT_ERROR;
    public static final int AUTH_TOKEN_ERROR;
    public static final int AUTH_URL_RESOLUTION;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.<init>():void
    }
    public static getStatusCodeString(int):java.lang.String {
        // registers=1, insnsUnits=48, instructions=19, tries=0
        // const-string: "AUTH_APP_CERT_ERROR"
        // const-string: "AUTH_URL_RESOLUTION"
        // const-string: "AUTH_TOKEN_ERROR"
        // const-string: "AUTH_API_SERVER_ERROR"
        // const-string: "AUTH_API_CLIENT_ERROR"
        // const-string: "AUTH_API_ACCESS_FORBIDDEN"
        // const-string: "AUTH_API_INVALID_CREDENTIALS"
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.getStatusCodeString(int):java.lang.String
    }
}
