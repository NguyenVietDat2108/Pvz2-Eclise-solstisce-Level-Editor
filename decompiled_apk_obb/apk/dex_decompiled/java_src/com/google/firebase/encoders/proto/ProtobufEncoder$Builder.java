package com.google.firebase.encoders.proto;
// SourceFile: ProtobufEncoder.java from classes2.dex
public final class ProtobufEncoder$Builder implements com.google.firebase.encoders.config.EncoderConfig {
    private static final com.google.firebase.encoders.ObjectEncoder DEFAULT_FALLBACK_ENCODER;
    private com.google.firebase.encoders.ObjectEncoder fallbackEncoder;
    private final java.util.Map objectEncoders;
    private final java.util.Map valueEncoders;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.encoders.proto.-$$Lambda$ProtobufEncoder$Builder$JOeBREy-arX3AusrR1rEc3P7Mnw->INSTANCE:com.google.firebase.encoders.proto.-$$Lambda$ProtobufEncoder$Builder$JOeBREy-arX3AusrR1rEc3P7Mnw
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->DEFAULT_FALLBACK_ENCODER:com.google.firebase.encoders.ObjectEncoder
    }
    public <init>():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->DEFAULT_FALLBACK_ENCODER:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    static lambda$static$0(java.lang.Object, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "Couldn't find encoder for type "
        // type-ref: com.google.firebase.encoders.EncodingException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.encoders.EncodingException.<init>(java.lang.String):void
    }
    public build():com.google.firebase.encoders.proto.ProtobufEncoder {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.firebase.encoders.proto.ProtobufEncoder
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder.<init>(java.util.Map, java.util.Map, com.google.firebase.encoders.ObjectEncoder):void
    }
    public configureWith(com.google.firebase.encoders.config.Configurator):com.google.firebase.encoders.proto.ProtobufEncoder$Builder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.encoders.config.Configurator.configure(com.google.firebase.encoders.config.EncoderConfig):void
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder$Builder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.proto.ProtobufEncoder$Builder
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.config.EncoderConfig {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.proto.ProtobufEncoder$Builder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.proto.ProtobufEncoder$Builder
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.proto.ProtobufEncoder$Builder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->valueEncoders:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.proto.ProtobufEncoder$Builder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->objectEncoders:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public registerFallbackEncoder(com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.proto.ProtobufEncoder$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.proto.ProtobufEncoder$Builder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
    }
}
