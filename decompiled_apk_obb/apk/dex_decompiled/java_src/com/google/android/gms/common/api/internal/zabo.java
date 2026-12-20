package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabo implements com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks, com.google.android.gms.common.api.internal.zacn {
    final com.google.android.gms.common.api.internal.GoogleApiManager zaa;
    private final com.google.android.gms.common.api.Api$Client zab;
    private final com.google.android.gms.common.api.internal.ApiKey zac;
    private com.google.android.gms.common.internal.IAccountAccessor zad;
    private java.util.Set zae;
    private boolean zaf;

    public <init>(com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.api.Api$Client, com.google.android.gms.common.api.internal.ApiKey):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabo->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabo->zad:com.google.android.gms.common.internal.IAccountAccessor
        // field-ref: com.google.android.gms.common.api.internal.zabo->zae:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zabo->zaf:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabo->zab:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabo->zac:com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.lang.Object.<init>():void
    }
    static zac(com.google.android.gms.common.api.internal.zabo):com.google.android.gms.common.api.internal.ApiKey {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabo->zac:com.google.android.gms.common.api.internal.ApiKey
    }
    static zad(com.google.android.gms.common.api.internal.zabo, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabo->zaf:boolean
    }
    static zae(com.google.android.gms.common.api.internal.zabo):com.google.android.gms.common.api.Api$Client {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabo->zab:com.google.android.gms.common.api.Api$Client
    }
    static zaf(com.google.android.gms.common.api.internal.zabo):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabo.zag():void
    }
    private final zag():void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabo->zaf:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabo->zad:com.google.android.gms.common.internal.IAccountAccessor
        // field-ref: com.google.android.gms.common.api.internal.zabo->zab:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabo->zae:java.util.Set
        // invoke: com.google.android.gms.common.api.Api$Client.getRemoteService(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void
    }
    public final onReportServiceBinding(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabn
        // field-ref: com.google.android.gms.common.api.internal.zabo->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zabn.<init>(com.google.android.gms.common.api.internal.zabo, com.google.android.gms.common.ConnectionResult):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zaa(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // field-ref: com.google.android.gms.common.api.internal.zabo->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabo->zac:com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaG(com.google.android.gms.common.api.internal.GoogleApiManager):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zab(com.google.android.gms.common.ConnectionResult):void
    }
    public final zab(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "GoogleApiManager"
        // const-string: "Received null response from onSignInSuccess"
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabo->zad:com.google.android.gms.common.internal.IAccountAccessor
        // field-ref: com.google.android.gms.common.api.internal.zabo->zae:java.util.Set
        // invoke: com.google.android.gms.common.api.internal.zabo.zag():void
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.zabo.zaa(com.google.android.gms.common.ConnectionResult):void
    }
}
