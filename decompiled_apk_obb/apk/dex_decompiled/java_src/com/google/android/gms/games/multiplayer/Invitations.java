package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Invitations {
    public abstract getInvitationInboxIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract loadInvitations(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadInvitations(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract registerInvitationListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.OnInvitationReceivedListener):void {
    }
    public abstract unregisterInvitationListener(com.google.android.gms.common.api.GoogleApiClient):void {
    }
}
