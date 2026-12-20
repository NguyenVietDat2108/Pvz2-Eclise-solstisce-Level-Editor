package com.google.firebase.installations.remote;
// SourceFile: InstallationResponse.java from classes2.dex
public abstract class InstallationResponse$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.firebase.installations.remote.InstallationResponse {
    }
    public abstract setAuthToken(com.google.firebase.installations.remote.TokenResult):com.google.firebase.installations.remote.InstallationResponse$Builder {
    }
    public abstract setFid(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder {
    }
    public abstract setRefreshToken(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder {
    }
    public abstract setResponseCode(com.google.firebase.installations.remote.InstallationResponse$ResponseCode):com.google.firebase.installations.remote.InstallationResponse$Builder {
    }
    public abstract setUri(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder {
    }
}
