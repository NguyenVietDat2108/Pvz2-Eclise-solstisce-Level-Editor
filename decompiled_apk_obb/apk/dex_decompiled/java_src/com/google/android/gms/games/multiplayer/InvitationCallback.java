package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public abstract class InvitationCallback implements com.google.android.gms.games.multiplayer.OnInvitationReceivedListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract onInvitationReceived(com.google.android.gms.games.multiplayer.Invitation):void {
    }
    public abstract onInvitationRemoved(java.lang.String):void {
    }
}
