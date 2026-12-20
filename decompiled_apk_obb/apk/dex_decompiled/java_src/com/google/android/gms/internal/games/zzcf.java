package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
final class zzcf implements com.google.android.gms.games.request.Requests$LoadRequestsResult {
    private final com.google.android.gms.common.api.Status zzbd;

    <init>(com.google.android.gms.internal.games.zzcc, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.games.zzcf->zzbd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getRequests(int):com.google.android.gms.games.request.GameRequestBuffer {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.request.GameRequestBuffer
        // field-ref: com.google.android.gms.internal.games.zzcf->zzbd:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.data.DataHolder.empty(int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.request.GameRequestBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzcf->zzbd:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
