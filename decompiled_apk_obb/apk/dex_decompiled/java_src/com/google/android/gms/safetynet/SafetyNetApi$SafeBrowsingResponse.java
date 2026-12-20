package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class SafetyNetApi$SafeBrowsingResponse extends com.google.android.gms.common.api.Response {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>():void
    }
    public getDetectedThreats():java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult.getDetectedThreats():java.util.List
    }
    public getLastUpdateTimeMs():long {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult.getLastUpdateTimeMs():long
    }
    public getMetadata():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult.getMetadata():java.lang.String
    }
    public getState():byte[] {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult.getState():byte[]
    }
}
