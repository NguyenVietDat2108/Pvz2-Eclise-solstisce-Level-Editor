package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GamesCallbackStatusCodes {
    public static final int CLIENT_RECONNECT_REQUIRED;
    public static final int INTERNAL_ERROR;
    public static final int MULTIPLAYER_DISABLED;
    public static final int OK;
    public static final int REAL_TIME_CONNECTION_FAILED;
    public static final int REAL_TIME_MESSAGE_SEND_FAILED;
    public static final int REAL_TIME_ROOM_NOT_JOINED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getStatusCodeString(int):java.lang.String {
        // registers=3, insnsUnits=65, instructions=36, tries=0
        // const-string: "unknown games callback status code: "
        // const-string: "REAL_TIME_MESSAGE_SEND_FAILED"
        // const-string: "REAL_TIME_CONNECTION_FAILED"
        // const-string: "REAL_TIME_ROOM_NOT_JOINED"
        // const-string: "MULTIPLAYER_DISABLED"
        // const-string: "CLIENT_RECONNECT_REQUIRED"
        // const-string: "INTERNAL_ERROR"
        // const-string: "OK"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
