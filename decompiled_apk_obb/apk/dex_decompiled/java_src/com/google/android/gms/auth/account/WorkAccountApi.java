package com.google.android.gms.auth.account;
// from classes.dex
public  abstract interface WorkAccountApi {
    public abstract addWorkAccount(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract removeWorkAccount(com.google.android.gms.common.api.GoogleApiClient, android.accounts.Account):com.google.android.gms.common.api.PendingResult {
    }
    public abstract setWorkAuthenticatorEnabled(com.google.android.gms.common.api.GoogleApiClient, boolean):void {
    }
    public abstract setWorkAuthenticatorEnabledWithResult(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
    }
}
