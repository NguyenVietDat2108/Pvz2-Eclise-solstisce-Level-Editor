package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zabr extends android.content.BroadcastReceiver {
    android.content.Context zaa;
    private final com.google.android.gms.common.api.internal.zabq zab;

    public <init>(com.google.android.gms.common.api.internal.zabq):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabr->zab:com.google.android.gms.common.api.internal.zabq
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // const-string: "com.google.android.gms"
        // field-ref: com.google.android.gms.common.api.internal.zabr->zab:com.google.android.gms.common.api.internal.zabq
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.net.Uri.getSchemeSpecificPart():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zabq.zaa():void
        // invoke: com.google.android.gms.common.api.internal.zabr.zab():void
    }
    public final zaa(android.content.Context):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabr->zaa:android.content.Context
    }
    public final zab():void {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zabr->zaa:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zabr->zaa:android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
}
