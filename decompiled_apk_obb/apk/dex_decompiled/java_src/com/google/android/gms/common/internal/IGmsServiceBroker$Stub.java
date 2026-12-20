package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class IGmsServiceBroker$Stub extends android.os.Binder implements com.google.android.gms.common.internal.IGmsServiceBroker {
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "com.google.android.gms.common.internal.IGmsServiceBroker"
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.gms.common.internal.IGmsServiceBroker$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=312, instructions=135, tries=0
        // const-string: "com.google.android.gms.common.internal.IGmsServiceBroker"
        // const-string: "com.google.android.gms.common.internal.IGmsCallbacks"
        // type-ref: com.google.android.gms.common.internal.IGmsCallbacks
        // type-ref: com.google.android.gms.common.internal.IGmsCallbacks
        // type-ref: com.google.android.gms.common.internal.zzz
        // type-ref: com.google.android.gms.common.internal.GetServiceRequest
        // type-ref: com.google.android.gms.common.internal.zzai
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.internal.zzai->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.zzz.<init>(android.os.IBinder):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: com.google.android.gms.common.internal.IGmsServiceBroker$Stub.getService(com.google.android.gms.common.internal.IGmsCallbacks, com.google.android.gms.common.internal.GetServiceRequest):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
