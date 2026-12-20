package com.google.android.gms.auth.api.credentials;
// from classes.dex
public  abstract interface CredentialsApi {
    public static final int ACTIVITY_RESULT_ADD_ACCOUNT;
    public static final int ACTIVITY_RESULT_NO_HINTS_AVAILABLE;
    public static final int ACTIVITY_RESULT_OTHER_ACCOUNT;
    public static final int CREDENTIAL_PICKER_REQUEST_CODE;

    public abstract delete(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.common.api.PendingResult {
    }
    public abstract disableAutoSignIn(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getHintPickerIntent(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.HintRequest):android.app.PendingIntent {
    }
    public abstract request(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.CredentialRequest):com.google.android.gms.common.api.PendingResult {
    }
    public abstract save(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.common.api.PendingResult {
    }
}
