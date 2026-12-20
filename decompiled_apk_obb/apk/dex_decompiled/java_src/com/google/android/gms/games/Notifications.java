package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Notifications {
    public static final int NOTIFICATION_TYPES_ALL;
    public static final int NOTIFICATION_TYPES_MULTIPLAYER;
    public static final int NOTIFICATION_TYPE_INVITATION;
    public static final int NOTIFICATION_TYPE_LEVEL_UP;
    public static final int NOTIFICATION_TYPE_MATCH_UPDATE;
    public static final int NOTIFICATION_TYPE_QUEST;
    public static final int NOTIFICATION_TYPE_REQUEST;

    public abstract clear(com.google.android.gms.common.api.GoogleApiClient, int):void {
    }
    public abstract clearAll(com.google.android.gms.common.api.GoogleApiClient):void {
    }
}
