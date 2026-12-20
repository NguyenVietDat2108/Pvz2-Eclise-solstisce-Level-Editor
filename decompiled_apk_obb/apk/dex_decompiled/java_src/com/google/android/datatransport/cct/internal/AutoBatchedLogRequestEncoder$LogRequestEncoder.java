package com.google.android.datatransport.cct.internal;
// SourceFile: AutoBatchedLogRequestEncoder.java from classes.dex
final class AutoBatchedLogRequestEncoder$LogRequestEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor CLIENTINFO_DESCRIPTOR;
    static final com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor LOGEVENT_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor LOGSOURCENAME_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor LOGSOURCE_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor QOSTIER_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor REQUESTTIMEMS_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor REQUESTUPTIMEMS_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=64, instructions=32, tries=0
        // const-string: "requestTimeMs"
        // const-string: "requestUptimeMs"
        // const-string: "clientInfo"
        // const-string: "logSource"
        // const-string: "logSourceName"
        // const-string: "logEvent"
        // const-string: "qosTier"
        // type-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->REQUESTTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->REQUESTUPTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->CLIENTINFO_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->LOGSOURCE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->LOGSOURCENAME_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->LOGEVENT_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->QOSTIER_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder.<init>():void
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
    public encode(com.google.android.datatransport.cct.internal.LogRequest, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=6, insnsUnits=64, instructions=29, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->REQUESTTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->REQUESTUPTIMEMS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->CLIENTINFO_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->LOGSOURCE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->LOGSOURCENAME_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->LOGEVENT_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->QOSTIER_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getRequestTimeMs():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getRequestUptimeMs():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getClientInfo():com.google.android.datatransport.cct.internal.ClientInfo
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogSource():java.lang.Integer
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogSourceName():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogEvents():java.util.List
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getQosTier():com.google.android.datatransport.cct.internal.QosTier
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.LogRequest
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder.encode(com.google.android.datatransport.cct.internal.LogRequest, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
