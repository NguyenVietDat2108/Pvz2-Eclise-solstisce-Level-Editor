package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
final class zzo extends com.google.android.gms.internal.safetynet.zzd {
    final com.google.android.gms.tasks.TaskCompletionSource zza;

    <init>(com.google.android.gms.safetynet.SafetyNetClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.safetynet.zzo->zza:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.internal.safetynet.zzd.<init>():void
    }
    public final zzb(com.google.android.gms.common.api.Status, boolean):void {
        // registers=4, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.safetynet.zzad
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse
        // field-ref: com.google.android.gms.safetynet.zzo->zza:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.internal.safetynet.zzad.<init>(com.google.android.gms.common.api.Status, boolean):void
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse.<init>():void
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse.setResult(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.TaskUtil.setResultOrApiException(com.google.android.gms.common.api.Status, java.lang.Object, com.google.android.gms.tasks.TaskCompletionSource):void
    }
}
