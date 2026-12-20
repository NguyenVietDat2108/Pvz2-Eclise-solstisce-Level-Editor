package com.google.firebase.encoders.proto;
// SourceFile: AtProtobuf.java from classes2.dex
public final class AtProtobuf {
    private com.google.firebase.encoders.proto.Protobuf$IntEncoding intEncoding;
    private int tag;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.proto.Protobuf$IntEncoding->DEFAULT:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.encoders.proto.AtProtobuf {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.encoders.proto.AtProtobuf
        // invoke: com.google.firebase.encoders.proto.AtProtobuf.<init>():void
    }
    public build():com.google.firebase.encoders.proto.Protobuf {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf->tag:int
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl.<init>(int, com.google.firebase.encoders.proto.Protobuf$IntEncoding):void
    }
    public intEncoding(com.google.firebase.encoders.proto.Protobuf$IntEncoding):com.google.firebase.encoders.proto.AtProtobuf {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
    }
    public tag(int):com.google.firebase.encoders.proto.AtProtobuf {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf->tag:int
    }
}
