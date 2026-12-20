package com.google.firebase.encoders.json;
// SourceFile: JsonDataEncoderBuilder.java from classes2.dex
public final class JsonDataEncoderBuilder implements com.google.firebase.encoders.config.EncoderConfig {
    private static final com.google.firebase.encoders.ValueEncoder BOOLEAN_ENCODER;
    private static final com.google.firebase.encoders.ObjectEncoder DEFAULT_FALLBACK_ENCODER;
    private static final com.google.firebase.encoders.ValueEncoder STRING_ENCODER;
    private static final com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder TIMESTAMP_ENCODER;
    private com.google.firebase.encoders.ObjectEncoder fallbackEncoder;
    private boolean ignoreNullValues;
    private final java.util.Map objectEncoders;
    private final java.util.Map valueEncoders;

    static <clinit>():void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder
        // field-ref: com.google.firebase.encoders.json.-$$Lambda$JsonDataEncoderBuilder$-wizuO7QDz2oZvwPaVDIhV6kjIg->INSTANCE:com.google.firebase.encoders.json.-$$Lambda$JsonDataEncoderBuilder$-wizuO7QDz2oZvwPaVDIhV6kjIg
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->DEFAULT_FALLBACK_ENCODER:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.json.-$$Lambda$JsonDataEncoderBuilder$Z1mE2zUFv0phA0vAqntDz-GAArE->INSTANCE:com.google.firebase.encoders.json.-$$Lambda$JsonDataEncoderBuilder$Z1mE2zUFv0phA0vAqntDz-GAArE
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->STRING_ENCODER:com.google.firebase.encoders.ValueEncoder
        // field-ref: com.google.firebase.encoders.json.-$$Lambda$JsonDataEncoderBuilder$xmm0MvvU8mhfGehtFk1GE8aNT6Y->INSTANCE:com.google.firebase.encoders.json.-$$Lambda$JsonDataEncoderBuilder$xmm0MvvU8mhfGehtFk1GE8aNT6Y
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->BOOLEAN_ENCODER:com.google.firebase.encoders.ValueEncoder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->TIMESTAMP_ENCODER:com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder.<init>(com.google.firebase.encoders.json.JsonDataEncoderBuilder$1):void
    }
    public <init>():void {
        // registers=3, insnsUnits=46, instructions=21, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.util.Date
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->DEFAULT_FALLBACK_ENCODER:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->ignoreNullValues:boolean
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->STRING_ENCODER:com.google.firebase.encoders.ValueEncoder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->BOOLEAN_ENCODER:com.google.firebase.encoders.ValueEncoder
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->TIMESTAMP_ENCODER:com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder
    }
    static access$100(com.google.firebase.encoders.json.JsonDataEncoderBuilder):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->objectEncoders:java.util.Map
    }
    static access$200(com.google.firebase.encoders.json.JsonDataEncoderBuilder):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->valueEncoders:java.util.Map
    }
    static access$300(com.google.firebase.encoders.json.JsonDataEncoderBuilder):com.google.firebase.encoders.ObjectEncoder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
    }
    static access$400(com.google.firebase.encoders.json.JsonDataEncoderBuilder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->ignoreNullValues:boolean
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
    static lambda$static$1(java.lang.String, com.google.firebase.encoders.ValueEncoderContext):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.encoders.ValueEncoderContext.add(java.lang.String):com.google.firebase.encoders.ValueEncoderContext
    }
    static lambda$static$2(java.lang.Boolean, com.google.firebase.encoders.ValueEncoderContext):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.encoders.ValueEncoderContext.add(boolean):com.google.firebase.encoders.ValueEncoderContext
    }
    public build():com.google.firebase.encoders.DataEncoder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder$1.<init>(com.google.firebase.encoders.json.JsonDataEncoderBuilder):void
    }
    public configureWith(com.google.firebase.encoders.config.Configurator):com.google.firebase.encoders.json.JsonDataEncoderBuilder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.encoders.config.Configurator.configure(com.google.firebase.encoders.config.EncoderConfig):void
    }
    public ignoreNullValues(boolean):com.google.firebase.encoders.json.JsonDataEncoderBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->ignoreNullValues:boolean
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.config.EncoderConfig {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->objectEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->valueEncoders:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public registerEncoder(java.lang.Class, com.google.firebase.encoders.ValueEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->valueEncoders:java.util.Map
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->objectEncoders:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public registerFallbackEncoder(com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.json.JsonDataEncoderBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder->fallbackEncoder:com.google.firebase.encoders.ObjectEncoder
    }
}
