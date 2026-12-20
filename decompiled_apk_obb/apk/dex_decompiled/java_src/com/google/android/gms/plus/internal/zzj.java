package com.google.android.gms.plus.internal;
// from classes2.dex
final class zzj extends com.google.android.gms.plus.internal.zza {
    private final com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder zzv;

    public <init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzj->zzv:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // invoke: com.google.android.gms.plus.internal.zza.<init>():void
    }
    public final zza(com.google.android.gms.common.data.DataHolder, java.lang.String):void {
        // registers=7, insnsUnits=59, instructions=30, tries=0
        // const-string: "pendingIntent"
        // type-ref: android.app.PendingIntent
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.plus.internal.zzi
        // field-ref: com.google.android.gms.plus.internal.zzj->zzv:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: com.google.android.gms.plus.internal.zzi.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.common.data.DataHolder, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder.setResult(java.lang.Object):void
    }
}
