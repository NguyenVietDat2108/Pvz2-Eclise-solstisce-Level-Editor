package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public final class AccountTransferStatusCodes extends com.google.android.gms.common.api.CommonStatusCodes {
    public static final int CHALLENGE_NOT_ALLOWED;
    public static final int INVALID_REQUEST;
    public static final int NOT_ALLOWED_SECURITY;
    public static final int NO_DATA_AVAILABLE;
    public static final int SESSION_INACTIVE;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.<init>():void
    }
    public static getStatusCodeString(int):java.lang.String {
        // registers=1, insnsUnits=38, instructions=15, tries=0
        // const-string: "SESSION_INACTIVE"
        // const-string: "CHALLENGE_NOT_ALLOWED"
        // const-string: "INVALID_REQUEST"
        // const-string: "NO_DATA_AVAILABLE"
        // const-string: "NOT_ALLOWED_SECURITY"
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.getStatusCodeString(int):java.lang.String
    }
}
