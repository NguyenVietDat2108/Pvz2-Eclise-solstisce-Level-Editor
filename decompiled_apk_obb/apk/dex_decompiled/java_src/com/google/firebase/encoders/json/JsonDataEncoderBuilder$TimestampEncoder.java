package com.google.firebase.encoders.json;
// SourceFile: JsonDataEncoderBuilder.java from classes2.dex
final class JsonDataEncoderBuilder$TimestampEncoder implements com.google.firebase.encoders.ValueEncoder {
    private static final java.text.DateFormat rfc339;

    static <clinit>():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "yyyy-MM-dd'T'HH:mm:ss.SSS'Z'"
        // const-string: "UTC"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder->rfc339:java.text.DateFormat
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.DateFormat.setTimeZone(java.util.TimeZone):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.firebase.encoders.json.JsonDataEncoderBuilder$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder.<init>():void
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.Date
        // type-ref: com.google.firebase.encoders.ValueEncoderContext
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder.encode(java.util.Date, com.google.firebase.encoders.ValueEncoderContext):void
    }
    public encode(java.util.Date, com.google.firebase.encoders.ValueEncoderContext):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder$TimestampEncoder->rfc339:java.text.DateFormat
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: com.google.firebase.encoders.ValueEncoderContext.add(java.lang.String):com.google.firebase.encoders.ValueEncoderContext
    }
}
