package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbc extends com.google.android.gms.internal.games.zzah {
    private final byte[] zzdi;
    private final java.lang.String zzdj;
    private final java.lang.String zzdk;

    <init>(com.google.android.gms.games.RealTimeMultiplayerClient, byte[], java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.zzbc->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbc->zzdj:java.lang.String
        // field-ref: com.google.android.gms.games.zzbc->zzdk:java.lang.String
        // invoke: com.google.android.gms.internal.games.zzah.<init>():void
    }
    protected final zza(com.google.android.gms.games.internal.zzd, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=8, insnsUnits=43, instructions=23, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.games.zzbc->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbc->zzdj:java.lang.String
        // field-ref: com.google.android.gms.games.zzbc->zzdk:java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(byte[], java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.zza(int):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
}
