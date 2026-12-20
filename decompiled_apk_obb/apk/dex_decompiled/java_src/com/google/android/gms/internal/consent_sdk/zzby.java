package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzby {
    public int zza;
    public java.lang.String zzb;
    public java.lang.String zzc;
    public java.lang.String zzd;
    public java.util.List zze;
    public java.util.List zzf;

    public <init>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbu->zzg:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zza:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zze:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zzf:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static zza(android.util.JsonReader):com.google.android.gms.internal.consent_sdk.zzby {
        // registers=5, insnsUnits=296, instructions=131, tries=0
        // const-string: "consent_form_payload"
        // const-string: "request_info_keys"
        // const-string: "actions"
        // const-string: "consent_form_base_url"
        // const-string: "error_message"
        // const-string: "consent_signal"
        // const-string: "args_json"
        // const-string: "action_type"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzby
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbx
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zze:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zze:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbx->zza:int
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbx->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzby->zza:int
        // invoke: com.google.android.gms.internal.consent_sdk.zzby.<init>():void
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endArray():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbx.<init>():void
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbu.zza(android.util.JsonReader):int
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: android.util.JsonReader.endObject():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endArray():void
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbu.zzb(android.util.JsonReader):int
        // invoke: android.util.JsonReader.endObject():void
    }
}
