package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class zai {
    public final int zac;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zai->zac:int
        // invoke: java.lang.Object.<init>():void
    }
    static zah(android.os.RemoteException):com.google.android.gms.common.api.Status {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.RemoteException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
    public abstract zac(com.google.android.gms.common.api.Status):void {
    }
    public abstract zad(java.lang.Exception):void {
    }
    public abstract zae(com.google.android.gms.common.api.internal.zaaa, boolean):void {
    }
    public abstract zaf(com.google.android.gms.common.api.internal.zabl):void {
    }
}
