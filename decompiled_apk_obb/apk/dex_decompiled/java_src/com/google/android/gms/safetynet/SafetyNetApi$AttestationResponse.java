package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class SafetyNetApi$AttestationResponse extends com.google.android.gms.common.api.Response {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>():void
    }
    public getJwsResult():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$AttestationResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$AttestationResult.getJwsResult():java.lang.String
    }
}
