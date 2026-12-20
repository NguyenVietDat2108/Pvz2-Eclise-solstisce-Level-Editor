package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
final class zzhh implements com.google.android.gms.internal.measurement.zzhe {
    private static com.google.android.gms.internal.measurement.zzhh zza;
    private final android.content.Context zzb;
    private final android.database.ContentObserver zzc;

    private <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzc:android.database.ContentObserver
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzhg
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzc:android.database.ContentObserver
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zza:android.net.Uri
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzhg.<init>(com.google.android.gms.internal.measurement.zzhh, android.os.Handler):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
    }
    static zza(android.content.Context):com.google.android.gms.internal.measurement.zzhh {
        // registers=3, insnsUnits=35, instructions=20, tries=1
        // const-string: "com.google.android.providers.gsf.permission.READ_GSERVICES"
        // type-ref: com.google.android.gms.internal.measurement.zzhh
        // type-ref: com.google.android.gms.internal.measurement.zzhh
        // type-ref: com.google.android.gms.internal.measurement.zzhh
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zza:com.google.android.gms.internal.measurement.zzhh
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zza:com.google.android.gms.internal.measurement.zzhh
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zza:com.google.android.gms.internal.measurement.zzhh
        // invoke: androidx.core.content.PermissionChecker.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzhh.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.measurement.zzhh.<init>():void
    }
    static zze():void {
        // registers=3, insnsUnits=34, instructions=20, tries=1
        // type-ref: com.google.android.gms.internal.measurement.zzhh
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zza:com.google.android.gms.internal.measurement.zzhh
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzc:android.database.ContentObserver
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zza:com.google.android.gms.internal.measurement.zzhh
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzc:android.database.ContentObserver
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zza:com.google.android.gms.internal.measurement.zzhh
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.unregisterContentObserver(android.database.ContentObserver):void
    }
    public final zzb(java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzhh.zzc(java.lang.String):java.lang.String
    }
    public final zzc(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=51, instructions=29, tries=1
        // const-string: "Unable to read GServices for: "
        // const-string: "GservicesLoader"
        // type-ref: com.google.android.gms.internal.measurement.zzhf
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.measurement.zzhf.<init>(com.google.android.gms.internal.measurement.zzhh, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzhc.zza(com.google.android.gms.internal.measurement.zzhd):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    final zzd(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzhh->zzb:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: com.google.android.gms.internal.measurement.zzgv.zza(android.content.ContentResolver, java.lang.String, java.lang.String):java.lang.String
    }
}
