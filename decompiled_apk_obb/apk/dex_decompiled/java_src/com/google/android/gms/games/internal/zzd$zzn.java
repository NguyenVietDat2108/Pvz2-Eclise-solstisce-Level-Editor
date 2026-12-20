package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzn extends com.google.android.gms.games.internal.zzd$zzt {
    <init>(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.internal.zzd$zzt.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    public final onInvitationRemoved(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.zzae
        // invoke: com.google.android.gms.games.internal.zzae.<init>(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd$zzt.zzc(com.google.android.gms.games.internal.zzd$zzaq):void
    }
    public final zzl(com.google.android.gms.common.data.DataHolder):void {
        // registers=3, insnsUnits=45, instructions=23, tries=1
        // type-ref: com.google.android.gms.games.multiplayer.InvitationBuffer
        // type-ref: com.google.android.gms.games.multiplayer.Invitation
        // type-ref: com.google.android.gms.games.multiplayer.Invitation
        // type-ref: com.google.android.gms.games.internal.zzaf
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.getCount():int
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.Invitation.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.release():void
        // invoke: com.google.android.gms.games.internal.zzaf.<init>(com.google.android.gms.games.multiplayer.Invitation):void
        // invoke: com.google.android.gms.games.internal.zzd$zzt.zzc(com.google.android.gms.games.internal.zzd$zzaq):void
        // invoke: com.google.android.gms.games.multiplayer.InvitationBuffer.release():void
    }
}
