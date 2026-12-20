package com.google.android.gms.ads.initialization;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface AdapterStatus {
    public abstract getDescription():java.lang.String {
    }
    public abstract getInitializationState():com.google.android.gms.ads.initialization.AdapterStatus$State {
    }
    public abstract getLatency():int {
    }
}
