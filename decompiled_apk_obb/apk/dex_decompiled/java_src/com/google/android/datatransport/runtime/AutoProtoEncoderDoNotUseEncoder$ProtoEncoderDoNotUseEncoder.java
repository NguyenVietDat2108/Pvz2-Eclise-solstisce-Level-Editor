package com.google.android.datatransport.runtime;
// SourceFile: AutoProtoEncoderDoNotUseEncoder.java from classes.dex
final class AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor CLIENTMETRICS_DESCRIPTOR;
    static final com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "clientMetrics"
        // type-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder->CLIENTMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public encode(com.google.android.datatransport.runtime.ProtoEncoderDoNotUse, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder->CLIENTMETRICS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse.getClientMetrics():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder.encode(com.google.android.datatransport.runtime.ProtoEncoderDoNotUse, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
