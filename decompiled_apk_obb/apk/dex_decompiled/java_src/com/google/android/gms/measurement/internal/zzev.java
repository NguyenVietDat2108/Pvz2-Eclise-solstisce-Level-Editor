package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzev {
    final com.google.android.gms.measurement.internal.zzfa zza;
    private final java.lang.String zzb;
    private final android.os.Bundle zzc;
    private android.os.Bundle zzd;

    public <init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "default_event_parameters"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzc:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.<init>():void
    }
    public final zza():android.os.Bundle {
        // registers=12, insnsUnits=215, instructions=113, tries=4
        // const-string: "n"
        // const-string: "t"
        // const-string: "s"
        // const-string: "l"
        // const-string: "d"
        // const-string: "v"
        // const-string: "Unrecognized persisted bundle type. Type"
        // const-string: "Error reading value from SharedPreferences. Value dropped"
        // const-string: "Error loading bundle from SharedPreferences. Values will be lost"
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONArray
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzc:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzd:android.os.Bundle
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    public final zzb(android.os.Bundle):void {
        // registers=10, insnsUnits=171, instructions=82, tries=2
        // const-string: "n"
        // const-string: "v"
        // const-string: "t"
        // const-string: "s"
        // const-string: "l"
        // const-string: "d"
        // const-string: "Cannot serialize bundle value to SharedPreferences. Type"
        // const-string: "Cannot serialize bundle value to SharedPreferences"
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzev->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzev->zzd:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.os.Bundle.size():int
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: org.json.JSONArray.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
