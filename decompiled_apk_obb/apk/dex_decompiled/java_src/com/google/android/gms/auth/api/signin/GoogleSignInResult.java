package com.google.android.gms.auth.api.signin;
// from classes.dex
public class GoogleSignInResult implements com.google.android.gms.common.api.Result {
    private com.google.android.gms.common.api.Status mStatus;
    private com.google.android.gms.auth.api.signin.GoogleSignInAccount zzaz;

    public <init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult->zzaz:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult->mStatus:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public getSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult->zzaz:com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult->mStatus:com.google.android.gms.common.api.Status
    }
    public isSuccess():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult->mStatus:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
    }
}
