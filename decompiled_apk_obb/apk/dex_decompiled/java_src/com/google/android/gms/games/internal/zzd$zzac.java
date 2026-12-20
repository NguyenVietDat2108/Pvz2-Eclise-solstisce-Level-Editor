package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzac implements com.google.android.gms.games.multiplayer.turnbased.TurnBasedMultiplayer$LoadMatchesResult {
    private final com.google.android.gms.common.api.Status zzhl;
    private final com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse zzid;

    <init>(com.google.android.gms.common.api.Status, android.os.Bundle):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse
        // field-ref: com.google.android.gms.games.internal.zzd$zzac->zzhl:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.games.internal.zzd$zzac->zzid:com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.<init>(android.os.Bundle):void
    }
    public final getMatches():com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzac->zzid:com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzac->zzhl:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzac->zzid:com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse
        // invoke: com.google.android.gms.games.multiplayer.turnbased.LoadMatchesResponse.release():void
    }
}
