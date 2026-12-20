package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public  abstract interface SafetyNetApi$SafeBrowsingResult implements com.google.android.gms.common.api.Result {
    public abstract getDetectedThreats():java.util.List {
    }
    public abstract getLastUpdateTimeMs():long {
    }
    public abstract getMetadata():java.lang.String {
    }
    public abstract getState():byte[] {
    }
}
