package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzj extends com.google.android.gms.internal.games.zzeg {
    private final com.google.android.gms.games.internal.zzd zzgz;

    <init>(com.google.android.gms.games.internal.zzd):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzj->zzgz:com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.getContext():android.content.Context
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.games.zzeg.<init>(android.os.Looper, int):void
    }
    protected final zzf(java.lang.String, int):void {
        // registers=6, insnsUnits=80, instructions=38, tries=1
        // const-string: "GamesClientImpl"
        // const-string: "Unable to increment event "
        // const-string: " by "
        // const-string: " because the games client is no longer connected"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.games.internal.zzd$zzj->zzgz:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzd$zzj->zzgz:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzd$zzj->zzgz:com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzd$zzj->zzgz:com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.isConnected():boolean
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(java.lang.String, int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.games.internal.zzd, java.lang.SecurityException):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.games.internal.zzd, android.os.RemoteException):void
    }
}
