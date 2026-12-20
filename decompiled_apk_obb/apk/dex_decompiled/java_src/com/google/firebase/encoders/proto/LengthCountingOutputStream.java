package com.google.firebase.encoders.proto;
// SourceFile: LengthCountingOutputStream.java from classes2.dex
final class LengthCountingOutputStream extends java.io.OutputStream {
    private long length;

    <init>():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
        // invoke: java.io.OutputStream.<init>():void
    }
    getLength():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
    }
    public write(int):void {
        // registers=6, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
    }
    public write(byte[]):void {
        // registers=6, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
    }
    public write(byte[], int, int):void {
        // registers=6, insnsUnits=26, instructions=16, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
        // field-ref: com.google.firebase.encoders.proto.LengthCountingOutputStream->length:long
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
}
