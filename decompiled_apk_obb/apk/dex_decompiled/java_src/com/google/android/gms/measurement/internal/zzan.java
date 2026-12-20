package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzan extends com.google.android.gms.measurement.internal.zzgp {
    private long zza;
    private java.lang.String zzb;
    private android.accounts.AccountManager zzc;
    private java.lang.Boolean zzd;
    private long zze;

    <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzgp.<init>(com.google.android.gms.measurement.internal.zzfv):void
    }
    final zza():long {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
    }
    public final zzb():long {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzan->zza:long
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
    }
    public final zzc():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzb:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
    }
    final zzd():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
    }
    final zze():boolean {
        // registers=10, insnsUnits=187, instructions=99, tries=1
        // const-string: "com.google"
        // const-string: "android.permission.GET_ACCOUNTS"
        // const-string: "Permission error checking for dasher/unicorn accounts"
        // const-string: "service_HOSTED"
        // const-string: "service_uca"
        // const-string: "Exception checking account types"
        // type-ref: java.lang.String[]
        // type-ref: android.accounts.Account[]
        // type-ref: java.lang.String[]
        // type-ref: android.accounts.Account[]
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzc:android.accounts.AccountManager
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzc:android.accounts.AccountManager
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzc:android.accounts.AccountManager
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzc:android.accounts.AccountManager
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzan->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzd:java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: androidx.core.content.ContextCompat.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzm():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.accounts.AccountManager.get(android.content.Context):android.accounts.AccountManager
        // invoke: android.accounts.AccountManager.getAccountsByTypeAndFeatures(java.lang.String, java.lang.String[], android.accounts.AccountManagerCallback, android.os.Handler):android.accounts.AccountManagerFuture
        // invoke: android.accounts.AccountManagerFuture.getResult():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.accounts.AccountManager.getAccountsByTypeAndFeatures(java.lang.String, java.lang.String[], android.accounts.AccountManagerCallback, android.os.Handler):android.accounts.AccountManagerFuture
        // invoke: android.accounts.AccountManagerFuture.getResult():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzh():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    protected final zzf():boolean {
        // registers=6, insnsUnits=95, instructions=48, tries=0
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.measurement.internal.zzan->zza:long
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.google.android.gms.measurement.internal.zzan->zzb:java.lang.String
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
