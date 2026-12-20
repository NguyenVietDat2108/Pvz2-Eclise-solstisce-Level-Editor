package com.google.android.gms.internal.auth;
// from classes2.dex
final class zzo implements com.google.android.gms.auth.account.WorkAccountApi$AddAccountResult {
    private final com.google.android.gms.common.api.Status mStatus;
    private final android.accounts.Account zzk;

    public <init>(com.google.android.gms.common.api.Status, android.accounts.Account):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzo->mStatus:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.auth.zzo->zzk:android.accounts.Account
        // invoke: java.lang.Object.<init>():void
    }
    public final getAccount():android.accounts.Account {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzo->zzk:android.accounts.Account
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzo->mStatus:com.google.android.gms.common.api.Status
    }
}
