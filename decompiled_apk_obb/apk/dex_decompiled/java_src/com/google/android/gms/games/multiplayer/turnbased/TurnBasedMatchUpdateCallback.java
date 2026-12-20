package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public abstract class TurnBasedMatchUpdateCallback implements com.google.android.gms.games.multiplayer.turnbased.OnTurnBasedMatchUpdateReceivedListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract onTurnBasedMatchReceived(com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch):void {
    }
    public abstract onTurnBasedMatchRemoved(java.lang.String):void {
    }
}
