package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbr extends com.google.android.gms.internal.games.zzah {
    private final byte[] zzdi;
    private final java.lang.String zzdj;
    private final java.lang.String zzdk;
    private final com.google.android.gms.common.api.internal.ListenerHolder zzdv;

    <init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.zzbr->zzdv:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.zzbr->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbr->zzdj:java.lang.String
        // field-ref: com.google.android.gms.games.zzbr->zzdk:java.lang.String
        // invoke: com.google.android.gms.internal.games.zzah.<init>():void
    }
    protected final zza(com.google.android.gms.games.internal.zzd, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=7, insnsUnits=41, instructions=21, tries=0
        // field-ref: com.google.android.gms.games.zzbr->zzdv:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.games.zzbr->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbr->zzdj:java.lang.String
        // field-ref: com.google.android.gms.games.zzbr->zzdk:java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.zza(int):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
