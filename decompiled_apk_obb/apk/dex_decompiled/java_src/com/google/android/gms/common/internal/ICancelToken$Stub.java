package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class ICancelToken$Stub extends com.google.android.gms.internal.common.zzb implements com.google.android.gms.common.internal.ICancelToken {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.internal.ICancelToken"
        // invoke: com.google.android.gms.internal.common.zzb.<init>(java.lang.String):void
    }
    public static asInterface(android.os.IBinder):com.google.android.gms.common.internal.ICancelToken {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.common.internal.ICancelToken"
        // type-ref: com.google.android.gms.common.internal.ICancelToken
        // type-ref: com.google.android.gms.common.internal.ICancelToken
        // type-ref: com.google.android.gms.common.internal.zzv
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.zzv.<init>(android.os.IBinder):void
    }
    protected final zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.common.internal.ICancelToken$Stub.cancel():void
    }
}
