package com.google.gson.internal.bind;
// SourceFile: JsonTreeReader.java from classes2.dex
public final class JsonTreeReader extends com.google.gson.stream.JsonReader {
    private static final java.lang.Object SENTINEL_CLOSED;
    private static final java.io.Reader UNREADABLE_READER;
    private int[] pathIndices;
    private java.lang.String[] pathNames;
    private java.lang.Object[] stack;
    private int stackSize;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.gson.internal.bind.JsonTreeReader$1
        // type-ref: java.lang.Object
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->UNREADABLE_READER:java.io.Reader
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->SENTINEL_CLOSED:java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader$1.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.gson.JsonElement):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String[]
        // type-ref: int[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->UNREADABLE_READER:java.io.Reader
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.stream.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
    }
    private expect(com.google.gson.stream.JsonToken):void {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private locationString():java.lang.String {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: " at path "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private peekStack():java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
    }
    private popStack():java.lang.Object {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
    }
    private push(java.lang.Object):void {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public beginArray():void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.gson.JsonArray
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: com.google.gson.JsonArray.iterator():java.util.Iterator
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
    }
    public beginObject():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_OBJECT:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: com.google.gson.JsonObject.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
    }
    public close():void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->SENTINEL_CLOSED:java.lang.Object
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
    }
    public endArray():void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->END_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public endObject():void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->END_OBJECT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public getPath():java.lang.String {
        // registers=5, insnsUnits=87, instructions=42, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.util.Iterator
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.util.Iterator
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.gson.stream.JsonToken->END_OBJECT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->END_ARRAY:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
    }
    public nextBoolean():boolean {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.stream.JsonToken->BOOLEAN:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.getAsBoolean():boolean
    }
    public nextDouble():double {
        // registers=6, insnsUnits=123, instructions=58, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.getAsDouble():double
        // invoke: com.google.gson.internal.bind.JsonTreeReader.isLenient():boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public nextInt():int {
        // registers=5, insnsUnits=81, instructions=38, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.getAsInt():int
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public nextLong():long {
        // registers=6, insnsUnits=81, instructions=38, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.getAsLong():long
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public nextName():java.lang.String {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.Iterator
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: com.google.gson.stream.JsonToken->NAME:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
    }
    public nextNull():void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public nextString():java.lang.String {
        // registers=5, insnsUnits=78, instructions=37, tries=0
        // const-string: "Expected "
        // const-string: " but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.internal.bind.JsonTreeReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
    }
    public peek():com.google.gson.stream.JsonToken {
        // registers=4, insnsUnits=136, instructions=73, tries=0
        // const-string: "JsonReader is closed"
        // type-ref: java.util.Iterator
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.util.Iterator
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: java.lang.AssertionError
        // type-ref: com.google.gson.JsonNull
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonToken->END_DOCUMENT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stack:java.lang.Object[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonToken->NAME:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->END_OBJECT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->END_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_OBJECT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BOOLEAN:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->SENTINEL_CLOSED:java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.JsonPrimitive.isString():boolean
        // invoke: com.google.gson.JsonPrimitive.isBoolean():boolean
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public promoteNameToValue():void {
        // registers=3, insnsUnits=39, instructions=18, tries=0
        // type-ref: java.util.Iterator
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: java.lang.String
        // field-ref: com.google.gson.stream.JsonToken->NAME:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.internal.bind.JsonTreeReader.expect(com.google.gson.stream.JsonToken):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peekStack():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeReader.push(java.lang.Object):void
    }
    public skipValue():void {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // const-string: "null"
        // field-ref: com.google.gson.stream.JsonToken->NAME:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->stackSize:int
        // field-ref: com.google.gson.internal.bind.JsonTreeReader->pathIndices:int[]
        // invoke: com.google.gson.internal.bind.JsonTreeReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.internal.bind.JsonTreeReader.nextName():java.lang.String
        // invoke: com.google.gson.internal.bind.JsonTreeReader.popStack():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
}
