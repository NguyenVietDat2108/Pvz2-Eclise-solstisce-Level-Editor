package com.google.android.datatransport.runtime;
// SourceFile: AutoProtoEncoderDoNotUseEncoder.java from classes.dex
final class AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder implements com.google.firebase.encoders.ObjectEncoder {
    static final com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor STORAGEMETRICS_DESCRIPTOR;

    static <clinit>():void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // const-string: "storageMetrics"
        // type-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder->STORAGEMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.builder(java.lang.String):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.builder():com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.tag(int):com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.build():com.google.firebase.encoders.proto.Protobuf
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.withProperty(java.lang.annotation.Annotation):com.google.firebase.encoders.FieldDescriptor$Builder
        // invoke: com.google.firebase.encoders.FieldDescriptor$Builder.build():com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public encode(com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder->STORAGEMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics.getStorageMetricsInternal():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder.encode(com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
