package com.google.android.gms.internal.plus;
// from classes2.dex
public final class zzr$zza extends com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse implements com.google.android.gms.plus.model.people.Person$AgeRange {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.HashMap zzao;
    private final java.util.Set zzap;
    private int zzbn;
    private int zzbo;
    private final int zzw;

    static <clinit>():void {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: "max"
        // const-string: "min"
        // type-ref: com.google.android.gms.internal.plus.zzt
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzao:java.util.HashMap
        // invoke: com.google.android.gms.internal.plus.zzt.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forInteger(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forInteger(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    <init>(java.util.Set, int, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbn:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbo:int
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=69, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzr$zza
        // type-ref: com.google.android.gms.internal.plus.zzr$zza
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzao:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zza.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zza.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zza.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zza.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zza.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzao:java.util.HashMap
    }
    protected final getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // const-string: "Unknown safe parcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbo:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbn:int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getMax():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbn:int
    }
    public final getMin():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbo:int
    }
    public final hasMax():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasMin():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=45, instructions=25, tries=0
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzao:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zza.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.internal.plus.zzr$zza.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    protected final setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void {
        // registers=5, insnsUnits=55, instructions=27, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be an int."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbo:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbn:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=58, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzap:java.util.Set
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbn:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zza->zzbo:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
