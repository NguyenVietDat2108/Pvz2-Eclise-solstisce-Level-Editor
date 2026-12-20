package com.google.firebase.installations;
// SourceFile: FirebaseInstallationsApi.java from classes2.dex
public  abstract interface FirebaseInstallationsApi {
    public abstract delete():com.google.android.gms.tasks.Task {
    }
    public abstract getId():com.google.android.gms.tasks.Task {
    }
    public abstract getToken(boolean):com.google.android.gms.tasks.Task {
    }
    public abstract registerFidListener(com.google.firebase.installations.internal.FidListener):com.google.firebase.installations.internal.FidListenerHandle {
    }
}
