package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzd extends com.google.android.gms.measurement.internal.zze {
    private final java.util.Map zza;
    private final java.util.Map zzb;
    private long zzc;

    public <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // invoke: com.google.android.gms.measurement.internal.zze.<init>(com.google.android.gms.measurement.internal.zzfv):void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    static zza(com.google.android.gms.measurement.internal.zzd, java.lang.String, long):void {
        // registers=7, insnsUnits=87, instructions=43, tries=0
        // const-string: "Too many ads visible"
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.size():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static zzb(com.google.android.gms.measurement.internal.zzd, java.lang.String, long):void {
        // registers=10, insnsUnits=145, instructions=71, tries=0
        // const-string: "First ad unit exposure time was never set"
        // const-string: "First ad exposure time was never set"
        // const-string: "Call to endAdUnitExposure for unknown ad unit id"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzs():com.google.android.gms.measurement.internal.zzio
        // invoke: com.google.android.gms.measurement.internal.zzio.zzj(boolean):com.google.android.gms.measurement.internal.zzih
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzd.zzi(java.lang.String, long, com.google.android.gms.measurement.internal.zzih):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzd.zzh(long, com.google.android.gms.measurement.internal.zzih):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    static zzc(com.google.android.gms.measurement.internal.zzd, long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzd.zzj(long):void
    }
    private final zzh(long, com.google.android.gms.measurement.internal.zzih):void {
        // registers=7, insnsUnits=72, instructions=35, tries=0
        // const-string: "Not logging ad exposure. No active activity"
        // const-string: "Not logging ad exposure. Less than 1000 ms. exposure"
        // const-string: "_xt"
        // const-string: "am"
        // const-string: "_xa"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzJ(com.google.android.gms.measurement.internal.zzih, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzq():com.google.android.gms.measurement.internal.zzia
        // invoke: com.google.android.gms.measurement.internal.zzia.zzG(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    private final zzi(java.lang.String, long, com.google.android.gms.measurement.internal.zzih):void {
        // registers=8, insnsUnits=77, instructions=37, tries=0
        // const-string: "Not logging ad unit exposure. No active activity"
        // const-string: "Not logging ad unit exposure. Less than 1000 ms. exposure"
        // const-string: "_ai"
        // const-string: "_xt"
        // const-string: "am"
        // const-string: "_xu"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzJ(com.google.android.gms.measurement.internal.zzih, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzq():com.google.android.gms.measurement.internal.zzia
        // invoke: com.google.android.gms.measurement.internal.zzia.zzG(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    private final zzj(long):void {
        // registers=7, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzc:long
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final zzd(java.lang.String, long):void {
        // registers=6, insnsUnits=40, instructions=20, tries=0
        // const-string: "Ad unit id must be a non-empty string"
        // type-ref: com.google.android.gms.measurement.internal.zza
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zza.<init>(com.google.android.gms.measurement.internal.zzd, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    public final zze(java.lang.String, long):void {
        // registers=6, insnsUnits=40, instructions=20, tries=0
        // const-string: "Ad unit id must be a non-empty string"
        // type-ref: com.google.android.gms.measurement.internal.zzb
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzb.<init>(com.google.android.gms.measurement.internal.zzd, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    public final zzf(long):void {
        // registers=8, insnsUnits=70, instructions=35, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zza:java.util.Map
        // field-ref: com.google.android.gms.measurement.internal.zzd->zzc:long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzs():com.google.android.gms.measurement.internal.zzio
        // invoke: com.google.android.gms.measurement.internal.zzio.zzj(boolean):com.google.android.gms.measurement.internal.zzih
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzd.zzi(java.lang.String, long, com.google.android.gms.measurement.internal.zzih):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.measurement.internal.zzd.zzh(long, com.google.android.gms.measurement.internal.zzih):void
        // invoke: com.google.android.gms.measurement.internal.zzd.zzj(long):void
    }
}
