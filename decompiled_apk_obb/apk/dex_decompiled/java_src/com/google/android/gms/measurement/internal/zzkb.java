package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzkb {
    protected long zza;
    protected long zzb;
    final com.google.android.gms.measurement.internal.zzkd zzc;
    private final com.google.android.gms.measurement.internal.zzam zzd;

    public <init>(com.google.android.gms.measurement.internal.zzkd):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzka
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzkd->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzd:com.google.android.gms.measurement.internal.zzam
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzb:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzka.<init>(com.google.android.gms.measurement.internal.zzkb, com.google.android.gms.measurement.internal.zzgq):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    final zza():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzd:com.google.android.gms.measurement.internal.zzam
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzb:long
        // invoke: com.google.android.gms.measurement.internal.zzam.zzb():void
    }
    final zzb(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzd:com.google.android.gms.measurement.internal.zzam
        // invoke: com.google.android.gms.measurement.internal.zzam.zzb():void
    }
    final zzc(long):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzd:com.google.android.gms.measurement.internal.zzam
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzb:long
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzam.zzb():void
    }
    public final zzd(boolean, boolean, long):boolean {
        // registers=10, insnsUnits=269, instructions=131, tries=0
        // const-string: "Screen exposed for less than 1000 ms. Event not sent. time"
        // const-string: "Recording user engagement, ms"
        // const-string: "_et"
        // const-string: "_fr"
        // const-string: "auto"
        // const-string: "_e"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzai:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzkd->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzj:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzj:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzT:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzT:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzc:com.google.android.gms.measurement.internal.zzkd
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zza:long
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzd:com.google.android.gms.measurement.internal.zzam
        // field-ref: com.google.android.gms.measurement.internal.zzkb->zzd:com.google.android.gms.measurement.internal.zzam
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzf.zza():void
        // invoke: com.google.android.gms.internal.measurement.zzod.zzc():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzJ():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.measurement.internal.zzew.zzb(long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.measurement.internal.zzew.zzb(long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzu():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzs():com.google.android.gms.measurement.internal.zzio
        // invoke: com.google.android.gms.measurement.internal.zzio.zzj(boolean):com.google.android.gms.measurement.internal.zzih
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzJ(com.google.android.gms.measurement.internal.zzih, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzq():com.google.android.gms.measurement.internal.zzia
        // invoke: com.google.android.gms.measurement.internal.zzia.zzG(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.measurement.internal.zzam.zzb():void
        // invoke: com.google.android.gms.measurement.internal.zzam.zzd(long):void
    }
}
