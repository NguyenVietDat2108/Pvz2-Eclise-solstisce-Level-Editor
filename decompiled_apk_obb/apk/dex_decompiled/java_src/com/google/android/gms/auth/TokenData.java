package com.google.android.gms.auth;
// from classes.dex
public class TokenData extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.util.List zzaa;
    private final java.lang.String zzab;
    private final int zzv;
    private final java.lang.String zzw;
    private final java.lang.Long zzx;
    private final boolean zzy;
    private final boolean zzz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.zzk
        // field-ref: com.google.android.gms.auth.TokenData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.zzk.<init>():void
    }
    <init>(int, java.lang.String, java.lang.Long, boolean, boolean, java.util.List, java.lang.String):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.auth.TokenData->zzv:int
        // field-ref: com.google.android.gms.auth.TokenData->zzw:java.lang.String
        // field-ref: com.google.android.gms.auth.TokenData->zzx:java.lang.Long
        // field-ref: com.google.android.gms.auth.TokenData->zzy:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzz:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzaa:java.util.List
        // field-ref: com.google.android.gms.auth.TokenData->zzab:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public static zza(android.os.Bundle, java.lang.String):com.google.android.gms.auth.TokenData {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "TokenData"
        // type-ref: com.google.android.gms.auth.TokenData
        // type-ref: com.google.android.gms.auth.TokenData
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=63, instructions=34, tries=0
        // type-ref: com.google.android.gms.auth.TokenData
        // type-ref: com.google.android.gms.auth.TokenData
        // field-ref: com.google.android.gms.auth.TokenData->zzw:java.lang.String
        // field-ref: com.google.android.gms.auth.TokenData->zzw:java.lang.String
        // field-ref: com.google.android.gms.auth.TokenData->zzx:java.lang.Long
        // field-ref: com.google.android.gms.auth.TokenData->zzx:java.lang.Long
        // field-ref: com.google.android.gms.auth.TokenData->zzy:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzy:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzz:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzz:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzaa:java.util.List
        // field-ref: com.google.android.gms.auth.TokenData->zzaa:java.util.List
        // field-ref: com.google.android.gms.auth.TokenData->zzab:java.lang.String
        // field-ref: com.google.android.gms.auth.TokenData->zzab:java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=46, instructions=27, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.TokenData->zzw:java.lang.String
        // field-ref: com.google.android.gms.auth.TokenData->zzx:java.lang.Long
        // field-ref: com.google.android.gms.auth.TokenData->zzy:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzz:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzaa:java.util.List
        // field-ref: com.google.android.gms.auth.TokenData->zzab:java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=51, instructions=26, tries=0
        // field-ref: com.google.android.gms.auth.TokenData->zzv:int
        // field-ref: com.google.android.gms.auth.TokenData->zzw:java.lang.String
        // field-ref: com.google.android.gms.auth.TokenData->zzx:java.lang.Long
        // field-ref: com.google.android.gms.auth.TokenData->zzy:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzz:boolean
        // field-ref: com.google.android.gms.auth.TokenData->zzaa:java.util.List
        // field-ref: com.google.android.gms.auth.TokenData->zzab:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLongObject(android.os.Parcel, int, java.lang.Long, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.TokenData->zzw:java.lang.String
    }
}
