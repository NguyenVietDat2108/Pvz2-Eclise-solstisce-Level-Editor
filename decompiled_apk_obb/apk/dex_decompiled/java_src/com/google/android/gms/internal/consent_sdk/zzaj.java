package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzaj implements com.google.android.gms.internal.consent_sdk.zzi {
    private final android.app.Application zza;
    private final com.google.android.gms.internal.consent_sdk.zzal zzb;
    private final java.util.concurrent.Executor zzc;

    public <init>(android.app.Application, com.google.android.gms.internal.consent_sdk.zzal, java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zzb:com.google.android.gms.internal.consent_sdk.zzal
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zzc:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zzc:java.util.concurrent.Executor
    }
    public final zza(java.lang.String, org.json.JSONObject):boolean {
        // registers=11, insnsUnits=255, instructions=124, tries=0
        // const-string: "clear"
        // const-string: "UserMessagingPlatform"
        // const-string: "write"
        // const-string: "Writing to storage: ["
        // const-string: "] "
        // const-string: "Failed writing key: "
        // const-string: "keys"
        // const-string: "Action[clear]: empty key at index: "
        // const-string: "Action[clear]: wrong args."
        // type-ref: com.google.android.gms.internal.consent_sdk.zzce
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zzb:com.google.android.gms.internal.consent_sdk.zzal
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zzb:com.google.android.gms.internal.consent_sdk.zzal
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaj->zza:android.app.Application
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.<init>(android.content.Context):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.zza(java.lang.String, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zzd():java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zze():void
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.zza():void
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.HashSet.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzcc.zza(android.content.Context, java.util.Set):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
