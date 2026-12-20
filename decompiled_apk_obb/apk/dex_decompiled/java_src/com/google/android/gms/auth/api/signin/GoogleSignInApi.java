package com.google.android.gms.auth.api.signin;
// from classes.dex
public  abstract interface GoogleSignInApi {
    public static final java.lang.String EXTRA_SIGN_IN_ACCOUNT;

    public abstract getSignInIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract getSignInResultFromIntent(android.content.Intent):com.google.android.gms.auth.api.signin.GoogleSignInResult {
    }
    public abstract revokeAccess(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract signOut(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract silentSignIn(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.OptionalPendingResult {
    }
}
