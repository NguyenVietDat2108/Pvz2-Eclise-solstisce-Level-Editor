package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleApi$Settings$Builder {
    private com.google.android.gms.common.api.internal.StatusExceptionMapper zaa;
    private android.os.Looper zab;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.gms.common.api.GoogleApi$Settings {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // type-ref: com.google.android.gms.common.api.GoogleApi$Settings
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zaa:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zaa:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zab:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zab:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zaa:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zab:android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings.<init>(com.google.android.gms.common.api.internal.StatusExceptionMapper, android.accounts.Account, android.os.Looper, com.google.android.gms.common.api.zad):void
    }
    public setLooper(android.os.Looper):com.google.android.gms.common.api.GoogleApi$Settings$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Looper must not be null."
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zab:android.os.Looper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setMapper(com.google.android.gms.common.api.internal.StatusExceptionMapper):com.google.android.gms.common.api.GoogleApi$Settings$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "StatusExceptionMapper must not be null."
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder->zaa:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
