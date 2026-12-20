package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface RealTimeMultiplayer {
    public static final int REAL_TIME_MESSAGE_FAILED;

    public abstract create(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
    }
    public abstract declineInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract dismissInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int):android.content.Intent {
    }
    public abstract getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int, boolean):android.content.Intent {
    }
    public abstract getWaitingRoomIntent(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.Room, int):android.content.Intent {
    }
    public abstract join(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
    }
    public abstract leave(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RoomUpdateListener, java.lang.String):void {
    }
    public abstract sendReliableMessage(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.realtime.RealTimeMultiplayer$ReliableMessageSentCallback, byte[], java.lang.String, java.lang.String):int {
    }
    public abstract sendUnreliableMessage(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String, java.lang.String):int {
    }
    public abstract sendUnreliableMessage(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String, java.util.List):int {
    }
    public abstract sendUnreliableMessageToOthers(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):int {
    }
}
