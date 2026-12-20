package com.google.firebase.encoders.proto;
// SourceFile: ProtobufEncoder.java from classes2.dex
public class ProtobufEncoder {
    private final com.google.firebase.encoders.ObjectEncoder fallbackEncoder;
    private final java.util.Map objectEncoders;
    private final java.util.Map valueEncoders;

    <init>(java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.encoders.proto.ProtobufEncoder$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder$Builder.<init>():void
    }
    public encode(java.lang.Object, java.io.OutputStream):void {
        // registers=7, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.<init>(java.io.OutputStream, java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder):void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.encode(java.lang.Object):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public encode(java.lang.Object):byte[] {
        // registers=3, insnsUnits=13, instructions=6, tries=1
        // type-ref: java.io.ByteArrayOutputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder.encode(java.lang.Object, java.io.OutputStream):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
}
