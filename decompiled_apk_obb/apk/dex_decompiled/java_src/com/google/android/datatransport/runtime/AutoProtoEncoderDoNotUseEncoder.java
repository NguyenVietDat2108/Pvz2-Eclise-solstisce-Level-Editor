package com.google.android.datatransport.runtime;
// SourceFile: AutoProtoEncoderDoNotUseEncoder.java from classes.dex
public final class AutoProtoEncoderDoNotUseEncoder implements com.google.firebase.encoders.config.Configurator {
    public static final int CODEGEN_VERSION;
    public static final com.google.firebase.encoders.config.Configurator CONFIG;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder->CONFIG:com.google.firebase.encoders.config.Configurator
        // invoke: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public configure(com.google.firebase.encoders.config.EncoderConfig):void {
        // registers=4, insnsUnits=50, instructions=22, tries=0
        // type-ref: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ProtoEncoderDoNotUseEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$ClientMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$TimeWindowEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$TimeWindowEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogSourceMetricsEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogSourceMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$LogEventDroppedEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$GlobalMetricsEncoder
        // field-ref: com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$StorageMetricsEncoder->INSTANCE:com.google.android.datatransport.runtime.AutoProtoEncoderDoNotUseEncoder$StorageMetricsEncoder
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
        // invoke: com.google.firebase.encoders.config.EncoderConfig.registerEncoder(java.lang.Class, com.google.firebase.encoders.ObjectEncoder):com.google.firebase.encoders.config.EncoderConfig
    }
}
