package com.google.android.gms.plus;
// from classes2.dex
public  abstract interface People {
    public abstract getCurrentPerson(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.plus.model.people.Person {
    }
    public abstract load(com.google.android.gms.common.api.GoogleApiClient, java.util.Collection):com.google.android.gms.common.api.PendingResult {
    }
    public abstract load(com.google.android.gms.common.api.GoogleApiClient, java.lang.String[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadConnected(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadVisible(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadVisible(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
}
