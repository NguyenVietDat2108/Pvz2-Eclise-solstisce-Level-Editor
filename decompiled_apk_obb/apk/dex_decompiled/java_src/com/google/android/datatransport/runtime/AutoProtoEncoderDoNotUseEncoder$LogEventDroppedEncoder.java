package com.google.android.datatransport.runtime;
// SourceFile: AutoProtoEncoderDoNotUseEncoder.java from classes.dex
final class AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor EVENTSDROPPEDCOUNT_DESCRIPTOR;
    static final com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor REASON_DESCRIPTOR;

    static <clinit>():void {
        // registers=3, insnsUnits=66, instructions=34, tries=0
        // const-string: "eventsDroppedCount"
        // const-string: "reason"
        // type-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder->EVENTSDROPPEDCOUNT_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder->REASON_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder.<init>():void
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
    public encode(com.google.android.datatransport.runtime.firebase.transport.LogEventDropped, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=6, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder->EVENTSDROPPEDCOUNT_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder->REASON_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped.getEventsDroppedCount():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped.getReason():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder.encode(com.google.android.datatransport.runtime.firebase.transport.LogEventDropped, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
