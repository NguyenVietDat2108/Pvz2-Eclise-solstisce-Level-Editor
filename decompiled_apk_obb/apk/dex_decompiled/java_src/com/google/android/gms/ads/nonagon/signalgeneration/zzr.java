package com.google.android.gms.ads.nonagon.signalgeneration;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzr implements com.google.android.gms.internal.ads.zzfrz {
    final com.google.android.gms.internal.ads.zzcfk zza;
    final com.google.android.gms.ads.nonagon.signalgeneration.zzv zzb;

    <init>(com.google.android.gms.ads.nonagon.signalgeneration.zzv, com.google.android.gms.internal.ads.zzcfk):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.lang.Throwable):void {
        // registers=5, insnsUnits=57, instructions=28, tries=1
        // const-string: "SignalGeneratorImpl.generateSignals"
        // const-string: "sgf"
        // const-string: "sgf_reason"
        // const-string: "Internal error. "
        // const-string: ""
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzy(com.google.android.gms.ads.nonagon.signalgeneration.zzv, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcfk.zzb(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzb(java.lang.Object):void {
        // registers=11, insnsUnits=326, instructions=159, tries=4
        // const-string: "sgf_reason"
        // const-string: "sgf"
        // const-string: "QueryInfo generation has been disabled."
        // const-string: "rid"
        // const-string: "sgs"
        // const-string: ""
        // const-string: "-1"
        // const-string: "request_id"
        // const-string: "The request ID is empty in request JSON."
        // const-string: "Internal error: request ID is empty in request JSON."
        // const-string: "rid_missing"
        // const-string: "Failed to create JSON object from the request string."
        // const-string: "Internal error for request JSON: "
        // const-string: "request_invalid"
        // type-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzah
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfx:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzah->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfi:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzah->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzah->zzc:android.os.Bundle
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzah->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzah->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zza:com.google.android.gms.internal.ads.zzcfk
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzr->zzb:com.google.android.gms.ads.nonagon.signalgeneration.zzv
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzcfk.zzb(java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcfk.zzc(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzy(com.google.android.gms.ads.nonagon.signalgeneration.zzv, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcfk.zzb(java.lang.String):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzy(com.google.android.gms.ads.nonagon.signalgeneration.zzv, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzd(com.google.android.gms.ads.nonagon.signalgeneration.zzv):com.google.android.gms.ads.nonagon.signalgeneration.zzb
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzb.zzb(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzo(com.google.android.gms.ads.nonagon.signalgeneration.zzv):boolean
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzq(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzq(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.lang.String
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzr(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzn(com.google.android.gms.ads.nonagon.signalgeneration.zzv):boolean
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzp(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzt(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzc(com.google.android.gms.ads.nonagon.signalgeneration.zzv):android.content.Context
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzs(com.google.android.gms.ads.nonagon.signalgeneration.zzv):com.google.android.gms.internal.ads.zzcgz
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzi(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzu(com.google.android.gms.ads.nonagon.signalgeneration.zzv, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzp(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.lang.String
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzt(com.google.android.gms.ads.nonagon.signalgeneration.zzv):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcfk.zzc(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzy(com.google.android.gms.ads.nonagon.signalgeneration.zzv, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcfk.zzb(java.lang.String):void
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzv.zzy(com.google.android.gms.ads.nonagon.signalgeneration.zzv, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
