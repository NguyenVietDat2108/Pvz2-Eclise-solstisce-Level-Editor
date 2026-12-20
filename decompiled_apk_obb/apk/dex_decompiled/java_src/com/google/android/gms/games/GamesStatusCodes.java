package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class GamesStatusCodes {
    public static final int STATUS_ACHIEVEMENT_NOT_INCREMENTAL;
    public static final int STATUS_ACHIEVEMENT_UNKNOWN;
    public static final int STATUS_ACHIEVEMENT_UNLOCKED;
    public static final int STATUS_ACHIEVEMENT_UNLOCK_FAILURE;
    public static final int STATUS_APP_MISCONFIGURED;
    public static final int STATUS_CLIENT_RECONNECT_REQUIRED;
    public static final int STATUS_GAME_NOT_FOUND;
    public static final int STATUS_INTERNAL_ERROR;
    public static final int STATUS_INTERRUPTED;
    public static final int STATUS_INVALID_REAL_TIME_ROOM_ID;
    public static final int STATUS_LICENSE_CHECK_FAILED;
    public static final int STATUS_MATCH_ERROR_ALREADY_REMATCHED;
    public static final int STATUS_MATCH_ERROR_INACTIVE_MATCH;
    public static final int STATUS_MATCH_ERROR_INVALID_MATCH_RESULTS;
    public static final int STATUS_MATCH_ERROR_INVALID_MATCH_STATE;
    public static final int STATUS_MATCH_ERROR_INVALID_PARTICIPANT_STATE;
    public static final int STATUS_MATCH_ERROR_LOCALLY_MODIFIED;
    public static final int STATUS_MATCH_ERROR_OUT_OF_DATE_VERSION;
    public static final int STATUS_MATCH_NOT_FOUND;
    public static final int STATUS_MILESTONE_CLAIMED_PREVIOUSLY;
    public static final int STATUS_MILESTONE_CLAIM_FAILED;
    public static final int STATUS_MULTIPLAYER_DISABLED;
    public static final int STATUS_MULTIPLAYER_ERROR_CREATION_NOT_ALLOWED;
    public static final int STATUS_MULTIPLAYER_ERROR_INVALID_MULTIPLAYER_TYPE;
    public static final int STATUS_MULTIPLAYER_ERROR_INVALID_OPERATION;
    public static final int STATUS_MULTIPLAYER_ERROR_NOT_TRUSTED_TESTER;
    public static final int STATUS_NETWORK_ERROR_NO_DATA;
    public static final int STATUS_NETWORK_ERROR_OPERATION_DEFERRED;
    public static final int STATUS_NETWORK_ERROR_OPERATION_FAILED;
    public static final int STATUS_NETWORK_ERROR_STALE_DATA;
    public static final int STATUS_OK;
    public static final int STATUS_OPERATION_IN_FLIGHT;
    public static final int STATUS_PARTICIPANT_NOT_CONNECTED;
    public static final int STATUS_QUEST_NOT_STARTED;
    public static final int STATUS_QUEST_NO_LONGER_AVAILABLE;
    public static final int STATUS_REAL_TIME_CONNECTION_FAILED;
    public static final int STATUS_REAL_TIME_INACTIVE_ROOM;
    public static final int STATUS_REAL_TIME_MESSAGE_SEND_FAILED;
    public static final int STATUS_REAL_TIME_ROOM_NOT_JOINED;
    public static final int STATUS_REQUEST_TOO_MANY_RECIPIENTS;
    public static final int STATUS_REQUEST_UPDATE_PARTIAL_SUCCESS;
    public static final int STATUS_REQUEST_UPDATE_TOTAL_FAILURE;
    public static final int STATUS_SNAPSHOT_COMMIT_FAILED;
    public static final int STATUS_SNAPSHOT_CONFLICT;
    public static final int STATUS_SNAPSHOT_CONFLICT_MISSING;
    public static final int STATUS_SNAPSHOT_CONTENTS_UNAVAILABLE;
    public static final int STATUS_SNAPSHOT_CREATION_FAILED;
    public static final int STATUS_SNAPSHOT_FOLDER_UNAVAILABLE;
    public static final int STATUS_SNAPSHOT_NOT_FOUND;
    public static final int STATUS_TIMEOUT;
    public static final int STATUS_VIDEO_ALREADY_CAPTURING;
    public static final int STATUS_VIDEO_NOT_ACTIVE;
    public static final int STATUS_VIDEO_OUT_OF_DISK_SPACE;
    public static final int STATUS_VIDEO_PERMISSION_ERROR;
    public static final int STATUS_VIDEO_STORAGE_ERROR;
    public static final int STATUS_VIDEO_UNEXPECTED_CAPTURE_ERROR;
    public static final int STATUS_VIDEO_UNSUPPORTED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getStatusString(int):java.lang.String {
        // registers=4, insnsUnits=502, instructions=186, tries=0
        // const-string: "Status code (%d) not found!"
        // const-string: "STATUS_OPERATION_IN_FLIGHT"
        // const-string: "STATUS_REAL_TIME_SERVICE_NOT_CONNECTED"
        // const-string: "STATUS_REAL_TIME_INACTIVE_ROOM"
        // const-string: "STATUS_REAL_TIME_ROOM_NOT_JOINED"
        // const-string: "STATUS_PARTICIPANT_NOT_CONNECTED"
        // const-string: "STATUS_INVALID_REAL_TIME_ROOM_ID"
        // const-string: "STATUS_REAL_TIME_MESSAGE_SEND_FAILED"
        // const-string: "STATUS_REAL_TIME_CONNECTION_FAILED"
        // const-string: "STATUS_MATCH_ERROR_LOCALLY_MODIFIED"
        // const-string: "STATUS_MATCH_NOT_FOUND"
        // const-string: "STATUS_MATCH_ERROR_ALREADY_REMATCHED"
        // const-string: "STATUS_MATCH_ERROR_INVALID_MATCH_RESULTS"
        // const-string: "STATUS_MATCH_ERROR_OUT_OF_DATE_VERSION"
        // const-string: "STATUS_MULTIPLAYER_DISABLED"
        // const-string: "STATUS_MULTIPLAYER_ERROR_INVALID_MULTIPLAYER_TYPE"
        // const-string: "STATUS_MULTIPLAYER_ERROR_NOT_TRUSTED_TESTER"
        // const-string: "STATUS_MULTIPLAYER_ERROR_CREATION_NOT_ALLOWED"
        // const-string: "STATUS_SNAPSHOT_CONFLICT"
        // const-string: "STATUS_SNAPSHOT_COMMIT_FAILED"
        // const-string: "STATUS_SNAPSHOT_CONTENTS_UNAVAILABLE"
        // const-string: "STATUS_SNAPSHOT_CREATION_FAILED"
        // const-string: "STATUS_SNAPSHOT_NOT_FOUND"
        // const-string: "STATUS_ACHIEVEMENT_UNLOCKED"
        // const-string: "STATUS_ACHIEVEMENT_NOT_INCREMENTAL"
        // const-string: "STATUS_ACHIEVEMENT_UNKNOWN"
        // const-string: "STATUS_ACHIEVEMENT_UNLOCK_FAILURE"
        // const-string: "STATUS_REQUEST_TOO_MANY_RECIPIENTS"
        // const-string: "STATUS_REQUEST_UPDATE_TOTAL_FAILURE"
        // const-string: "STATUS_REQUEST_UPDATE_PARTIAL_SUCCESS"
        // const-string: "STATUS_AUTH_ERROR_ACCOUNT_UNICORN"
        // const-string: "STATUS_AUTH_ERROR_ACCOUNT_NOT_USABLE"
        // const-string: "STATUS_AUTH_ERROR_API_ACCESS_DENIED"
        // const-string: "STATUS_AUTH_ERROR_UNREGISTERED_CLIENT_ID"
        // const-string: "STATUS_AUTH_ERROR_USER_RECOVERABLE"
        // const-string: "STATUS_AUTH_ERROR_HARD"
        // const-string: "STATUS_CLIENT_HIDDEN"
        // const-string: "STATUS_CLIENT_EMPTY"
        // const-string: "STATUS_CLIENT_LOADING"
        // const-string: "STATUS_VIDEO_MISSING_OVERLAY_PERMISSION"
        // const-string: "STATUS_VIDEO_CAPTURE_VIDEO_PERMISSION_REQUIRED"
        // const-string: "STATUS_VIDEO_RELEASE_TIMEOUT"
        // const-string: "STATUS_VIDEO_SCREEN_OFF"
        // const-string: "STATUS_VIDEO_NO_CAMERA"
        // const-string: "STATUS_VIDEO_NO_MIC"
        // const-string: "STATUS_VIDEO_OUT_OF_DISK_SPACE"
        // const-string: "STATUS_VIDEO_ALREADY_CAPTURING"
        // const-string: "STATUS_VIDEO_UNEXPECTED_CAPTURE_ERROR"
        // const-string: "STATUS_VIDEO_STORAGE_ERROR"
        // const-string: "STATUS_VIDEO_PERMISSION_ERROR"
        // const-string: "STATUS_VIDEO_UNSUPPORTED"
        // const-string: "STATUS_VIDEO_NOT_ACTIVE"
        // const-string: "STATUS_QUEST_NOT_STARTED"
        // const-string: "STATUS_QUEST_NO_LONGER_AVAILABLE"
        // const-string: "STATUS_MILESTONE_CLAIM_FAILED"
        // const-string: "STATUS_MILESTONE_CLAIMED_PREVIOUSLY"
        // const-string: "STATUS_SNAPSHOT_CONFLICT_MISSING"
        // const-string: "STATUS_PLAYER_OOB_REQUIRED"
        // const-string: "STATUS_RESOLVE_STALE_OR_NO_DATA"
        // const-string: "STATUS_GAME_NOT_FOUND"
        // const-string: "STATUS_APP_MISCONFIGURED"
        // const-string: "STATUS_MATCH_ERROR_INACTIVE_MATCH"
        // const-string: "STATUS_MATCH_ERROR_INVALID_PARTICIPANT_STATE"
        // const-string: "STATUS_TIMEOUT"
        // const-string: "STATUS_INTERRUPTED"
        // const-string: "STATUS_LICENSE_CHECK_FAILED"
        // const-string: "STATUS_NETWORK_ERROR_OPERATION_FAILED"
        // const-string: "STATUS_NETWORK_ERROR_OPERATION_DEFERRED"
        // const-string: "STATUS_NETWORK_ERROR_NO_DATA"
        // const-string: "STATUS_NETWORK_ERROR_STALE_DATA"
        // const-string: "STATUS_CLIENT_RECONNECT_REQUIRED"
        // const-string: "STATUS_INTERNAL_ERROR"
        // const-string: "STATUS_OK"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static zza(int):com.google.android.gms.common.api.Status {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.games.GamesStatusCodes.getStatusString(int):java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
}
