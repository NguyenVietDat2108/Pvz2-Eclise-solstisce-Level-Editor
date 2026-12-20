package com.google.android.datatransport.cct.internal;
// SourceFile: AutoBatchedLogRequestEncoder.java from classes.dex
final class AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder implements com.google.firebase.encoders.ObjectEncoder {
    static final com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor MOBILESUBTYPE_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor NETWORKTYPE_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=24, instructions=12, tries=0
        // const-string: "networkType"
        // const-string: "mobileSubtype"
        // type-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->INSTANCE:com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->NETWORKTYPE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->MOBILESUBTYPE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public encode(com.google.android.datatransport.cct.internal.NetworkConnectionInfo, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->NETWORKTYPE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder->MOBILESUBTYPE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.getNetworkType():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.getMobileSubtype():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.android.datatransport.cct.internal.AutoBatchedLogRequestEncoder$NetworkConnectionInfoEncoder.encode(com.google.android.datatransport.cct.internal.NetworkConnectionInfo, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
