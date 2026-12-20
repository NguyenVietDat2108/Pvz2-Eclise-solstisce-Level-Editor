package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzbm implements com.google.android.gms.games.quest.Quests {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final accept(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbp
        // invoke: com.google.android.gms.internal.games.zzbp.<init>(com.google.android.gms.internal.games.zzbm, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final claim(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbo
        // invoke: com.google.android.gms.internal.games.zzbo.<init>(com.google.android.gms.internal.games.zzbm, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final getQuestIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):android.content.Intent {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzd(java.lang.String):android.content.Intent
    }
    public final getQuestsIntent(com.google.android.gms.common.api.GoogleApiClient, int[]):android.content.Intent {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(int[]):android.content.Intent
    }
    public final load(com.google.android.gms.common.api.GoogleApiClient, int[], int, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbr
        // invoke: com.google.android.gms.internal.games.zzbr.<init>(com.google.android.gms.internal.games.zzbm, com.google.android.gms.common.api.GoogleApiClient, int[], int, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadByIds(com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbq
        // invoke: com.google.android.gms.internal.games.zzbq.<init>(com.google.android.gms.internal.games.zzbm, com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final registerQuestUpdateListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.quest.QuestUpdateListener):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zze(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    public final showStateChangedPopup(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zze(java.lang.String):void
    }
    public final unregisterQuestUpdateListener(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbj():void
    }
}
