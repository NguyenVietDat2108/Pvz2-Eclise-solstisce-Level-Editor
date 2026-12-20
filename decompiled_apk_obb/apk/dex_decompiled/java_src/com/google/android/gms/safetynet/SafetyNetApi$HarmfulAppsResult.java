package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public  abstract interface SafetyNetApi$HarmfulAppsResult implements com.google.android.gms.common.api.Result {
    public abstract getHarmfulAppsList():java.util.List {
    }
    public abstract getHoursSinceLastScanWithHarmfulApp():int {
    }
    public abstract getLastScanTimeMs():long {
    }
}
