package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class TurnBasedMatchConfig$Builder {
    int zzpd;
    java.util.ArrayList zzpy;
    android.os.Bundle zzpz;
    int zzql;

    private <init>():void {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpy:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzql:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    <init>(com.google.android.gms.games.multiplayer.turnbased.zza):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder.<init>():void
    }
    public final addInvitedPlayer(java.lang.String):com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpy:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final addInvitedPlayers(java.util.ArrayList):com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpy:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public final build():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.zzb
        // invoke: com.google.android.gms.games.multiplayer.turnbased.zzb.<init>(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder):void
    }
    public final setAutoMatchCriteria(android.os.Bundle):com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpz:android.os.Bundle
    }
    public final setVariant(int):com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // const-string: "Variant must be a positive integer or TurnBasedMatch.MATCH_VARIANT_ANY"
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig$Builder->zzpd:int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
}
