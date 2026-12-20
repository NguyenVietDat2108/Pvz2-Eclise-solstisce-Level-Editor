package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzfe {
    private final com.google.android.gms.measurement.internal.zzfe$zza zza;

    public <init>(com.google.android.gms.measurement.internal.zzfe$zza):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfe->zza:com.google.android.gms.measurement.internal.zzfe$zza
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final zza(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=92, instructions=44, tries=0
        // const-string: "Receiver called with null intent"
        // const-string: "Local receiver got"
        // const-string: "com.google.android.gms.measurement.UPLOAD"
        // const-string: "com.google.android.gms.measurement.AppMeasurementService"
        // const-string: "Starting wakeful intent."
        // const-string: "com.android.vending.INSTALL_REFERRER"
        // const-string: "Install Referrer Broadcasts are deprecated"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.measurement.internal.zzfe->zza:com.google.android.gms.measurement.internal.zzfe$zza
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzp(android.content.Context, com.google.android.gms.internal.measurement.zzcl, java.lang.Long):com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaw():com.google.android.gms.measurement.internal.zzaa
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClassName(android.content.Context, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfe$zza.doStartService(android.content.Context, android.content.Intent):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
}
