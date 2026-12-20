package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbe extends com.google.android.gms.internal.games.zzah {
    private final byte[] zzdi;
    private final java.lang.String zzdj;

    <init>(com.google.android.gms.games.RealTimeMultiplayerClient, byte[], java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.zzbe->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbe->zzdj:java.lang.String
        // invoke: com.google.android.gms.internal.games.zzah.<init>():void
    }
    protected final zza(com.google.android.gms.games.internal.zzd, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.games.zzbe->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbe->zzdj:java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.zza(byte[], java.lang.String):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.zza(int):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
}
