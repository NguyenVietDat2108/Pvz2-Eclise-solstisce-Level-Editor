package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzcy implements com.google.android.gms.games.multiplayer.turnbased.TurnBasedMultiplayer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final acceptInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdc
        // invoke: com.google.android.gms.internal.games.zzdc.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final cancelMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdj
        // invoke: com.google.android.gms.internal.games.zzdj.<init>(com.google.android.gms.internal.games.zzcy, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final createMatch(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdb
        // invoke: com.google.android.gms.internal.games.zzdb.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final declineInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zze(java.lang.String, int):void
    }
    public final dismissInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzc(java.lang.String, int):void
    }
    public final dismissMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzc(java.lang.String):void
    }
    public final finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.games.zzcy.finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult
    }
    public final finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.util.List):com.google.android.gms.common.api.PendingResult {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult[]
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.games.zzcy.finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult
    }
    public final finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzde
        // invoke: com.google.android.gms.internal.games.zzde.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final getInboxIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbd():android.content.Intent
    }
    public final getMaxMatchDataSize(com.google.android.gms.common.api.GoogleApiClient):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbu():int
    }
    public final getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int):android.content.Intent {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(int, int, boolean):android.content.Intent
    }
    public final getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int, boolean):android.content.Intent {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(int, int, boolean):android.content.Intent
    }
    public final leaveMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdh
        // invoke: com.google.android.gms.internal.games.zzdh.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final leaveMatchDuringTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdg
        // invoke: com.google.android.gms.internal.games.zzdg.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzda
        // invoke: com.google.android.gms.internal.games.zzda.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadMatchesByStatus(com.google.android.gms.common.api.GoogleApiClient, int, int[]):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdi
        // invoke: com.google.android.gms.internal.games.zzdi.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, int, int[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadMatchesByStatus(com.google.android.gms.common.api.GoogleApiClient, int[]):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.games.zzcy.loadMatchesByStatus(com.google.android.gms.common.api.GoogleApiClient, int, int[]):com.google.android.gms.common.api.PendingResult
    }
    public final registerMatchUpdateListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.turnbased.OnTurnBasedMatchUpdateReceivedListener):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zzd(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    public final rematch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdd
        // invoke: com.google.android.gms.internal.games.zzdd.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzcy.takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult
    }
    public final takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, java.util.List):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=27, instructions=18, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult[]
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.games.zzcy.takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult
    }
    public final takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult {
        // registers=14, insnsUnits=17, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdf
        // invoke: com.google.android.gms.internal.games.zzdf.<init>(com.google.android.gms.internal.games.zzcy, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final unregisterMatchUpdateListener(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbi():void
    }
}
