package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzao {
    final java.lang.String zza;
    final java.lang.String zzb;
    final java.lang.String zzc;
    final long zzd;
    final long zze;
    final com.google.android.gms.measurement.internal.zzar zzf;

    <init>(com.google.android.gms.measurement.internal.zzfv, java.lang.String, java.lang.String, java.lang.String, long, long, android.os.Bundle):void {
        // registers=12, insnsUnits=172, instructions=83, tries=0
        // const-string: "Event created with reverse previous/current timestamps. appId"
        // const-string: "Param name can't be null"
        // const-string: "Param value can't be null"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.measurement.internal.zzar
        // type-ref: com.google.android.gms.measurement.internal.zzar
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzao->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzao->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzf:com.google.android.gms.measurement.internal.zzar
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzA(java.lang.String, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzj():com.google.android.gms.measurement.internal.zzeg
        // invoke: com.google.android.gms.measurement.internal.zzeg.zze(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzN(android.os.Bundle, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzar.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzar.<init>(android.os.Bundle):void
    }
    private <init>(com.google.android.gms.measurement.internal.zzfv, java.lang.String, java.lang.String, java.lang.String, long, long, com.google.android.gms.measurement.internal.zzar):void {
        // registers=12, insnsUnits=64, instructions=31, tries=0
        // const-string: "Event created with reverse previous/current timestamps. appId, name"
        // field-ref: com.google.android.gms.measurement.internal.zzao->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzao->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzf:com.google.android.gms.measurement.internal.zzar
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=73, instructions=34, tries=0
        // const-string: "Event{appId='"
        // const-string: "', name='"
        // const-string: "', params="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzao->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzf:com.google.android.gms.measurement.internal.zzar
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    final zza(com.google.android.gms.measurement.internal.zzfv, long):com.google.android.gms.measurement.internal.zzao {
        // registers=15, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzao
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzao->zzf:com.google.android.gms.measurement.internal.zzar
        // invoke: com.google.android.gms.measurement.internal.zzao.<init>(com.google.android.gms.measurement.internal.zzfv, java.lang.String, java.lang.String, java.lang.String, long, long, com.google.android.gms.measurement.internal.zzar):void
    }
}
