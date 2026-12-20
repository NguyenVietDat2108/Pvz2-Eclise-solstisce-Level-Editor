package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public class zzo extends com.google.android.gms.internal.auth.zzaz {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final androidx.collection.ArrayMap zzbe;
    private java.util.List zzbf;
    private java.util.List zzbg;
    private java.util.List zzbh;
    private java.util.List zzbi;
    private java.util.List zzbj;
    private final int zzv;

    static <clinit>():void {
        // registers=3, insnsUnits=65, instructions=32, tries=0
        // const-string: "registered"
        // const-string: "in_progress"
        // const-string: "success"
        // const-string: "failed"
        // const-string: "escrowed"
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzp
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbe:androidx.collection.ArrayMap
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzp.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forStrings(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forStrings(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forStrings(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forStrings(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forStrings(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzv:int
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
    }
    <init>(int, java.util.List, java.util.List, java.util.List, java.util.List, java.util.List):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbf:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbg:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbh:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbi:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbj:java.util.List
        // invoke: com.google.android.gms.internal.auth.zzaz.<init>():void
    }
    public getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbe:androidx.collection.ArrayMap
    }
    protected getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=74, instructions=30, tries=0
        // const-string: "Unknown SafeParcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbj:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbi:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbh:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbg:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbf:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzv:int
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
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected setStringsInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=5, insnsUnits=56, instructions=34, tries=0
        // const-string: "Field with id=%d is not known to be a string list."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbj:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbi:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbh:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbg:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbf:java.util.List
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzv:int
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbf:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbg:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbh:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbi:java.util.List
        // field-ref: com.google.android.gms.auth.api.accounttransfer.zzo->zzbj:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
