package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzce {
    private final android.content.Context zza;
    private final java.util.Map zzb;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zza:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzce, java.lang.String):android.content.SharedPreferences$Editor {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.zza(java.lang.String):android.content.SharedPreferences$Editor
    }
    private final zza(java.lang.String):android.content.SharedPreferences$Editor {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: android.content.SharedPreferences$Editor
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zzb:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zza():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.content.SharedPreferences$Editor
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zzb:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zza(java.lang.String, java.lang.Object):boolean {
        // registers=7, insnsUnits=110, instructions=57, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzce->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzcc.zza(android.content.Context, java.lang.String):com.google.android.gms.internal.consent_sdk.zzcb
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.zza(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: java.lang.Double.floatValue():float
        // invoke: android.content.SharedPreferences$Editor.putFloat(java.lang.String, float):android.content.SharedPreferences$Editor
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.content.SharedPreferences$Editor.putFloat(java.lang.String, float):android.content.SharedPreferences$Editor
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
    }
}
