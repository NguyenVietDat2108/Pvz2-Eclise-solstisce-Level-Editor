package com.google.android.gms.internal.plus;
// from classes2.dex
public final class zzr$zze extends com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse implements com.google.android.gms.plus.model.people.Person$Organizations {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.HashMap zzao;
    private java.lang.String mName;
    private final java.util.Set zzap;
    private java.lang.String zzcc;
    private java.lang.String zzcd;
    private java.lang.String zzce;
    private java.lang.String zzcf;
    private boolean zzcg;
    private java.lang.String zzch;
    private java.lang.String zzci;
    private int zzcj;
    private final int zzw;

    static <clinit>():void {
        // registers=5, insnsUnits=127, instructions=62, tries=0
        // const-string: "department"
        // const-string: "description"
        // const-string: "endDate"
        // const-string: "location"
        // const-string: "name"
        // const-string: "primary"
        // const-string: "startDate"
        // const-string: "title"
        // const-string: "work"
        // const-string: "school"
        // const-string: "type"
        // type-ref: com.google.android.gms.internal.plus.zzz
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.common.server.converter.StringToIntConverter
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzao:java.util.HashMap
        // invoke: com.google.android.gms.internal.plus.zzz.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forBoolean(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.forString(java.lang.String, int):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.converter.StringToIntConverter.<init>():void
        // invoke: com.google.android.gms.common.server.converter.StringToIntConverter.add(java.lang.String, int):com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: com.google.android.gms.common.server.converter.StringToIntConverter.add(java.lang.String, int):com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.withConverter(java.lang.String, int, com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter, boolean):com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    <init>(java.util.Set, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean, java.lang.String, java.lang.String, int):void {
        // registers=12, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcc:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcd:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzce:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcf:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->mName:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcg:boolean
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzch:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzci:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcj:int
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=69, instructions=38, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzr$zze
        // type-ref: com.google.android.gms.internal.plus.zzr$zze
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzao:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zze.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zze.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zze.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zze.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.plus.zzr$zze.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getDepartment():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcc:java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcd:java.lang.String
    }
    public final getEndDate():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzce:java.lang.String
    }
    public final getFieldMappings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzao:java.util.HashMap
    }
    protected final getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=5, insnsUnits=94, instructions=39, tries=0
        // const-string: "Unknown safe parcelable id="
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcj:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzci:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzch:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcg:boolean
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->mName:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcf:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzce:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcd:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcc:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final getLocation():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcf:java.lang.String
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->mName:java.lang.String
    }
    public final getStartDate():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzch:java.lang.String
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzci:java.lang.String
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcj:int
    }
    public final hasDepartment():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasDescription():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasEndDate():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasLocation():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasName():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasPrimary():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasStartDate():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasTitle():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hasType():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=45, instructions=25, tries=0
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzao:java.util.HashMap
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.plus.zzr$zze.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.internal.plus.zzr$zze.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final isPrimary():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcg:boolean
    }
    protected final setBooleanInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, boolean):void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be a boolean."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcg:boolean
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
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
    protected final setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void {
        // registers=5, insnsUnits=50, instructions=23, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be an int."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcj:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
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
    protected final setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=88, instructions=35, tries=0
        // const-string: "Field with id="
        // const-string: " is not known to be a String."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzci:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzch:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->mName:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcf:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzce:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcd:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcc:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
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
        // registers=7, insnsUnits=173, instructions=85, tries=0
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzap:java.util.Set
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzw:int
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcc:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcd:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzce:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcf:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->mName:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcg:boolean
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzch:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzci:java.lang.String
        // field-ref: com.google.android.gms.internal.plus.zzr$zze->zzcj:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
