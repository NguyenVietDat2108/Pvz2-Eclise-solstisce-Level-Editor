package com.google.android.datatransport.cct.internal;
// SourceFile: AutoBatchedLogRequestEncoder.java from classes.dex
final class AutoBatchedLogRequestEncoder$LogEventEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor EVENTCODE_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor EVENTTIMEMS_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor EVENTUPTIMEMS_DESCRIPTOR;
    static final com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor NETWORKCONNECTIONINFO_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor SOURCEEXTENSIONJSONPROTO3_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor SOURCEEXTENSION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor TIMEZONEOFFSETSECONDS_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=64, instructions=32, tries=0
        // const-string: "eventTimeMs"
        // const-string: "eventCode"
        // const-string: "eventUptimeMs"
        // const-string: "sourceExtension"
        // const-string: "sourceExtensionJsonProto3"
        // const-string: "timezoneOffsetSeconds"
        // const-string: "networkConnectionInfo"
        // type-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->EVENTTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->EVENTCODE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->EVENTUPTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->SOURCEEXTENSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->SOURCEEXTENSIONJSONPROTO3_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->TIMEZONEOFFSETSECONDS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->NETWORKCONNECTIONINFO_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public encode(com.google.android.datatransport.cct.internal.LogEvent, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=6, insnsUnits=64, instructions=29, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->EVENTTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->EVENTCODE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->EVENTUPTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->SOURCEEXTENSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->SOURCEEXTENSIONJSONPROTO3_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->TIMEZONEOFFSETSECONDS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->NETWORKCONNECTIONINFO_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventTimeMs():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventCode():java.lang.Integer
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventUptimeMs():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getSourceExtension():byte[]
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getSourceExtensionJsonProto3():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getTimezoneOffsetSeconds():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getNetworkConnectionInfo():com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.LogEvent
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder.encode(com.google.android.datatransport.cct.internal.LogEvent, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
