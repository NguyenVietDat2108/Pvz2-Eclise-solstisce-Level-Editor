package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public final class zzl extends com.google.android.gms.internal.auth.zzaz {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.HashMap zzaz;
    private final java.util.Set zzba;
    private java.util.ArrayList zzbb;
    private int zzbc;
    private com.google.android.gms.auth.api.accounttransfer.zzo zzbd;
    private final int zzv;

    static <clinit>():void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "authenticatorData"
        // const-string: "progress"
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzm
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzr
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzo
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzaz:java.util.HashMap
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzm.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forConcreteTypeArray(java.lang.String, int, java.lang.Class):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forConcreteType(java.lang.String, int, java.lang.Class):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzv:int
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
        // invoke: java.util.HashSet.<init>(int):void
    }
    <init>(java.util.Set, int, java.util.ArrayList, int, com.google.android.gms.auth.api.accounttransfer.zzo):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbb:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbc:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbd:com.google.android.gms.auth.api.accounttransfer.zzo
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
    }
    public final addConcreteTypeArrayInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=6, insnsUnits=51, instructions=27, tries=0
        // const-string: "Field with id=%d is not a known ConcreteTypeArray type. Found %s"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbb:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final addConcreteTypeInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse):void {
        // registers=6, insnsUnits=54, instructions=29, tries=0
        // const-string: "Field with id=%d is not a known custom type. Found %s"
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzo
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbd:com.google.android.gms.auth.api.accounttransfer.zzo
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzaz:java.util.HashMap
    }
    protected final getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // const-string: "Unknown SafeParcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbd:com.google.android.gms.auth.api.accounttransfer.zzo
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbb:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzv:int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    protected final isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzba:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=74, instructions=37, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzba:java.util.Set
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbb:java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbc:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzl->zzbd:com.google.android.gms.auth.api.accounttransfer.zzo
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
