package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public class zzt extends com.google.android.gms.internal.auth.zzaz {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.HashMap zzaz;
    private final java.util.Set zzba;
    private java.lang.String zzbn;
    private int zzbo;
    private byte[] zzbp;
    private android.app.PendingIntent zzbq;
    private com.google.android.gms.auth.api.accounttransfer.DeviceMetaData zzbr;
    private final int zzv;

    static <clinit>():void {
        // registers=3, insnsUnits=45, instructions=22, tries=0
        // const-string: "accountType"
        // const-string: "status"
        // const-string: "transferBytes"
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzu
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzaz:java.util.HashMap
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzu.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forInteger(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forBase64(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.collection.ArraySet
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzv:int
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
        // invoke: androidx.collection.ArraySet.<init>(int):void
    }
    <init>(java.util.Set, int, java.lang.String, int, byte[], android.app.PendingIntent, com.google.android.gms.auth.api.accounttransfer.DeviceMetaData):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbn:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbo:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbp:byte[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbq:android.app.PendingIntent
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbr:com.google.android.gms.auth.api.accounttransfer.DeviceMetaData
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
    }
    public getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzaz:java.util.HashMap
    }
    protected getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=65, instructions=35, tries=0
        // const-string: "Unknown SafeParcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbp:byte[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbo:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbn:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzv:int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    protected isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    protected setDecodedBytesInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, byte[]):void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be an byte array."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbp:byte[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be an int."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbo:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "Field with id=%d is not known to be a string."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbn:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=106, instructions=53, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbn:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbo:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbp:byte[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbq:android.app.PendingIntent
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzt->zzbr:com.google.android.gms.auth.api.accounttransfer.DeviceMetaData
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
