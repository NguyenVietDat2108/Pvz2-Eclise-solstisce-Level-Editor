package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public class zzr extends com.google.android.gms.internal.auth.zzaz {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.HashMap zzaz;
    private java.lang.String mPackageName;
    private final java.util.Set zzba;
    private com.google.android.gms.auth.api.accounttransfer.zzt zzbk;
    private java.lang.String zzbl;
    private java.lang.String zzbm;
    private final int zzv;

    static <clinit>():void {
        // registers=4, insnsUnits=47, instructions=23, tries=0
        // const-string: "authenticatorInfo"
        // const-string: "signature"
        // const-string: "package"
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzs
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzt
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzaz:java.util.HashMap
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzs.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forConcreteType(java.lang.String, int, java.lang.Class):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzv:int
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
        // invoke: java.util.HashSet.<init>(int):void
    }
    <init>(java.util.Set, int, com.google.android.gms.auth.api.accounttransfer.zzt, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbk:com.google.android.gms.auth.api.accounttransfer.zzt
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbl:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->mPackageName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbm:java.lang.String
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
    }
    public addConcreteTypeInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse):void {
        // registers=6, insnsUnits=53, instructions=28, tries=0
        // const-string: "Field with id=%d is not a known custom type. Found %s"
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzt
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbk:com.google.android.gms.auth.api.accounttransfer.zzt
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzaz:java.util.HashMap
    }
    protected getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=61, instructions=33, tries=0
        // const-string: "Unknown SafeParcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->mPackageName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbl:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbk:com.google.android.gms.auth.api.accounttransfer.zzt
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzv:int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    protected isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    protected setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // const-string: "Field with id=%d is not known to be a string."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->mPackageName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbl:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=90, instructions=45, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbk:com.google.android.gms.auth.api.accounttransfer.zzt
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbl:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->mPackageName:java.lang.String
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzr->zzbm:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
