package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class NotificationsClient extends com.google.android.gms.internal.games.zzs {
    public static final int NOTIFICATION_TYPES_ALL;
    public static final int NOTIFICATION_TYPES_MULTIPLAYER;
    public static final int NOTIFICATION_TYPE_INVITATION;
    public static final int NOTIFICATION_TYPE_LEVEL_UP;
    public static final int NOTIFICATION_TYPE_MATCH_UPDATE;

    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public clear(int):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzao
        // invoke: com.google.android.gms.games.zzao.<init>(com.google.android.gms.games.NotificationsClient, int):void
        // invoke: com.google.android.gms.games.NotificationsClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public clearAll():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.games.NotificationsClient.clear(int):com.google.android.gms.tasks.Task
    }
}
