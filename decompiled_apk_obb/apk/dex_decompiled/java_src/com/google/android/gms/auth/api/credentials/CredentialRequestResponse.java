package com.google.android.gms.auth.api.credentials;
// from classes.dex
public class CredentialRequestResponse extends com.google.android.gms.common.api.Response {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>():void
    }
    public getCredential():com.google.android.gms.auth.api.credentials.Credential {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialRequestResult
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequestResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequestResult.getCredential():com.google.android.gms.auth.api.credentials.Credential
    }
}
