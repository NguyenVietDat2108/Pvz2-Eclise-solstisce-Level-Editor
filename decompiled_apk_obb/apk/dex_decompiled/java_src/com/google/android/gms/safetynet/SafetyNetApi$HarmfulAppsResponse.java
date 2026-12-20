package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class SafetyNetApi$HarmfulAppsResponse extends com.google.android.gms.common.api.Response {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>():void
    }
    public getHarmfulAppsList():java.util.List {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult.getHarmfulAppsList():java.util.List
    }
    public getHoursSinceLastScanWithHarmfulApp():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult.getHoursSinceLastScanWithHarmfulApp():int
    }
    public getLastScanTimeMs():long {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResult.getLastScanTimeMs():long
    }
}
