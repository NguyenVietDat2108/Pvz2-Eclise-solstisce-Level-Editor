package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzco extends com.google.android.gms.common.api.internal.TaskApiCall {
    <init>(com.google.android.gms.internal.drive.zzch):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=39, instructions=18, tries=0
        // const-string: "Drive#SCOPE_APPFOLDER must be requested"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.internal.drive.zzbs
        // invoke: com.google.android.gms.internal.drive.zzaw.zzaf():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
        // invoke: com.google.android.gms.internal.drive.zzaw.zzaf():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbs.<init>(com.google.android.gms.drive.DriveId):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
