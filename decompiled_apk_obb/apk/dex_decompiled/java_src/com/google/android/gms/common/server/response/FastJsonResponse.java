package com.google.android.gms.common.server.response;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class FastJsonResponse {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    protected static final zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zai(java.lang.Object):java.lang.Object
    }
    private final zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void {
        // registers=6, insnsUnits=154, instructions=63, tries=0
        // const-string: "Unsupported type for conversion: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.math.BigDecimal
        // type-ref: java.lang.Double
        // type-ref: java.lang.Long
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zac:int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zah(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setDecodedBytesInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, byte[]):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaG(java.lang.String):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setBooleanInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaG(java.lang.String):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaA(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigDecimal):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zay(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, double):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaG(java.lang.String):void
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setLongInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, long):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaG(java.lang.String):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zat(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigInteger):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaG(java.lang.String):void
    }
    private static final zaF(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "\""
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zaa:int
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zag:java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.JsonUtils.escapeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private static final zaG(java.lang.String):void {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // const-string: "FastJsonResponse"
        // const-string: "Output field ("
        // const-string: ") has a null value, but expected a primitive"
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public addConcreteTypeArrayInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Concrete type array not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addConcreteTypeInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Concrete type not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public abstract getFieldMappings():java.util.Map {
    }
    protected getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object {
        // registers=8, insnsUnits=101, instructions=52, tries=1
        // const-string: "Concrete field shouldn't be value object: %s"
        // const-string: "get"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zag:java.lang.Class
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zad:boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getValueObject(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.toUpperCase(char):char
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getValueObject(java.lang.String):java.lang.Object
    }
    protected abstract getValueObject(java.lang.String):java.lang.Object {
    }
    protected isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "Concrete type arrays not supported"
        // const-string: "Concrete types not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zac:int
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zad:boolean
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.isPrimitiveFieldSet(java.lang.String):boolean
    }
    protected abstract isPrimitiveFieldSet(java.lang.String):boolean {
    }
    protected setBooleanInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, boolean):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Boolean not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected setDecodedBytesInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, byte[]):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "byte[] not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Integer not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected setLongInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "Long not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "String not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected setStringMapInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "String map not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected setStringsInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "String list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=10, insnsUnits=214, instructions=96, tries=0
        // const-string: ","
        // const-string: "{"
        // const-string: "\""
        // const-string: "\":"
        // const-string: "null"
        // const-string: "["
        // const-string: "]"
        // const-string: "}"
        // const-string: "{}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zac:int
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zab:boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getFieldMappings():java.util.Map
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaD(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayList.size():int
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
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaF(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaF(java.lang.StringBuilder, com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected zaA(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigDecimal):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "BigDecimal not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zaB(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "BigDecimal list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zaC(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Boolean list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final zaa(com.google.android.gms.common.server.response.FastJsonResponse$Field, int):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setIntegerInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, int):void
    }
    public final zab(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zas(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zac(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.math.BigInteger):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zat(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigInteger):void
    }
    public final zad(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zau(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zae(com.google.android.gms.common.server.response.FastJsonResponse$Field, long):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setLongInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, long):void
    }
    public final zaf(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zav(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zag(com.google.android.gms.common.server.response.FastJsonResponse$Field, float):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaw(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, float):void
    }
    public final zah(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zax(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zai(com.google.android.gms.common.server.response.FastJsonResponse$Field, double):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zay(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, double):void
    }
    public final zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaz(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zak(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.math.BigDecimal):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaA(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigDecimal):void
    }
    public final zal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaB(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zam(com.google.android.gms.common.server.response.FastJsonResponse$Field, boolean):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setBooleanInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, boolean):void
    }
    public final zan(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaC(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zao(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setStringInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.lang.String):void
    }
    public final zap(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.ArrayList):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setStringsInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void
    }
    public final zaq(com.google.android.gms.common.server.response.FastJsonResponse$Field, byte[]):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setDecodedBytesInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, byte[]):void
    }
    public final zar(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.util.Map):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field->zae:java.lang.String
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaj(com.google.android.gms.common.server.response.FastJsonResponse$Field):com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.zaE(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.Object):void
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.setStringMapInternal(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.Map):void
    }
    protected zas(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Integer list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zat(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.math.BigInteger):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "BigInteger not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zau(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "BigInteger list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zav(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Long list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zaw(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, float):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Float not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zax(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Float list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zay(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, double):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "Double not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected zaz(com.google.android.gms.common.server.response.FastJsonResponse$Field, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Double list not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
