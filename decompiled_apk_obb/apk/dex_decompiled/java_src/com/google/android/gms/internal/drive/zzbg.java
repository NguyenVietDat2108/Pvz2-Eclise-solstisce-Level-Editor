package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzbg extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.CreateFileActivityOptions zzer;

    <init>(com.google.android.gms.internal.drive.zzbb, com.google.android.gms.drive.CreateFileActivityOptions):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=11, insnsUnits=61, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzu
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions->zzde:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions->zzde:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions->zzdk:java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions->zzba:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions->zzbd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzbg->zzer:com.google.android.gms.drive.CreateFileActivityOptions
        // field-ref: com.google.android.gms.drive.CreateFileActivityOptions->zzdl:int
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzaw.getContext():android.content.Context
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(android.content.Context):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.drive.zzu.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle, int, java.lang.String, com.google.android.gms.drive.DriveId, java.lang.Integer):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzu):android.content.IntentSender
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
