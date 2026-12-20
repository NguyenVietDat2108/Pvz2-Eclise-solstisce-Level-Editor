package com.google.android.gms.internal.plus;
// from classes2.dex
public final class zze implements com.google.android.gms.plus.Account {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final clearDefaultAccount(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.plus.Plus.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.plus.internal.zzh
        // invoke: com.google.android.gms.plus.internal.zzh.zza():void
    }
    public final getAccountName(com.google.android.gms.common.api.GoogleApiClient):java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.plus.Plus.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.plus.internal.zzh
        // invoke: com.google.android.gms.plus.internal.zzh.getAccountName():java.lang.String
    }
    public final revokeAccessAndDisconnect(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzf
        // invoke: com.google.android.gms.internal.plus.zzf.<init>(com.google.android.gms.internal.plus.zze, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
