package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzal {
    private final android.app.Application zza;
    private final android.content.SharedPreferences zzb;
    private final java.util.Set zzc;

    <init>(android.app.Application):void {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // const-string: "__GOOGLE_FUNDING_CHOICE_SDK_INTERNAL__"
        // const-string: "written_values"
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzc:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: android.app.Application.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: android.content.SharedPreferences.getStringSet(java.lang.String, java.util.Set):java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public final zza():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "consent_status"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
    public final zza(int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "consent_status"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zza(java.util.Set):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "stored_info"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putStringSet(java.lang.String, java.util.Set):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zzb():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "consent_type"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
    public final zzb(int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "consent_type"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zzc():java.util.Set {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "stored_info"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: android.content.SharedPreferences.getStringSet(java.lang.String, java.util.Set):java.util.Set
    }
    public final zzd():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzc:java.util.Set
    }
    public final zze():void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "written_values"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzc:java.util.Set
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putStringSet(java.lang.String, java.util.Set):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zzf():void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // const-string: "stored_info"
        // const-string: "consent_status"
        // const-string: "consent_type"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.consent_sdk.zzal->zzb:android.content.SharedPreferences
        // invoke: com.google.android.gms.internal.consent_sdk.zzcc.zza(android.content.Context, java.util.Set):void
        // invoke: java.util.Set.clear():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
