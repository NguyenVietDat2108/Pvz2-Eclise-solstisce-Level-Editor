package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
final class zzds implements com.google.android.gms.games.multiplayer.turnbased.TurnBasedMultiplayer$LoadMatchesResult {
    private final com.google.android.gms.common.api.Status zzbd;

    <init>(com.google.android.gms.internal.games.zzdt, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.games.zzds->zzbd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getMatches():com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.<init>(android.os.Bundle):void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzds->zzbd:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
