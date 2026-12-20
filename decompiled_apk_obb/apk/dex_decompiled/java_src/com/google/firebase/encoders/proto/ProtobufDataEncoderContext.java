package com.google.firebase.encoders.proto;
// SourceFile: ProtobufDataEncoderContext.java from classes2.dex
final class ProtobufDataEncoderContext implements com.google.firebase.encoders.ObjectEncoderContext {
    private static final com.google.firebase.encoders.ObjectEncoder DEFAULT_MAP_ENCODER;
    private static final com.google.firebase.encoders.FieldDescriptor MAP_KEY_DESC;
    private static final com.google.firebase.encoders.FieldDescriptor MAP_VALUE_DESC;
    private static final java.nio.charset.Charset UTF_8;
    private final com.google.firebase.encoders.ObjectEncoder fallbackEncoder;
    private final java.util.Map objectEncoders;
    private java.io.OutputStream output;
    private final com.google.firebase.encoders.proto.ProtobufValueEncoderContext valueEncoderContext;
    private final java.util.Map valueEncoders;

    static <clinit>():void {
        // registers=3, insnsUnits=71, instructions=37, tries=0
        // const-string: "UTF-8"
        // const-string: "key"
        // const-string: "value"
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->UTF_8:java.nio.charset.Charset
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->MAP_KEY_DESC:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->MAP_VALUE_DESC:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.-$$Lambda$ProtobufDataEncoderContext$oWQEqgEgcHEnNz1JmQZ0roIcWwY->INSTANCE:com.google.firebase.encoders.proto.-$$Lambda$ProtobufDataEncoderContext$oWQEqgEgcHEnNz1JmQZ0roIcWwY
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->DEFAULT_MAP_ENCODER:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: com.google.firebase.encoders.FieldDescriptor.builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.builder():com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.tag(int):com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.build():com.google.firebase.encoders.proto.Protobuf
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.build():com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.builder():com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.tag(int):com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.build():com.google.firebase.encoders.proto.Protobuf
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.build():com.google.firebase.encoders.FieldDescriptor
    }
    <init>(java.io.OutputStream, java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder):void {
        // registers=6, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->valueEncoderContext:com.google.firebase.encoders.proto.ProtobufValueEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.<init>(com.google.firebase.encoders.proto.ProtobufDataEncoderContext):void
    }
    private static allocateBuffer(int):java.nio.ByteBuffer {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
    }
    private determineSize(com.google.firebase.encoders.ObjectEncoder, java.lang.Object):long {
        // registers=5, insnsUnits=36, instructions=19, tries=5
        // type-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: com.google.firebase.encoders.proto.LengthCountingOutputStream.<init>():void
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
        // invoke: com.google.firebase.encoders.proto.LengthCountingOutputStream.getLength():long
        // invoke: com.google.firebase.encoders.proto.LengthCountingOutputStream.close():void
        // invoke: com.google.firebase.encoders.proto.LengthCountingOutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    private doEncode(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=9, insnsUnits=31, instructions=15, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.determineSize(com.google.firebase.encoders.ObjectEncoder, java.lang.Object):long
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getTag(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt64(long):void
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
    }
    private doEncode(com.google.firebase.encoders.ValueEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->valueEncoderContext:com.google.firebase.encoders.proto.ProtobufValueEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->valueEncoderContext:com.google.firebase.encoders.proto.ProtobufValueEncoderContext
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.resetContext(com.google.firebase.encoders.FieldDescriptor, boolean):void
        // invoke: com.google.firebase.encoders.ValueEncoder.encode(java.lang.Object, java.lang.Object):void
    }
    private static getProtobuf(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.proto.Protobuf {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Field has no @Protobuf config"
        // type-ref: com.google.firebase.encoders.proto.Protobuf
        // type-ref: com.google.firebase.encoders.proto.Protobuf
        // type-ref: com.google.firebase.encoders.EncodingException
        // invoke: com.google.firebase.encoders.FieldDescriptor.getProperty(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    private static getTag(com.google.firebase.encoders.FieldDescriptor):int {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // const-string: "Field has no @Protobuf config"
        // type-ref: com.google.firebase.encoders.proto.Protobuf
        // type-ref: com.google.firebase.encoders.proto.Protobuf
        // type-ref: com.google.firebase.encoders.EncodingException
        // invoke: com.google.firebase.encoders.FieldDescriptor.getProperty(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    static lambda$static$0(java.util.Map$Entry, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->MAP_KEY_DESC:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->MAP_VALUE_DESC:com.google.firebase.encoders.FieldDescriptor
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    private writeVarInt32(int):void {
        // registers=7, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: java.io.OutputStream.write(int):void
        // invoke: java.io.OutputStream.write(int):void
    }
    private writeVarInt64(long):void {
        // registers=8, insnsUnits=31, instructions=18, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: java.io.OutputStream.write(int):void
        // invoke: java.io.OutputStream.write(int):void
    }
    public add(com.google.firebase.encoders.FieldDescriptor, double):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    add(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=7, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getTag(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.allocateBuffer(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putDouble(double):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
    }
    public add(com.google.firebase.encoders.FieldDescriptor, float):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    add(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getTag(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.allocateBuffer(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putFloat(float):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
    }
    public add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=6, insnsUnits=276, instructions=145, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: com.google.firebase.encoders.ObjectEncoder
        // type-ref: com.google.firebase.encoders.ValueEncoder
        // type-ref: com.google.firebase.encoders.proto.ProtoEnum
        // type-ref: com.google.firebase.encoders.proto.ProtoEnum
        // type-ref: java.lang.Enum
        // type-ref: java.lang.Enum
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->UTF_8:java.nio.charset.Charset
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->DEFAULT_MAP_ENCODER:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.CharSequence.length():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getTag(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.doEncode(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: java.lang.Double.doubleValue():double
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, boolean, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getTag(com.google.firebase.encoders.FieldDescriptor):int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.doEncode(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.doEncode(com.google.firebase.encoders.ValueEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: com.google.firebase.encoders.proto.ProtoEnum.getNumber():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: java.lang.Enum.ordinal():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.doEncode(com.google.firebase.encoders.ObjectEncoder, com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(java.lang.String, double):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, double):com.google.firebase.encoders.ObjectEncoderContext
    }
    public add(java.lang.String, int):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(java.lang.String, long):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(java.lang.String, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public add(java.lang.String, boolean):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    add(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=6, insnsUnits=89, instructions=48, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext$1->$SwitchMap$com$google$firebase$encoders$proto$Protobuf$IntEncoding:int[]
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getProtobuf(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.proto.Protobuf
        // invoke: com.google.firebase.encoders.proto.Protobuf.intEncoding():com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: com.google.firebase.encoders.proto.Protobuf$IntEncoding.ordinal():int
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.allocateBuffer(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
    }
    public add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    add(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=8, insnsUnits=95, instructions=51, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext$1->$SwitchMap$com$google$firebase$encoders$proto$Protobuf$IntEncoding:int[]
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->output:java.io.OutputStream
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.getProtobuf(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.proto.Protobuf
        // invoke: com.google.firebase.encoders.proto.Protobuf.intEncoding():com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: com.google.firebase.encoders.proto.Protobuf$IntEncoding.ordinal():int
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.allocateBuffer(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt64(long):void
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt32(int):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.writeVarInt64(long):void
    }
    public add(com.google.firebase.encoders.FieldDescriptor, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, boolean, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    add(com.google.firebase.encoders.FieldDescriptor, boolean, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    encode(java.lang.Object):com.google.firebase.encoders.proto.ProtobufDataEncoderContext {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "No encoder for "
        // type-ref: com.google.firebase.encoders.ObjectEncoder
        // type-ref: com.google.firebase.encoders.EncodingException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext->objectEncoders:java.util.Map
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.encoders.ObjectEncoder.encode(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    public inline(java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.encode(java.lang.Object):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public nested(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "nested() is not implemented for protobuf encoding."
        // type-ref: com.google.firebase.encoders.EncodingException
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    public nested(java.lang.String):com.google.firebase.encoders.ObjectEncoderContext {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.nested(com.google.firebase.encoders.FieldDescriptor):com.google.firebase.encoders.ObjectEncoderContext
    }
}
