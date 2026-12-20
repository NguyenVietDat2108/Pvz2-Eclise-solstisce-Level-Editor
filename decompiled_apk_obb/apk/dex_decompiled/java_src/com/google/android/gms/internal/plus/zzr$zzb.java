package com.google.android.gms.internal.plus;
// from classes2.dex
public final class zzr$zzb extends com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse implements com.google.android.gms.plus.model.people.Person$Cover {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.HashMap zzao;
    private final java.util.Set zzap;
    private com.google.android.gms.internal.plus.zzr$zzb$zza zzbp;
    private com.google.android.gms.internal.plus.zzr$zzb$zzb zzbq;
    private int zzbr;
    private final int zzw;

    static <clinit>():void {
        // registers=5, insnsUnits=61, instructions=30, tries=0
        // const-string: "coverInfo"
        // const-string: "coverPhoto"
        // const-string: "banner"
        // const-string: "layout"
        // type-ref: com.google.android.gms.internal.plus.zzu
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.plus.zzr$zzb$zza
        // type-ref: com.google.android.gms.internal.plus.zzr$zzb$zzb
        // type-ref: com.google.android.gms.common.server.converter.StringToIntConverter
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzao:java.util.HashMap
        // invoke: com.google.android.gms.internal.plus.zzu.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forConcreteType(java.lang.String, int, java.lang.Class):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forConcreteType(java.lang.String, int, java.lang.Class):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.converter.StringToIntConverter.<init>():void
        // invoke: com.google.android.gms.common.server.converter.StringToIntConverter.add(java.lang.String, int):com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.withConverter(java.lang.String, int, com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter, boolean):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    <init>(java.util.Set, int, com.google.android.gms.internal.plus.zzr$zzb$zza, com.google.android.gms.internal.plus.zzr$zzb$zzb, int):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbp:com.google.android.gms.internal.plus.zzr$zzb$zza
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbq:com.google.android.gms.internal.plus.zzr$zzb$zzb
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbr:int
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
    }
    public final addConcreteTypeInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse):void {
        // registers=6, insnsUnits=83, instructions=40, tries=0
        // const-string: "Field with id="
        // const-string: " is not a known custom type.  Found "
        // const-string: "."
        // type-ref: com.google.android.gms.internal.plus.zzr$zzb$zzb
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.plus.zzr$zzb$zza
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbq:com.google.android.gms.internal.plus.zzr$zzb$zzb
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbp:com.google.android.gms.internal.plus.zzr$zzb$zza
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=69, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzr$zzb
        // type-ref: com.google.android.gms.internal.plus.zzr$zzb
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzao:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getCoverInfo():com.google.android.gms.plus.model.people.Person$Cover$CoverInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbp:com.google.android.gms.internal.plus.zzr$zzb$zza
    }
    public final getCoverPhoto():com.google.android.gms.plus.model.people.Person$Cover$CoverPhoto {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbq:com.google.android.gms.internal.plus.zzr$zzb$zzb
    }
    public final getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzao:java.util.HashMap
    }
    protected final getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // const-string: "Unknown safe parcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbr:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbq:com.google.android.gms.internal.plus.zzr$zzb$zzb
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbp:com.google.android.gms.internal.plus.zzr$zzb$zza
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getLayout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbr:int
    }
    public final hasCoverInfo():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasCoverPhoto():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasLayout():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=45, instructions=25, tries=0
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzao:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.internal.plus.zzr$zzb.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    protected final setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be an int."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbr:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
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
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=74, instructions=37, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzap:java.util.Set
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbp:com.google.android.gms.internal.plus.zzr$zzb$zza
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbq:com.google.android.gms.internal.plus.zzr$zzb$zzb
        // field-ref: com.google.android.gms.internal.plus.zzr$zzb->zzbr:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
