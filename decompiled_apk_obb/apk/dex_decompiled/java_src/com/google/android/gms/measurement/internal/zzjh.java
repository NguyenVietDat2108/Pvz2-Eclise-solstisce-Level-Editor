package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzjh implements java.lang.Runnable {
    final java.util.concurrent.atomic.AtomicReference zza;
    final java.lang.String zzb;
    final java.lang.String zzc;
    final com.google.android.gms.measurement.internal.zzp zzd;
    final boolean zze;
    final com.google.android.gms.measurement.internal.zzjo zzf;

    <init>(com.google.android.gms.measurement.internal.zzjo, java.util.concurrent.atomic.AtomicReference, java.lang.String, java.lang.String, java.lang.String, com.google.android.gms.measurement.internal.zzp, boolean):void {
        // registers=8, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzf:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzd:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zze:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=9, insnsUnits=151, instructions=79, tries=6
        // const-string: "(legacy) Failed to get user properties; not connected to service"
        // const-string: "(legacy) Failed to get user properties; remote exception"
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzf:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzf:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzd:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zze:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzd:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zze:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzf:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzf:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.measurement.internal.zzjh->zza:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzh(com.google.android.gms.measurement.internal.zzjo):com.google.android.gms.measurement.internal.zzeb
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.Object.notify():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzeb.zzh(java.lang.String, java.lang.String, boolean, com.google.android.gms.measurement.internal.zzp):java.util.List
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzeb.zzi(java.lang.String, java.lang.String, java.lang.String, boolean):java.util.List
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzp(com.google.android.gms.measurement.internal.zzjo):void
        // invoke: java.lang.Object.notify():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.Object.notify():void
    }
}
