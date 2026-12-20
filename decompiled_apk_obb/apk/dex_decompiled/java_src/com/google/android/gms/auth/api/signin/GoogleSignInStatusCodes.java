package com.google.android.gms.auth.api.signin;
// from classes.dex
public final class GoogleSignInStatusCodes extends com.google.android.gms.common.api.CommonStatusCodes {
    public static final int SIGN_IN_CANCELLED;
    public static final int SIGN_IN_CURRENTLY_IN_PROGRESS;
    public static final int SIGN_IN_FAILED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.<init>():void
    }
    public static getStatusCodeString(int):java.lang.String {
        // registers=1, insnsUnits=28, instructions=11, tries=0
        // const-string: "Sign-in in progress"
        // const-string: "Sign in action cancelled"
        // const-string: "A non-recoverable sign in failure occurred"
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.getStatusCodeString(int):java.lang.String
    }
}
