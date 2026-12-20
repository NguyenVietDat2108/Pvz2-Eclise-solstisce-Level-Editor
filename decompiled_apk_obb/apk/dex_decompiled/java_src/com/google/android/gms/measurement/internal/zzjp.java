package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzjp extends com.google.android.gms.measurement.internal.zzki {
    public final com.google.android.gms.measurement.internal.zzew zza;
    public final com.google.android.gms.measurement.internal.zzew zzb;
    public final com.google.android.gms.measurement.internal.zzew zzc;
    public final com.google.android.gms.measurement.internal.zzew zzd;
    public final com.google.android.gms.measurement.internal.zzew zze;
    private java.lang.String zzg;
    private boolean zzh;
    private long zzi;

    <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=6, insnsUnits=96, instructions=43, tries=0
        // const-string: "last_delete_stale"
        // const-string: "backoff"
        // const-string: "last_upload"
        // const-string: "last_upload_attempt"
        // const-string: "midnight_offset"
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zza:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzb:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzc:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzd:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zze:com.google.android.gms.measurement.internal.zzew
        // invoke: com.google.android.gms.measurement.internal.zzki.<init>(com.google.android.gms.measurement.internal.zzks):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzm():com.google.android.gms.measurement.internal.zzfa
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
    }
    final zza(java.lang.String):android.util.Pair {
        // registers=9, insnsUnits=120, instructions=61, tries=1
        // const-string: ""
        // const-string: "Unable to get advertising id"
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzg:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzi:long
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzh:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zza:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzi:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzg:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzg:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzh:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzg:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzg:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjp->zzh:boolean
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzi(java.lang.String, com.google.android.gms.measurement.internal.zzdx):long
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.setShouldSkipGmsCoreVersionCheck(boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzc():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.setShouldSkipGmsCoreVersionCheck(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    protected final zzb():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    final zzd(java.lang.String, com.google.android.gms.measurement.internal.zzag):android.util.Pair {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // const-string: ""
        // type-ref: android.util.Pair
        // invoke: com.google.android.gms.measurement.internal.zzag.zzj():boolean
        // invoke: com.google.android.gms.measurement.internal.zzjp.zza(java.lang.String):android.util.Pair
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    final zzf(java.lang.String):java.lang.String {
        // registers=7, insnsUnits=47, instructions=25, tries=0
        // const-string: "%032X"
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.math.BigInteger
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzjp.zza(java.lang.String):android.util.Pair
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzE():java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
}
