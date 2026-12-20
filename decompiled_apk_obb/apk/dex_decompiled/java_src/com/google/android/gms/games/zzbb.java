package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbb extends com.google.android.gms.internal.games.zzah {
    private final java.util.List zzdh;
    private final byte[] zzdi;
    private final java.lang.String zzdj;

    <init>(com.google.android.gms.games.RealTimeMultiplayerClient, java.util.List, byte[], java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.zzbb->zzdh:java.util.List
        // field-ref: com.google.android.gms.games.zzbb->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbb->zzdj:java.lang.String
        // invoke: com.google.android.gms.internal.games.zzah.<init>():void
    }
    protected final zza(com.google.android.gms.games.internal.zzd, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=56, instructions=28, tries=0
        // const-string: "Participant IDs must not be null"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.zzbb->zzdh:java.util.List
        // field-ref: com.google.android.gms.games.zzbb->zzdh:java.util.List
        // field-ref: com.google.android.gms.games.zzbb->zzdi:byte[]
        // field-ref: com.google.android.gms.games.zzbb->zzdj:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(byte[], java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.zza(int):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
}
