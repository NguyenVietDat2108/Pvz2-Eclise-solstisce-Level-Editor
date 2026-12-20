package com.google.android.gms.internal.auth;
// from classes.dex
public final class zzax implements com.google.android.gms.auth.api.proxy.ProxyApi$SpatulaHeaderResult {
    private com.google.android.gms.common.api.Status mStatus;
    private java.lang.String zzci;

    public <init>(com.google.android.gms.common.api.Status):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.auth.zzax->mStatus:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzax->zzci:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.auth.zzax->mStatus:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final getSpatulaHeader():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzax->zzci:java.lang.String
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzax->mStatus:com.google.android.gms.common.api.Status
    }
}
