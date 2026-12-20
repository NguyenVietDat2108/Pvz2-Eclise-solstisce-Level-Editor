package com.google.android.gms.internal.auth;
// from classes2.dex
public abstract class zzam extends com.google.android.gms.internal.auth.zzb implements com.google.android.gms.internal.auth.zzal {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.auth.api.internal.IAuthCallbacks"
        // invoke: com.google.android.gms.internal.auth.zzb.<init>(java.lang.String):void
    }
    protected final dispatchTransaction(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.google.android.gms.auth.api.proxy.ProxyResponse
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.auth.zzam.zzb(java.lang.String):void
        // invoke: com.google.android.gms.internal.auth.zzc.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.auth.zzam.zza(com.google.android.gms.auth.api.proxy.ProxyResponse):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
