package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
final class zzdk implements com.google.android.gms.games.multiplayer.turnbased.TurnBasedMultiplayer$CancelMatchResult {
    private final com.google.android.gms.common.api.Status zzbd;
    private final com.google.android.gms.internal.games.zzdl zzlf;

    <init>(com.google.android.gms.internal.games.zzdl, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzdk->zzlf:com.google.android.gms.internal.games.zzdl
        // field-ref: com.google.android.gms.internal.games.zzdk->zzbd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getMatchId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzdk->zzlf:com.google.android.gms.internal.games.zzdl
        // invoke: com.google.android.gms.internal.games.zzdl.zza(com.google.android.gms.internal.games.zzdl):java.lang.String
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzdk->zzbd:com.google.android.gms.common.api.Status
    }
}
