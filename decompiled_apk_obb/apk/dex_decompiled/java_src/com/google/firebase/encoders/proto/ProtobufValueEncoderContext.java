package com.google.firebase.encoders.proto;
// SourceFile: ProtobufValueEncoderContext.java from classes2.dex
class ProtobufValueEncoderContext implements com.google.firebase.encoders.ValueEncoderContext {
    private boolean encoded;
    private com.google.firebase.encoders.FieldDescriptor field;
    private final com.google.firebase.encoders.proto.ProtobufDataEncoderContext objEncoderCtx;
    private boolean skipDefault;

    <init>(com.google.firebase.encoders.proto.ProtobufDataEncoderContext):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->encoded:boolean
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // invoke: java.lang.Object.<init>():void
    }
    private checkNotUsed():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "Cannot encode a second value in the ValueEncoderContext"
        // type-ref: com.google.firebase.encoders.EncodingException
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->encoded:boolean
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->encoded:boolean
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    public add(double):com.google.firebase.encoders.ValueEncoderContext {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, double, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public add(float):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, float, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public add(int):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(long):com.google.firebase.encoders.ValueEncoderContext {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(java.lang.String):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    public add(boolean):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, boolean, boolean):com.google.firebase.encoders.proto.ProtobufDataEncoderContext
    }
    public add(byte[]):com.google.firebase.encoders.ValueEncoderContext {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->objEncoderCtx:com.google.firebase.encoders.proto.ProtobufDataEncoderContext
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
        // invoke: com.google.firebase.encoders.proto.ProtobufValueEncoderContext.checkNotUsed():void
        // invoke: com.google.firebase.encoders.proto.ProtobufDataEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object, boolean):com.google.firebase.encoders.ObjectEncoderContext
    }
    resetContext(com.google.firebase.encoders.FieldDescriptor, boolean):void {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->encoded:boolean
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->field:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.encoders.proto.ProtobufValueEncoderContext->skipDefault:boolean
    }
}
