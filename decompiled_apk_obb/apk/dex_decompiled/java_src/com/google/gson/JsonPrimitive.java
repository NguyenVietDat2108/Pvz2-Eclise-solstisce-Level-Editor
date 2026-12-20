package com.google.gson;
// SourceFile: JsonPrimitive.java from classes2.dex
public final class JsonPrimitive extends com.google.gson.JsonElement {
    private final java.lang.Object value;

    public <init>(java.lang.Boolean):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.Character):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.Character
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Character.toString():java.lang.String
    }
    public <init>(java.lang.Number):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private static isIntegral(com.google.gson.JsonPrimitive):boolean {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Short
        // type-ref: java.lang.Byte
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
    }
    public deepCopy():com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonPrimitive.deepCopy():com.google.gson.JsonPrimitive
    }
    public deepCopy():com.google.gson.JsonPrimitive {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=121, instructions=68, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.gson.JsonPrimitive.isIntegral(com.google.gson.JsonPrimitive):boolean
        // invoke: com.google.gson.JsonPrimitive.isIntegral(com.google.gson.JsonPrimitive):boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getAsBigDecimal():java.math.BigDecimal {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigDecimal
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
    }
    public getAsBigInteger():java.math.BigInteger {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.math.BigInteger.<init>(java.lang.String):void
    }
    public getAsBoolean():boolean {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.isBoolean():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
    }
    public getAsByte():byte {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.byteValue():byte
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Byte.parseByte(java.lang.String):byte
    }
    public getAsCharacter():char {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.String.charAt(int):char
    }
    public getAsDouble():double {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public getAsFloat():float {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.floatValue():float
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
    }
    public getAsInt():int {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public getAsLong():long {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public getAsNumber():java.lang.Number {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.String
        // type-ref: com.google.gson.internal.LazilyParsedNumber
        // type-ref: java.lang.String
        // type-ref: java.lang.Number
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.internal.LazilyParsedNumber.<init>(java.lang.String):void
    }
    public getAsShort():short {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.shortValue():short
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.Short.parseShort(java.lang.String):short
    }
    public getAsString():java.lang.String {
        // registers=2, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.google.gson.JsonPrimitive.isBoolean():boolean
        // invoke: java.lang.Boolean.toString():java.lang.String
    }
    public hashCode():int {
        // registers=5, insnsUnits=52, instructions=29, tries=0
        // type-ref: java.lang.Number
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.isIntegral(com.google.gson.JsonPrimitive):boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Object.hashCode():int
    }
    public isBoolean():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
    }
    public isNumber():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.Number
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
    }
    public isString():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.gson.JsonPrimitive->value:java.lang.Object
    }
}
