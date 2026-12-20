package com.google.android.datatransport.runtime;
// SourceFile: ProtoEncoderDoNotUse.java from classes.dex
public abstract class ProtoEncoderDoNotUse {
    private static final com.google.firebase.encoders.proto.ProtobufEncoder ENCODER;

    static <clinit>():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder->CONFIG:com.google.firebase.encoders.config.Configurator
        // field-ref: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse->ENCODER:com.google.firebase.encoders.proto.ProtobufEncoder
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder.builder():com.google.firebase.encoders.proto.ProtobufEncoder$Builder
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder$Builder.configureWith(com.google.firebase.encoders.config.Configurator):com.google.firebase.encoders.proto.ProtobufEncoder$Builder
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder$Builder.build():com.google.firebase.encoders.proto.ProtobufEncoder
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static encode(java.lang.Object, java.io.OutputStream):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse->ENCODER:com.google.firebase.encoders.proto.ProtobufEncoder
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder.encode(java.lang.Object, java.io.OutputStream):void
    }
    public static encode(java.lang.Object):byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse->ENCODER:com.google.firebase.encoders.proto.ProtobufEncoder
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder.encode(java.lang.Object):byte[]
    }
    public abstract getClientMetrics():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
    }
}
