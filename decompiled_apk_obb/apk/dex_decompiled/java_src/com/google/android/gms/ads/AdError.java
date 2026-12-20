package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class AdError {
    public static final java.lang.String UNDEFINED_DOMAIN;
    private final int zza;
    private final java.lang.String zzb;
    private final java.lang.String zzc;
    private final com.google.android.gms.ads.AdError zzd;

    public <init>(int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError):void
    }
    public <init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.AdError->zza:int
        // field-ref: com.google.android.gms.ads.AdError->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zzd:com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.<init>():void
    }
    public getCause():com.google.android.gms.ads.AdError {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdError->zzd:com.google.android.gms.ads.AdError
    }
    public getCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdError->zza:int
    }
    public getDomain():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdError->zzc:java.lang.String
    }
    public getMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdError->zzb:java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // const-string: "Error forming toString output."
        // invoke: com.google.android.gms.ads.AdError.zzb():org.json.JSONObject
        // invoke: org.json.JSONObject.toString(int):java.lang.String
    }
    public final zza():com.google.android.gms.internal.ads.zzbcz {
        // registers=15, insnsUnits=36, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbcz
        // type-ref: com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.ads.AdError->zzd:com.google.android.gms.ads.AdError
        // field-ref: com.google.android.gms.ads.AdError->zza:int
        // field-ref: com.google.android.gms.ads.AdError->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zza:int
        // field-ref: com.google.android.gms.ads.AdError->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zzc:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbcz.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.internal.ads.zzbcz, android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzbcz.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.internal.ads.zzbcz, android.os.IBinder):void
    }
    public zzb():org.json.JSONObject {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: "Code"
        // const-string: "Message"
        // const-string: "Domain"
        // const-string: "Cause"
        // const-string: "null"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.android.gms.ads.AdError->zza:int
        // field-ref: com.google.android.gms.ads.AdError->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.AdError->zzd:com.google.android.gms.ads.AdError
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.ads.AdError.zzb():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
