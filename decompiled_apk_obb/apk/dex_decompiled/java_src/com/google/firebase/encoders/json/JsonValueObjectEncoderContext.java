package com.google.firebase.encoders.json;
// SourceFile: JsonValueObjectEncoderContext.java from classes2.dex
final class JsonValueObjectEncoderContext implements com.google.firebase.encoders.ObjectEncoderContext, com.google.firebase.encoders.ValueEncoderContext {
    private boolean active;
    private com.google.firebase.encoders.json.JsonValueObjectEncoderContext childContext;
    private final com.google.firebase.encoders.ObjectEncoder fallbackEncoder;
    private final boolean ignoreNullValues;
    private final android.util.JsonWriter jsonWriter;
    private final java.util.Map objectEncoders;
    private final java.util.Map valueEncoders;

    private <init>(com.google.firebase.encoders.json.JsonValueObjectEncoderContext):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->active:boolean
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->ignoreNullValues:boolean
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->ignoreNullValues:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.io.Writer, java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder, boolean):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->active:boolean
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->ignoreNullValues:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.util.JsonWriter.<init>(java.io.Writer):void
    }
    private cannotBeInline(java.lang.Object):boolean {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.util.Date
        // type-ref: java.lang.Enum
        // type-ref: java.lang.Number
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isArray():boolean
    }
    private internalAdd(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.nullValue():android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    private internalAddIgnoreNullValues(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    private maybeUnNest():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // const-string: "Parent context used since this context was created. Cannot use this context anymore."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->active:boolean
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->active:boolean
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public add(com.google.firebase.encoders.FieldDescriptor, double):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, float):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, int):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, double):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, int):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, int):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, long):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(double):com.google.firebase.encoders.ValueEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(float):com.google.firebase.encoders.ValueEncoderContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(float):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(int):com.google.firebase.encoders.ValueEncoderContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(int):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(long):com.google.firebase.encoders.ValueEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String):com.google.firebase.encoders.ValueEncoderContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(boolean):com.google.firebase.encoders.ValueEncoderContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(byte[]):com.google.firebase.encoders.ValueEncoderContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(byte[]):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.value(double):android.util.JsonWriter
    }
    public add(float):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.value(double):android.util.JsonWriter
    }
    public add(int):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
    }
    public add(long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
    }
    add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=8, insnsUnits=362, instructions=189, tries=1
        // const-string: "%s cannot be encoded inline"
        // const-string: "Only String keys are currently supported in maps, got %s of type %s instead."
        // type-ref: com.google.firebase.encoders.EncodingException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: java.lang.Number[]
        // type-ref: java.lang.Number[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.google.firebase.encoders.EncodingException
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.encoders.ObjectEncoder
        // type-ref: com.google.firebase.encoders.ValueEncoder
        // type-ref: java.lang.Enum
        // type-ref: java.lang.Enum
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.cannotBeInline(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
        // invoke: android.util.JsonWriter.nullValue():android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.Number):android.util.JsonWriter
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isArray():boolean
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(byte[]):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: android.util.JsonWriter.value(double):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(boolean):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.doEncode(com.google.firebase.encoders.ObjectEncoder, java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.encoders.ValueEncoder.encode(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.Enum.name():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.String):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.doEncode(com.google.firebase.encoders.ObjectEncoder, java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
    }
    public add(java.lang.String, double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(double):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, int):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(int):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(long):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->ignoreNullValues:boolean
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.internalAddIgnoreNullValues(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.internalAdd(java.lang.String, java.lang.Object):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(java.lang.String, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public add(boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.value(boolean):android.util.JsonWriter
    }
    public add(byte[]):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.nullValue():android.util.JsonWriter
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
    }
    close():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: android.util.JsonWriter.flush():void
    }
    doEncode(com.google.firebase.encoders.ObjectEncoder, java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
    }
    public inline(java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
    }
    public nested(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.getName():java.lang.String
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.nested(java.lang.String):com.google.firebase.encoders.ObjectEncoderContext
    }
    public nested(java.lang.String):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->jsonWriter:android.util.JsonWriter
        // field-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext->childContext:com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.maybeUnNest():void
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.<init>(com.google.firebase.encoders.json.JsonValueObjectEncoderContext):void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
    }
}
