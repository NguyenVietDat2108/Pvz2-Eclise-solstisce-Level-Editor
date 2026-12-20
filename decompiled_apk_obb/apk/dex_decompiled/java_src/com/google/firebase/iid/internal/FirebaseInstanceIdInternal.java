package com.google.firebase.iid.internal;
// SourceFile: com.google.firebase:firebase-iid-interop@@17.1.0 from classes2.dex
public  abstract interface FirebaseInstanceIdInternal {
    public abstract addNewTokenListener(com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener):void {
    }
    public abstract deleteToken(java.lang.String, java.lang.String):void {
    }
    public abstract getId():java.lang.String {
    }
    public abstract getToken():java.lang.String {
    }
    public abstract getTokenTask():com.google.android.gms.tasks.Task {
    }
}
