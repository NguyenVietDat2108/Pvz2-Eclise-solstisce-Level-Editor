package com.google.firebase.encoders.json;
// SourceFile: JsonDataEncoderBuilder.java from classes2.dex
class JsonDataEncoderBuilder$1 implements com.google.firebase.encoders.DataEncoder {
    final com.google.firebase.encoders.json.JsonDataEncoderBuilder this$0;

    <init>(com.google.firebase.encoders.json.JsonDataEncoderBuilder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1->this$0:com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: java.lang.Object.<init>():void
    }
    public encode(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=13, instructions=6, tries=1
        // type-ref: java.io.StringWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1.encode(java.lang.Object, java.io.Writer):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
    public encode(java.lang.Object, java.io.Writer):void {
        // registers=10, insnsUnits=39, instructions=20, tries=0
        // type-ref: com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1->this$0:com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1->this$0:com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1->this$0:com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1->this$0:com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.access$100(com.google.firebase.encoders.json.JsonDataEncoderBuilder):java.util.Map
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.access$200(com.google.firebase.encoders.json.JsonDataEncoderBuilder):java.util.Map
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.access$300(com.google.firebase.encoders.json.JsonDataEncoderBuilder):com.google.firebase.encoders.ObjectEncoder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.access$400(com.google.firebase.encoders.json.JsonDataEncoderBuilder):boolean
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.<init>(java.io.Writer, java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder, boolean):void
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.add(java.lang.Object, boolean):com.google.firebase.encoders.json.JsonValueObjectEncoderContext
        // invoke: com.google.firebase.encoders.json.JsonValueObjectEncoderContext.close():void
    }
}
