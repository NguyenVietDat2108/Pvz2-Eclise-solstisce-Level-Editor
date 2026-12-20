package com.google.android.gms.games.request;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Requests {
    public static final java.lang.String EXTRA_REQUESTS;
    public static final int MAX_REQUEST_RECIPIENTS;
    public static final int REQUEST_DEFAULT_LIFETIME_DAYS;
    public static final int REQUEST_DIRECTION_INBOUND;
    public static final int REQUEST_DIRECTION_OUTBOUND;
    public static final int REQUEST_UPDATE_OUTCOME_FAIL;
    public static final int REQUEST_UPDATE_OUTCOME_RETRY;
    public static final int REQUEST_UPDATE_OUTCOME_SUCCESS;
    public static final int REQUEST_UPDATE_TYPE_ACCEPT;
    public static final int REQUEST_UPDATE_TYPE_DISMISS;
    public static final int SORT_ORDER_EXPIRING_SOON_FIRST;
    public static final int SORT_ORDER_SOCIAL_AGGREGATION;

    public abstract acceptRequest(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract acceptRequests(com.google.android.gms.common.api.GoogleApiClient, java.util.List):com.google.android.gms.common.api.PendingResult {
    }
    public abstract dismissRequest(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract dismissRequests(com.google.android.gms.common.api.GoogleApiClient, java.util.List):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getGameRequestsFromBundle(android.os.Bundle):java.util.ArrayList {
    }
    public abstract getGameRequestsFromInboxResponse(android.content.Intent):java.util.ArrayList {
    }
    public abstract getInboxIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract getMaxLifetimeDays(com.google.android.gms.common.api.GoogleApiClient):int {
    }
    public abstract getMaxPayloadSize(com.google.android.gms.common.api.GoogleApiClient):int {
    }
    public abstract getSendIntent(com.google.android.gms.common.api.GoogleApiClient, int, byte[], int, android.graphics.Bitmap, java.lang.String):android.content.Intent {
    }
    public abstract loadRequests(com.google.android.gms.common.api.GoogleApiClient, int, int, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract registerRequestListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.request.OnRequestReceivedListener):void {
    }
    public abstract unregisterRequestListener(com.google.android.gms.common.api.GoogleApiClient):void {
    }
}
