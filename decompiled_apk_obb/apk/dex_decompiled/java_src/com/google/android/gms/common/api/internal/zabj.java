package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabj implements java.lang.Runnable {
    final com.google.android.gms.common.api.internal.zabk zaa;

    <init>(com.google.android.gms.common.api.internal.zabk):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabj->zaa:com.google.android.gms.common.api.internal.zabk
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // const-string: " disconnecting because it was signed out."
        // field-ref: com.google.android.gms.common.api.internal.zabj->zaa:com.google.android.gms.common.api.internal.zabk
        // field-ref: com.google.android.gms.common.api.internal.zabk->zaa:com.google.android.gms.common.api.internal.zabl
        // field-ref: com.google.android.gms.common.api.internal.zabj->zaa:com.google.android.gms.common.api.internal.zabk
        // field-ref: com.google.android.gms.common.api.internal.zabk->zaa:com.google.android.gms.common.api.internal.zabl
        // invoke: com.google.android.gms.common.api.internal.zabl.zaA(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.zabl.zaA(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.Api$Client
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect(java.lang.String):void
    }
}
