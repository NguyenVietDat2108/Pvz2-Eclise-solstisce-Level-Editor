package com.google.android.gms.internal.drive;
// from classes2.dex
public abstract class zziu implements com.google.android.gms.internal.drive.zzlr {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zziu.zzbn():com.google.android.gms.internal.drive.zziu
    }
    protected abstract zza(com.google.android.gms.internal.drive.zzit):com.google.android.gms.internal.drive.zziu {
    }
    public final zza(com.google.android.gms.internal.drive.zzlq):com.google.android.gms.internal.drive.zzlr {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // const-string: "mergeFrom(MessageLite) can only merge messages of the same type."
        // type-ref: com.google.android.gms.internal.drive.zzit
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.drive.zziu.zzda():com.google.android.gms.internal.drive.zzlq
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.drive.zziu.zza(com.google.android.gms.internal.drive.zzit):com.google.android.gms.internal.drive.zziu
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public abstract zzbn():com.google.android.gms.internal.drive.zziu {
    }
}
