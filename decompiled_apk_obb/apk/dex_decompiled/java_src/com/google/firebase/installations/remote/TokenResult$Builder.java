package com.google.firebase.installations.remote;
// SourceFile: TokenResult.java from classes2.dex
public abstract class TokenResult$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.firebase.installations.remote.TokenResult {
    }
    public abstract setResponseCode(com.google.firebase.installations.remote.TokenResult$ResponseCode):com.google.firebase.installations.remote.TokenResult$Builder {
    }
    public abstract setToken(java.lang.String):com.google.firebase.installations.remote.TokenResult$Builder {
    }
    public abstract setTokenExpirationTimestamp(long):com.google.firebase.installations.remote.TokenResult$Builder {
    }
}
