package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcv extends com.google.android.gms.common.api.internal.UnregisterListenerMethod {
    private final com.google.android.gms.internal.drive.zzg zzfu;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.internal.drive.zzg):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcv->zzfu:com.google.android.gms.internal.drive.zzg
        // invoke: com.google.android.gms.common.api.internal.UnregisterListenerMethod.<init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
    }
    protected final unregisterListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcv->zzfu:com.google.android.gms.internal.drive.zzg
        // invoke: com.google.android.gms.internal.drive.zzg.cancel():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
