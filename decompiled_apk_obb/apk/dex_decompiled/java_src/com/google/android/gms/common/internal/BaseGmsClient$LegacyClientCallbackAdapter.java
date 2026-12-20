package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class BaseGmsClient$LegacyClientCallbackAdapter implements com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks {
    final com.google.android.gms.common.internal.BaseGmsClient zza;

    public <init>(com.google.android.gms.common.internal.BaseGmsClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter->zza:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: java.lang.Object.<init>():void
    }
    public final onReportServiceBinding(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter->zza:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getScopes():java.util.Set
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getRemoteService(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzn(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzn(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
    }
}
