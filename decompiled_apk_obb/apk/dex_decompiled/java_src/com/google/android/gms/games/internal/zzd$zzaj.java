package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzaj extends com.google.android.gms.games.internal.zzd$zzt {
    <init>(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.internal.zzd$zzt.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    public final onTurnBasedMatchRemoved(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.zzah
        // invoke: com.google.android.gms.games.internal.zzah.<init>(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd$zzt.zzc(com.google.android.gms.games.internal.zzd$zzaq):void
    }
    public final zzr(com.google.android.gms.common.data.DataHolder):void {
        // registers=3, insnsUnits=45, instructions=23, tries=1
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // type-ref: com.google.android.gms.games.internal.zzag
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.getCount():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.release():void
        // invoke: com.google.android.gms.games.internal.zzag.<init>(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):void
        // invoke: com.google.android.gms.games.internal.zzd$zzt.zzc(com.google.android.gms.games.internal.zzd$zzaq):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchBuffer.release():void
    }
}
