package com.google.android.gms.common.server.response;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class SafeParcelResponse extends com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zaa;
    private final android.os.Parcel zab;
    private final int zac;
    private final com.google.android.gms.common.server.response.zan zad;
    private final java.lang.String zae;
    private int zaf;
    private int zag;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.response.zaq
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.response.zaq.<init>():void
    }
    <init>(int, android.os.Parcel, com.google.android.gms.common.server.response.zan):void {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // type-ref: android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaa:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zac:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.zan.zaf():java.lang.String
    }
    private <init>(com.google.android.gms.common.internal.safeparcel.SafeParcelable, com.google.android.gms.common.server.response.zan, java.lang.String):void {
        // registers=7, insnsUnits=38, instructions=20, tries=0
        // type-ref: com.google.android.gms.common.server.response.zan
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaa:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zac:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelable.writeToParcel(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(com.google.android.gms.common.server.response.zan, java.lang.String):void {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.google.android.gms.common.server.response.zan
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaa:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zac:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public static from(com.google.android.gms.common.server.response.FastJsonResponse):com.google.android.gms.common.server.response.SafeParcelResponse {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.zan
        // type-ref: com.google.android.gms.common.server.response.SafeParcelResponse
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.server.response.zan.<init>(java.lang.Class):void
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaF(com.google.android.gms.common.server.response.zan, com.google.android.gms.common.server.response.FastJsonResponse):void
        // invoke: com.google.android.gms.common.server.response.zan.zab():void
        // invoke: com.google.android.gms.common.server.response.zan.zaa():void
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.<init>(com.google.android.gms.common.internal.safeparcel.SafeParcelable, com.google.android.gms.common.server.response.zan, java.lang.String):void
    }
    private static zaF(com.google.android.gms.common.server.response.zan, com.google.android.gms.common.server.response.FastJsonResponse):void {
        // registers=5, insnsUnits=140, instructions=71, tries=1
        // const-string: "Could not access object of type "
        // const-string: "Could not instantiate an object of type "
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Class
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Class
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zag:java.lang.Class
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zag:java.lang.Class
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zag:java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.server.response.zan.zae(java.lang.Class):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getFieldMappings():java.util.Map
        // invoke: com.google.android.gms.common.server.response.zan.zac(java.lang.Class, java.util.Map):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaF(com.google.android.gms.common.server.response.zan, com.google.android.gms.common.server.response.FastJsonResponse):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private final zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void {
        // registers=4, insnsUnits=50, instructions=27, tries=0
        // const-string: "Attempted to parse JSON with a SafeParcelResponse object that is already filled with data."
        // const-string: "Internal Parcel object is null."
        // const-string: "Field does not have a valid safe parcelable field id."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zaf:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zag:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private final zaH(java.lang.StringBuilder, java.util.Map, android.os.Parcel):void {
        // registers=14, insnsUnits=804, instructions=341, tries=0
        // const-string: ","
        // const-string: "\""
        // const-string: "\":"
        // const-string: "Unknown field out type = "
        // const-string: "Method does not accept concrete type."
        // const-string: "["
        // const-string: "Unknown field type out."
        // const-string: "List of type BASE64, BASE64_URL_SAFE, or STRING_MAP is not supported"
        // const-string: "]"
        // const-string: "Unknown field type out"
        // const-string: "{"
        // const-string: "\":\""
        // const-string: "}"
        // const-string: "Overread allowed size end="
        // type-ref: android.util.SparseArray
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zac:int
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zad:boolean
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zac:int
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zac:int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zac():boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBundle(android.os.Parcel, int):android.os.Bundle
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createByteArray(android.os.Parcel, int):byte[]
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBoolean(android.os.Parcel, int):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBigDecimal(android.os.Parcel, int):java.math.BigDecimal
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDouble(android.os.Parcel, int):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readFloat(android.os.Parcel, int):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBigInteger(android.os.Parcel, int):java.math.BigInteger
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelArray(android.os.Parcel, int):android.os.Parcel[]
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zag():java.util.Map
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaH(java.lang.StringBuilder, java.util.Map, android.os.Parcel):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createStringArray(android.os.Parcel, int):java.lang.String[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeStringArray(java.lang.StringBuilder, java.lang.String[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBooleanArray(android.os.Parcel, int):boolean[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, boolean[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBigDecimalArray(android.os.Parcel, int):java.math.BigDecimal[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createDoubleArray(android.os.Parcel, int):double[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, double[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createFloatArray(android.os.Parcel, int):float[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, float[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createLongArray(android.os.Parcel, int):long[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, long[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBigIntegerArray(android.os.Parcel, int):java.math.BigInteger[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createIntArray(android.os.Parcel, int):int[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.writeArray(java.lang.StringBuilder, int[]):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcel(android.os.Parcel, int):android.os.Parcel
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zag():java.util.Map
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaH(java.lang.StringBuilder, java.util.Map, android.os.Parcel):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBundle(android.os.Parcel, int):android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.util.JsonUtils.escapeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createByteArray(android.os.Parcel, int):byte[]
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafe(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createByteArray(android.os.Parcel, int):byte[]
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.Base64Utils.encode(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.JsonUtils.escapeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBoolean(android.os.Parcel, int):boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBigDecimal(android.os.Parcel, int):java.math.BigDecimal
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDouble(android.os.Parcel, int):double
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readFloat(android.os.Parcel, int):float
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBigInteger(android.os.Parcel, int):java.math.BigInteger
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader$ParseException.<init>(java.lang.String, android.os.Parcel):void
    }
    private static final zaI(java.lang.StringBuilder, int, java.lang.Object):void {
        // registers=4, insnsUnits=134, instructions=48, tries=0
        // const-string: "\""
        // const-string: "Unknown type = "
        // const-string: "Method does not accept concrete type."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.util.HashMap
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.util.MapUtils.writeStringMapToJson(java.lang.StringBuilder, java.util.HashMap):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafe(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.Base64Utils.encode(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.google.android.gms.common.util.JsonUtils.escapeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
    }
    private static final zaJ(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void {
        // registers=7, insnsUnits=49, instructions=24, tries=0
        // const-string: "["
        // const-string: ","
        // const-string: "]"
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zab:boolean
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zaa:int
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zaa:int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaI(java.lang.StringBuilder, int, java.lang.Object):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaI(java.lang.StringBuilder, int, java.lang.Object):void
    }
    public final addConcreteTypeArrayInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse
        // type-ref: com.google.android.gms.common.server.response.SafeParcelResponse
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaE():android.os.Parcel
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelList(android.os.Parcel, int, java.util.List, boolean):void
    }
    public final addConcreteTypeInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.server.response.SafeParcelResponse
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaE():android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcel(android.os.Parcel, int, android.os.Parcel, boolean):void
    }
    public final getFieldMappings():java.util.Map {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zae:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.zan.zad(java.lang.String):java.util.Map
    }
    public final getValueObject(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Converting to JSON does not require this method."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final isPrimitiveFieldSet(java.lang.String):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Converting to JSON does not require this method."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected final setBooleanInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, boolean):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
    }
    protected final setDecodedBytesInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, byte[]):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
    }
    protected final setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
    }
    protected final setLongInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, long):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
    }
    protected final setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
    }
    protected final setStringMapInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.Map):void {
        // registers=7, insnsUnits=55, instructions=27, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
    }
    protected final setStringsInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "Cannot convert to JSON on client side."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zae:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaE():android.os.Parcel
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.zan.zad(java.lang.String):java.util.Map
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaH(java.lang.StringBuilder, java.util.Map, android.os.Parcel):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=40, instructions=22, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaa:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zac:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zad:com.google.android.gms.common.server.response.zan
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaE():android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcel(android.os.Parcel, int, android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    protected final zaA(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigDecimal):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBigDecimal(android.os.Parcel, int, java.math.BigDecimal, boolean):void
    }
    protected final zaB(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.math.BigDecimal[]
        // type-ref: java.math.BigDecimal
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBigDecimalArray(android.os.Parcel, int, java.math.BigDecimal[], boolean):void
    }
    protected final zaC(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: boolean[]
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBooleanArray(android.os.Parcel, int, boolean[], boolean):void
    }
    public final zaE():android.os.Parcel {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zag:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zag:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zaf:int
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    protected final zas(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIntArray(android.os.Parcel, int, int[], boolean):void
    }
    protected final zat(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigInteger):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBigInteger(android.os.Parcel, int, java.math.BigInteger, boolean):void
    }
    protected final zau(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.math.BigInteger[]
        // type-ref: java.math.BigInteger
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBigIntegerArray(android.os.Parcel, int, java.math.BigInteger[], boolean):void
    }
    protected final zav(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=8, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: long[]
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLongArray(android.os.Parcel, int, long[], boolean):void
    }
    protected final zaw(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, float):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
    }
    protected final zax(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=7, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: float[]
        // type-ref: java.lang.Float
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloatArray(android.os.Parcel, int, float[], boolean):void
    }
    protected final zay(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, double):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeDouble(android.os.Parcel, int, double):void
    }
    protected final zaz(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=8, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: double[]
        // type-ref: java.lang.Double
        // field-ref: com.google.android.gms.common.server.response.SafeParcelResponse->zab:android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.SafeParcelResponse.zaG(com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.getSafeParcelableFieldId():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeDoubleArray(android.os.Parcel, int, double[], boolean):void
    }
}
