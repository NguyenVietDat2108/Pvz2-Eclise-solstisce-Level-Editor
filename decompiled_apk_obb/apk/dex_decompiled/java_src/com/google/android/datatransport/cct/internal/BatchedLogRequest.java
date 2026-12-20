package com.google.android.datatransport.cct.internal;
// SourceFile: BatchedLogRequest.java from classes.dex
public abstract class BatchedLogRequest {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.util.List):com.google.android.datatransport.cct.internal.BatchedLogRequest {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest.<init>(java.util.List):void
    }
    public static createDataEncoder():com.google.firebase.encoders.DataEncoder {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder->CONFIG:com.google.firebase.encoders.config.Configurator
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.<init>():void
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.configureWith(com.google.firebase.encoders.config.Configurator):com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.ignoreNullValues(boolean):com.google.firebase.encoders.json.JsonDataEncoderBuilder
        // invoke: com.google.firebase.encoders.json.JsonDataEncoderBuilder.build():com.google.firebase.encoders.DataEncoder
    }
    public abstract getLogRequests():java.util.List {
    }
}
