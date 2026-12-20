package com.google.gson.internal.bind;
// SourceFile: JsonTreeWriter.java from classes2.dex
public final class JsonTreeWriter extends com.google.gson.stream.JsonWriter {
    private static final com.google.gson.JsonPrimitive SENTINEL_CLOSED;
    private static final java.io.Writer UNWRITABLE_WRITER;
    private java.lang.String pendingName;
    private com.google.gson.JsonElement product;
    private final java.util.List stack;

    static <clinit>():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "closed"
        // type-ref: com.google.gson.internal.bind.JsonTreeWriter$1
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->UNWRITABLE_WRITER:java.io.Writer
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->SENTINEL_CLOSED:com.google.gson.JsonPrimitive
        // invoke: com.google.gson.internal.bind.JsonTreeWriter$1.<init>():void
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
    }
    public <init>():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->UNWRITABLE_WRITER:java.io.Writer
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->product:com.google.gson.JsonElement
        // invoke: com.google.gson.stream.JsonWriter.<init>(java.io.Writer):void
        // invoke: java.util.ArrayList.<init>():void
    }
    private peek():com.google.gson.JsonElement {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private put(com.google.gson.JsonElement):void {
        // registers=4, insnsUnits=62, instructions=32, tries=0
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->product:com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.getSerializeNulls():boolean
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.peek():com.google.gson.JsonElement
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.peek():com.google.gson.JsonElement
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public beginArray():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.gson.JsonArray
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public beginObject():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public close():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Incomplete document"
        // type-ref: java.io.IOException
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->SENTINEL_CLOSED:com.google.gson.JsonPrimitive
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public endArray():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.peek():com.google.gson.JsonElement
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public endObject():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.peek():com.google.gson.JsonElement
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public get():com.google.gson.JsonElement {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // const-string: "Expected one JSON element but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->product:com.google.gson.JsonElement
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public name(java.lang.String):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->stack:java.util.List
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // field-ref: com.google.gson.internal.bind.JsonTreeWriter->pendingName:java.lang.String
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.peek():com.google.gson.JsonElement
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public nullValue():com.google.gson.stream.JsonWriter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
    public value(double):com.google.gson.stream.JsonWriter {
        // registers=6, insnsUnits=55, instructions=26, tries=0
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.isLenient():boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
    public value(long):com.google.gson.stream.JsonWriter {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
    public value(java.lang.Boolean):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Boolean):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
    public value(java.lang.Number):com.google.gson.stream.JsonWriter {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.isLenient():boolean
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
    public value(java.lang.String):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
    public value(boolean):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Boolean):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.put(com.google.gson.JsonElement):void
    }
}
