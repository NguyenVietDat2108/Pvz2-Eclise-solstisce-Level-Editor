package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GamesClientStatusCodes extends com.google.android.gms.common.api.CommonStatusCodes {
    public static final int ACHIEVEMENT_NOT_INCREMENTAL;
    public static final int ACHIEVEMENT_UNKNOWN;
    public static final int ACHIEVEMENT_UNLOCKED;
    public static final int ACHIEVEMENT_UNLOCK_FAILURE;
    public static final int APP_MISCONFIGURED;
    public static final int GAME_NOT_FOUND;
    public static final int INVALID_REAL_TIME_ROOM_ID;
    public static final int LICENSE_CHECK_FAILED;
    public static final int MATCH_ERROR_ALREADY_REMATCHED;
    public static final int MATCH_ERROR_INACTIVE_MATCH;
    public static final int MATCH_ERROR_INVALID_MATCH_RESULTS;
    public static final int MATCH_ERROR_INVALID_MATCH_STATE;
    public static final int MATCH_ERROR_INVALID_PARTICIPANT_STATE;
    public static final int MATCH_ERROR_LOCALLY_MODIFIED;
    public static final int MATCH_ERROR_OUT_OF_DATE_VERSION;
    public static final int MATCH_NOT_FOUND;
    public static final int MULTIPLAYER_DISABLED;
    public static final int MULTIPLAYER_ERROR_CREATION_NOT_ALLOWED;
    public static final int MULTIPLAYER_ERROR_INVALID_MULTIPLAYER_TYPE;
    public static final int MULTIPLAYER_ERROR_INVALID_OPERATION;
    public static final int MULTIPLAYER_ERROR_NOT_TRUSTED_TESTER;
    public static final int NETWORK_ERROR_NO_DATA;
    public static final int NETWORK_ERROR_OPERATION_FAILED;
    public static final int OPERATION_IN_FLIGHT;
    public static final int PARTICIPANT_NOT_CONNECTED;
    public static final int REAL_TIME_CONNECTION_FAILED;
    public static final int REAL_TIME_INACTIVE_ROOM;
    public static final int REAL_TIME_MESSAGE_SEND_FAILED;
    public static final int REAL_TIME_ROOM_NOT_JOINED;
    public static final int SNAPSHOT_COMMIT_FAILED;
    public static final int SNAPSHOT_CONFLICT_MISSING;
    public static final int SNAPSHOT_CONTENTS_UNAVAILABLE;
    public static final int SNAPSHOT_CREATION_FAILED;
    public static final int SNAPSHOT_FOLDER_UNAVAILABLE;
    public static final int SNAPSHOT_NOT_FOUND;
    public static final int VIDEO_ALREADY_CAPTURING;
    public static final int VIDEO_NOT_ACTIVE;
    public static final int VIDEO_OUT_OF_DISK_SPACE;
    public static final int VIDEO_PERMISSION_ERROR;
    public static final int VIDEO_STORAGE_ERROR;
    public static final int VIDEO_UNEXPECTED_CAPTURE_ERROR;
    public static final int VIDEO_UNSUPPORTED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.<init>():void
    }
    public static getStatusCodeString(int):java.lang.String {
        // registers=2, insnsUnits=494, instructions=164, tries=0
        // const-string: "QUEST_NOT_STARTED"
        // const-string: "QUEST_NO_LONGER_AVAILABLE"
        // const-string: "MILESTONE_CLAIM_FAILED"
        // const-string: "MILESTONE_CLAIMED_PREVIOUSLY"
        // const-string: "OPERATION_IN_FLIGHT"
        // const-string: "REAL_TIME_SERVICE_NOT_CONNECTED"
        // const-string: "REAL_TIME_INACTIVE_ROOM"
        // const-string: "REAL_TIME_ROOM_NOT_JOINED"
        // const-string: "PARTICIPANT_NOT_CONNECTED"
        // const-string: "INVALID_REAL_TIME_ROOM_ID"
        // const-string: "REAL_TIME_MESSAGE_SEND_FAILED"
        // const-string: "REAL_TIME_CONNECTION_FAILED"
        // const-string: "MATCH_ERROR_LOCALLY_MODIFIED"
        // const-string: "MATCH_NOT_FOUND"
        // const-string: "MATCH_ERROR_ALREADY_REMATCHED"
        // const-string: "MATCH_ERROR_INVALID_MATCH_RESULTS"
        // const-string: "MATCH_ERROR_OUT_OF_DATE_VERSION"
        // const-string: "MATCH_ERROR_INVALID_MATCH_STATE"
        // const-string: "MATCH_ERROR_INACTIVE_MATCH"
        // const-string: "MATCH_ERROR_INVALID_PARTICIPANT_STATE"
        // const-string: "MULTIPLAYER_ERROR_INVALID_OPERATION"
        // const-string: "MULTIPLAYER_DISABLED"
        // const-string: "MULTIPLAYER_ERROR_INVALID_MULTIPLAYER_TYPE"
        // const-string: "MULTIPLAYER_ERROR_NOT_TRUSTED_TESTER"
        // const-string: "MULTIPLAYER_ERROR_CREATION_NOT_ALLOWED"
        // const-string: "SNAPSHOT_CONFLICT_MISSING"
        // const-string: "SNAPSHOT_FOLDER_UNAVAILABLE"
        // const-string: "SNAPSHOT_CONFLICT"
        // const-string: "SNAPSHOT_COMMIT_FAILED"
        // const-string: "SNAPSHOT_CONTENTS_UNAVAILABLE"
        // const-string: "SNAPSHOT_CREATION_FAILED"
        // const-string: "SNAPSHOT_NOT_FOUND"
        // const-string: "ACHIEVEMENT_UNLOCKED"
        // const-string: "ACHIEVEMENT_NOT_INCREMENTAL"
        // const-string: "ACHIEVEMENT_UNKNOWN"
        // const-string: "ACHIEVEMENT_UNLOCK_FAILURE"
        // const-string: "REQUEST_TOO_MANY_RECIPIENTS"
        // const-string: "REQUEST_UPDATE_TOTAL_FAILURE"
        // const-string: "REQUEST_UPDATE_PARTIAL_SUCCESS"
        // const-string: "AUTH_ERROR_ACCOUNT_UNICORN"
        // const-string: "AUTH_ERROR_ACCOUNT_NOT_USABLE"
        // const-string: "AUTH_ERROR_API_ACCESS_DENIED"
        // const-string: "AUTH_ERROR_UNREGISTERED_CLIENT_ID"
        // const-string: "AUTH_ERROR_USER_RECOVERABLE"
        // const-string: "AUTH_ERROR_HARD"
        // const-string: "CLIENT_HIDDEN"
        // const-string: "CLIENT_EMPTY"
        // const-string: "CLIENT_LOADING"
        // const-string: "VIDEO_CAPTURE_OVERLAY_VISIBLE"
        // const-string: "VIDEO_MISSING_OVERLAY_PERMISSION"
        // const-string: "CAPTURE_ALREADY_PAUSED"
        // const-string: "VIDEO_CAPTURE_VIDEO_PERMISSION_REQUIRED"
        // const-string: "VIDEO_RELEASE_TIMEOUT"
        // const-string: "VIDEO_SCREEN_OFF"
        // const-string: "VIDEO_NO_CAMERA"
        // const-string: "VIDEO_NO_MIC"
        // const-string: "VIDEO_OUT_OF_DISK_SPACE"
        // const-string: "VIDEO_ALREADY_CAPTURING"
        // const-string: "VIDEO_UNEXPECTED_CAPTURE_ERROR"
        // const-string: "VIDEO_STORAGE_ERROR"
        // const-string: "VIDEO_PERMISSION_ERROR"
        // const-string: "VIDEO_UNSUPPORTED"
        // const-string: "VIDEO_NOT_ACTIVE"
        // const-string: "RESOLVE_STALE_OR_NO_DATA"
        // const-string: "GAME_NOT_FOUND"
        // const-string: "APP_MISCONFIGURED"
        // const-string: "LICENSE_CHECK_FAILED"
        // const-string: "NETWORK_ERROR_OPERATION_FAILED"
        // const-string: "NETWORK_ERROR_OPERATION_DEFERRED"
        // const-string: "NETWORK_ERROR_NO_DATA"
        // const-string: "NETWORK_ERROR_STALE_DATA"
        // const-string: "CLIENT_RECONNECT_REQUIRED"
        // const-string: "PLAYER_LEVEL_UP"
        // const-string: "PLAYER_OOB_REQUIRED"
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.getStatusCodeString(int):java.lang.String
    }
    public static zza(int):com.google.android.gms.common.api.Status {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.getStatusCodeString(int):java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
    public static zzb(int):int {
        // registers=2, insnsUnits=494, instructions=178, tries=0
    }
    public static zzb(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Status {
        // registers=5, insnsUnits=88, instructions=34, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.zzb(int):int
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.games.GamesStatusCodes.getStatusString(int):java.lang.String
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Status.getResolution():android.app.PendingIntent
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.getStatusCodeString(int):java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.getResolution():android.app.PendingIntent
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String, android.app.PendingIntent):void
    }
}
