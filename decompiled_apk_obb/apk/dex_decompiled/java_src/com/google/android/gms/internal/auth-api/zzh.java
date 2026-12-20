package com.google.android.gms.internal.auth-api;
// from classes2.dex
public final class zzh implements com.google.android.gms.auth.api.credentials.CredentialRequestResult {
    private final com.google.android.gms.common.api.Status mStatus;
    private final com.google.android.gms.auth.api.credentials.Credential zzal;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.auth.api.credentials.Credential):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.auth-api.zzh->mStatus:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.auth-api.zzh->zzal:com.google.android.gms.auth.api.credentials.Credential
        // invoke: java.lang.Object.<init>():void
    }
    public static zzd(com.google.android.gms.common.api.Status):com.google.android.gms.internal.auth-api.zzh {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.auth-api.zzh
        // invoke: com.google.android.gms.internal.auth-api.zzh.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.auth.api.credentials.Credential):void
    }
    public final getCredential():com.google.android.gms.auth.api.credentials.Credential {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth-api.zzh->zzal:com.google.android.gms.auth.api.credentials.Credential
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth-api.zzh->mStatus:com.google.android.gms.common.api.Status
    }
}
