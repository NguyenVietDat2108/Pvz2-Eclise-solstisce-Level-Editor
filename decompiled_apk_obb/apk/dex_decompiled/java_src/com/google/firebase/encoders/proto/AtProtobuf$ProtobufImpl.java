package com.google.firebase.encoders.proto;
// SourceFile: AtProtobuf.java from classes.dex
final class AtProtobuf$ProtobufImpl implements com.google.firebase.encoders.proto.Protobuf {
    private final com.google.firebase.encoders.proto.Protobuf$IntEncoding intEncoding;
    private final int tag;

    <init>(int, com.google.firebase.encoders.proto.Protobuf$IntEncoding):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->tag:int
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: java.lang.Object.<init>():void
    }
    public annotationType():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.firebase.encoders.proto.Protobuf
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: com.google.firebase.encoders.proto.Protobuf
        // type-ref: com.google.firebase.encoders.proto.Protobuf
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->tag:int
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: com.google.firebase.encoders.proto.Protobuf.tag():int
        // invoke: com.google.firebase.encoders.proto.Protobuf.intEncoding():com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: com.google.firebase.encoders.proto.Protobuf$IntEncoding.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->tag:int
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: com.google.firebase.encoders.proto.Protobuf$IntEncoding.hashCode():int
    }
    public intEncoding():com.google.firebase.encoders.proto.Protobuf$IntEncoding {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
    }
    public tag():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->tag:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=42, instructions=18, tries=0
        // const-string: "@com.google.firebase.encoders.proto.Protobuf"
        // const-string: "tag="
        // const-string: "intEncoding="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->tag:int
        // field-ref: com.google.firebase.encoders.proto.AtProtobuf$ProtobufImpl->intEncoding:com.google.firebase.encoders.proto.Protobuf$IntEncoding
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
