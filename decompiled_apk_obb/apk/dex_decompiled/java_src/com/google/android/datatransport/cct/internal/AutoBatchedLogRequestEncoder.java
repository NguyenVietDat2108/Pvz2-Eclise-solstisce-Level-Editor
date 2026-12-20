package com.google.android.datatransport.cct.internal;
// SourceFile: AutoBatchedLogRequestEncoder.java from classes.dex
public final class AutoBatchedLogRequestEncoder implements com.google.firebase.encoders.config.Configurator {
    public static final int CODEGEN_VERSION;
    public static final com.google.firebase.encoders.config.Configurator CONFIG;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder->CONFIG:com.google.firebase.encoders.config.Configurator
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public configure(com.google.firebase.encoders.config.EncoderConfig):void {
        // registers=4, insnsUnits=85, instructions=37, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.BatchedLogRequest
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest
        // type-ref: com.google.android.datatransport.cct.internal.LogRequest
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest
        // type-ref: com.google.android.datatransport.cct.internal.ClientInfo
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo
        // type-ref: com.google.android.datatransport.cct.internal.AndroidClientInfo
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_AndroidClientInfo
        // type-ref: com.google.android.datatransport.cct.internal.LogEvent
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$BatchedLogRequestEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$BatchedLogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$BatchedLogRequestEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$BatchedLogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogRequestEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$ClientInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$ClientInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$ClientInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$ClientInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$AndroidClientInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$AndroidClientInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$AndroidClientInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$AndroidClientInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$LogEventEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
    }
}
