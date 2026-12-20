package com.google.android.gms.internal.auth;
// from classes2.dex
final class zzaw implements com.google.android.gms.auth.api.proxy.ProxyApi$ProxyResult {
    private com.google.android.gms.common.api.Status mStatus;
    private com.google.android.gms.auth.api.proxy.ProxyResponse zzch;

    public <init>(com.google.android.gms.auth.api.proxy.ProxyResponse):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzaw->zzch:com.google.android.gms.auth.api.proxy.ProxyResponse
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.auth.zzaw->mStatus:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.android.gms.common.api.Status):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzaw->mStatus:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getResponse():com.google.android.gms.auth.api.proxy.ProxyResponse {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzaw->zzch:com.google.android.gms.auth.api.proxy.ProxyResponse
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzaw->mStatus:com.google.android.gms.common.api.Status
    }
}
