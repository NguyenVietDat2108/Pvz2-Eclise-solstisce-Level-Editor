package com.google.gson;
// SourceFile: JsonArray.java from classes2.dex
public final class JsonArray extends com.google.gson.JsonElement implements java.lang.Iterable {
    private final java.util.List elements;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public add(com.google.gson.JsonElement):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public add(java.lang.Boolean):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public add(java.lang.Character):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Character):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public add(java.lang.Number):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public add(java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addAll(com.google.gson.JsonArray):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public contains(com.google.gson.JsonElement):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public deepCopy():com.google.gson.JsonArray {
        // registers=4, insnsUnits=52, instructions=26, tries=0
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonArray
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: com.google.gson.JsonArray.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonElement.deepCopy():com.google.gson.JsonElement
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonArray.<init>():void
    }
    public deepCopy():com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonArray.deepCopy():com.google.gson.JsonArray
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.google.gson.JsonArray
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.equals(java.lang.Object):boolean
    }
    public get(int):com.google.gson.JsonElement {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getAsBigDecimal():java.math.BigDecimal {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsBigDecimal():java.math.BigDecimal
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsBigInteger():java.math.BigInteger {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsBigInteger():java.math.BigInteger
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsBoolean():boolean {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsByte():byte {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsByte():byte
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsCharacter():char {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsCharacter():char
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsDouble():double {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsDouble():double
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsFloat():float {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsFloat():float
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsInt():int {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsLong():long {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsNumber():java.lang.Number {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsNumber():java.lang.Number
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsShort():short {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsShort():short
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public getAsString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.hashCode():int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
    }
    public remove(int):com.google.gson.JsonElement {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public remove(com.google.gson.JsonElement):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public set(int, com.google.gson.JsonElement):com.google.gson.JsonElement {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonArray->elements:java.util.List
        // invoke: java.util.List.size():int
    }
}
