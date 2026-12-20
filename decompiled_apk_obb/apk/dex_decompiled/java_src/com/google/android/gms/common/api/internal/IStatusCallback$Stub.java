package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class IStatusCallback$Stub extends com.google.android.gms.internal.base.zab implements com.google.android.gms.common.api.internal.IStatusCallback {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.api.internal.IStatusCallback"
        // invoke: com.google.android.gms.internal.base.zab.<init>(java.lang.String):void
    }
    public static asInterface(android.os.IBinder):com.google.android.gms.common.api.internal.IStatusCallback {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.common.api.internal.IStatusCallback"
        // type-ref: com.google.android.gms.common.api.internal.IStatusCallback
        // type-ref: com.google.android.gms.common.api.internal.IStatusCallback
        // type-ref: com.google.android.gms.common.api.internal.zabs
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.api.internal.zabs.<init>(android.os.IBinder):void
    }
    protected final zaa(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.base.zac.zab(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.api.internal.IStatusCallback$Stub.onResult(com.google.android.gms.common.api.Status):void
    }
}
