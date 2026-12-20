package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LoadMatchesResponse {
    private final com.google.android.gms.games.multiplayer.InvitationBuffer zzqh;
    private final com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer zzqi;
    private final com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer zzqj;
    private final com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer zzqk;

    public <init>(android.os.Bundle):void {
        // registers=5, insnsUnits=73, instructions=39, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.InvitationBuffer
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqh:com.google.android.gms.games.multiplayer.InvitationBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqh:com.google.android.gms.games.multiplayer.InvitationBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqi:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqi:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqj:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqj:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqk:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqk:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.zza(android.os.Bundle, int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.zza(android.os.Bundle, int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.zza(android.os.Bundle, int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.zza(android.os.Bundle, int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    private static zza(android.os.Bundle, int):com.google.android.gms.common.data.DataHolder {
        // registers=4, insnsUnits=64, instructions=35, tries=0
        // const-string: "Unknown match turn status: "
        // const-string: "MatchTurnStatus"
        // const-string: "TURN_STATUS_UNKNOWN"
        // const-string: "TURN_STATUS_COMPLETE"
        // const-string: "TURN_STATUS_THEIR_TURN"
        // const-string: "TURN_STATUS_MY_TURN"
        // const-string: "TURN_STATUS_INVITED"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    public final close():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.release():void
    }
    public final getCompletedMatches():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqk:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
    }
    public final getInvitations():com.google.android.gms.games.multiplayer.InvitationBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqh:com.google.android.gms.games.multiplayer.InvitationBuffer
    }
    public final getMyTurnMatches():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqi:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
    }
    public final getTheirTurnMatches():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqj:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
    }
    public final hasData():boolean {
        // registers=3, insnsUnits=47, instructions=27, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqh:com.google.android.gms.games.multiplayer.InvitationBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqi:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqj:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqk:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.getCount():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.getCount():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.getCount():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.getCount():int
    }
    public final release():void {
        // registers=2, insnsUnits=29, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqh:com.google.android.gms.games.multiplayer.InvitationBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqi:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqj:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse->zzqk:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.release():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.release():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.release():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.release():void
    }
}
