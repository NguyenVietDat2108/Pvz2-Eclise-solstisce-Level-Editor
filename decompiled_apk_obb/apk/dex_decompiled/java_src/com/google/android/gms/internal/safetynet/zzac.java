package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class zzac implements com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResult {
    private com.google.android.gms.common.api.Status zza;
    private final com.google.android.gms.safetynet.SafeBrowsingData zzb;
    private java.lang.String zzc;
    private long zzd;
    private byte[] zze;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.safetynet.SafeBrowsingData):void {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzb:com.google.android.gms.safetynet.SafeBrowsingData
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzd:long
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zze:byte[]
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zza:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.getMetadata():java.lang.String
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.getLastUpdateTimeMs():long
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.getState():byte[]
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
    }
    public final getDetectedThreats():java.util.List {
        // registers=6, insnsUnits=53, instructions=26, tries=2
        // const-string: "matches"
        // const-string: "threat_type"
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONObject
        // type-ref: com.google.android.gms.safetynet.SafeBrowsingThreat
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzc:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.safetynet.SafeBrowsingThreat.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final getLastUpdateTimeMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzd:long
    }
    public final getMetadata():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zzc:java.lang.String
    }
    public final getState():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zze:byte[]
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.safetynet.zzac->zza:com.google.android.gms.common.api.Status
    }
}
