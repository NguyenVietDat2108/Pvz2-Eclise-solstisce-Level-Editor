package com.google.android.datatransport.runtime;
// SourceFile: AutoProtoEncoderDoNotUseEncoder.java from classes.dex
final class AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor APPNAMESPACE_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor GLOBALMETRICS_DESCRIPTOR;
    static final com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor LOGSOURCEMETRICS_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor WINDOW_DESCRIPTOR;

    static <clinit>():void {
        // registers=3, insnsUnits=124, instructions=64, tries=0
        // const-string: "window"
        // const-string: "logSourceMetrics"
        // const-string: "globalMetrics"
        // const-string: "appNamespace"
        // type-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->WINDOW_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->LOGSOURCEMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->GLOBALMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->APPNAMESPACE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder.<init>():void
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
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public encode(com.google.android.datatransport.runtime.firebase.transport.ClientMetrics, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->WINDOW_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->LOGSOURCEMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->GLOBALMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->APPNAMESPACE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.getWindowInternal():com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.getLogSourceMetricsList():java.util.List
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.getGlobalMetricsInternal():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.getAppNamespace():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder.encode(com.google.android.datatransport.runtime.firebase.transport.ClientMetrics, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
