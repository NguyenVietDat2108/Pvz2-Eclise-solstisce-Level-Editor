package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoCrashlyticsReportEncoder.java from classes2.dex
final class AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor BASEADDRESS_DESCRIPTOR;
    static final com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor NAME_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor SIZE_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor UUID_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=40, instructions=20, tries=0
        // const-string: "baseAddress"
        // const-string: "size"
        // const-string: "name"
        // const-string: "uuid"
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->INSTANCE:com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->BASEADDRESS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->SIZE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->NAME_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->UUID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=6, insnsUnits=37, instructions=17, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->BASEADDRESS_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->SIZE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->NAME_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder->UUID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage.getBaseAddress():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage.getSize():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage.getName():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage.getUuidUtf8Bytes():byte[]
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventApplicationExecutionBinaryImageEncoder.encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$BinaryImage, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
