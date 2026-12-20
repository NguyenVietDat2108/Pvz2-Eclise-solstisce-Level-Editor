package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class SafetyNetApi$VerifyAppsUserResponse extends com.google.android.gms.common.api.Response {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>():void
    }
    public isVerifyAppsEnabled():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResult.isVerifyAppsEnabled():boolean
    }
}
