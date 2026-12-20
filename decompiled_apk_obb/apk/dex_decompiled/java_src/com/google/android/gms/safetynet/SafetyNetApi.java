package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public  abstract interface SafetyNetApi {
    public abstract attest(com.google.android.gms.common.api.GoogleApiClient, byte[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract enableVerifyApps(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract isVerifyAppsEnabled(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract isVerifyAppsEnabled(android.content.Context):boolean {
    }
    public abstract listHarmfulApps(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract lookupUri(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, int[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract lookupUri(com.google.android.gms.common.api.GoogleApiClient, java.util.List, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract verifyWithRecaptcha(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
}
