package com.google.android.gms.games.event;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Events {
    public abstract increment(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void {
    }
    public abstract load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadByIds(com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):com.google.android.gms.common.api.PendingResult {
    }
}
