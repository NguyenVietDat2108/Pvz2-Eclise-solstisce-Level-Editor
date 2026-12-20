package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzg implements com.google.android.gms.drive.events.ListenerToken {
    private final com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey zzcy;
    private com.google.android.gms.common.internal.ICancelToken zzcz;

    public <init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzg->zzcz:com.google.android.gms.common.internal.ICancelToken
        // field-ref: com.google.android.gms.internal.drive.zzg->zzcy:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: java.lang.Object.<init>():void
    }
    public final cancel():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.drive.zzg->zzcz:com.google.android.gms.common.internal.ICancelToken
        // invoke: com.google.android.gms.common.internal.ICancelToken.cancel():void
    }
    public final setCancelToken(com.google.android.gms.common.internal.ICancelToken):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzg->zzcz:com.google.android.gms.common.internal.ICancelToken
    }
    public final zzad():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzg->zzcy:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
    }
}
