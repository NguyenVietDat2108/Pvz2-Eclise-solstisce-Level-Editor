package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbp implements com.google.android.gms.tasks.Continuation {
    private final com.google.android.gms.common.api.internal.ListenerHolder zzds;
    private final com.google.android.gms.games.RealTimeMultiplayerClient zzdt;

    <init>(com.google.android.gms.games.RealTimeMultiplayerClient, com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.zzbp->zzdt:com.google.android.gms.games.RealTimeMultiplayerClient
        // field-ref: com.google.android.gms.games.zzbp->zzds:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: java.lang.Object.<init>():void
    }
    public final then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.zzbp->zzdt:com.google.android.gms.games.RealTimeMultiplayerClient
        // field-ref: com.google.android.gms.games.zzbp->zzds:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):com.google.android.gms.tasks.Task
    }
}
