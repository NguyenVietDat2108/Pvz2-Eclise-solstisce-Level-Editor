package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzd extends com.google.android.gms.games.multiplayer.realtime.RoomConfig {
    private final java.lang.String zzoy;
    private final int zzpd;
    private final com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener zzpr;
    private final com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener zzps;
    private final com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener zzpt;
    private final com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback zzpu;
    private final com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback zzpv;
    private final com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener zzpw;
    private final android.os.Bundle zzpz;
    private final com.google.android.gms.games.multiplayer.realtime.zzg zzqe;
    private final java.lang.String[] zzqf;

    <init>(com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder):void {
        // registers=7, insnsUnits=78, instructions=39, tries=0
        // const-string: "Must specify a message listener"
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzg
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpr:com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpr:com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzps:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzps:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpt:com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpt:com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpw:com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpw:com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzqe:com.google.android.gms.games.multiplayer.realtime.zzg
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzqe:com.google.android.gms.games.multiplayer.realtime.zzg
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpx:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzoy:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpd:int
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpz:android.os.Bundle
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpy:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RoomConfig$Builder->zzpy:java.util.ArrayList
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzqf:java.lang.String[]
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.<init>():void
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzg.<init>(com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback, com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback, com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public final getAutoMatchCriteria():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpz:android.os.Bundle
    }
    public final getInvitationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzoy:java.lang.String
    }
    public final getInvitedPlayerIds():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzqf:java.lang.String[]
    }
    public final getMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpt:com.google.android.gms.games.multiplayer.realtime.RealTimeMessageReceivedListener
    }
    public final getOnMessageReceivedListener():com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpw:com.google.android.gms.games.multiplayer.realtime.OnRealTimeMessageReceivedListener
    }
    public final getRoomStatusUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpv:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateCallback
    }
    public final getRoomStatusUpdateListener():com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzps:com.google.android.gms.games.multiplayer.realtime.RoomStatusUpdateListener
    }
    public final getRoomUpdateCallback():com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpu:com.google.android.gms.games.multiplayer.realtime.RoomUpdateCallback
    }
    public final getRoomUpdateListener():com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpr:com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener
    }
    public final getVariant():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzpd:int
    }
    public final zzdo():com.google.android.gms.games.multiplayer.realtime.zzh {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.zzd->zzqe:com.google.android.gms.games.multiplayer.realtime.zzg
    }
}
