package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzbqf implements com.google.android.gms.internal.ads.zzbpr {
    private final java.lang.Object zza;
    private final java.util.Map zzb;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzbqf->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbqf->zzb:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final zza(java.lang.Object, java.util.Map):void {
        // registers=8, insnsUnits=223, instructions=118, tries=3
        // const-string: "id"
        // const-string: "fail"
        // const-string: "fail_reason"
        // const-string: "fail_stack"
        // const-string: "result"
        // const-string: "Unknown Fail Reason."
        // const-string: ""
        // const-string: "\n"
        // const-string: "Received result for unexpected method invocation: "
        // const-string: "Result GMSG: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzbqe
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbqf->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbqf->zzb:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbqe.zzb(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbqe.zza(org.json.JSONObject):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzc():boolean
        // invoke: org.json.JSONObject.toString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbqe.zza(org.json.JSONObject):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbqe.zzb(java.lang.String):void
    }
    public final zzb(java.lang.String, com.google.android.gms.internal.ads.zzbqe):void {
        // registers=5, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzbqf->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbqf->zzb:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzc(com.google.android.gms.internal.ads.zzbsw, java.lang.String, org.json.JSONObject):com.google.android.gms.internal.ads.zzfsm {
        // registers=8, insnsUnits=48, instructions=21, tries=1
        // const-string: "id"
        // const-string: "args"
        // type-ref: com.google.android.gms.internal.ads.zzchl
        // type-ref: com.google.android.gms.internal.ads.zzbqd
        // type-ref: org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzchl.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbqd.<init>(com.google.android.gms.internal.ads.zzbqf, com.google.android.gms.internal.ads.zzchl):void
        // invoke: com.google.android.gms.internal.ads.zzbqf.zzb(java.lang.String, com.google.android.gms.internal.ads.zzbqe):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzbsw.zzr(java.lang.String, org.json.JSONObject):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
}
