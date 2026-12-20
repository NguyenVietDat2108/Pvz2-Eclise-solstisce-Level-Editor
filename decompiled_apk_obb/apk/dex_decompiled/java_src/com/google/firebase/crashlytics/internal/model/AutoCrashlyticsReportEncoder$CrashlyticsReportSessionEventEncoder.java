package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoCrashlyticsReportEncoder.java from classes2.dex
final class AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor APP_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor DEVICE_DESCRIPTOR;
    static final com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor LOG_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor TIMESTAMP_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor TYPE_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=48, instructions=24, tries=0
        // const-string: "timestamp"
        // const-string: "type"
        // const-string: "app"
        // const-string: "device"
        // const-string: "log"
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->INSTANCE:com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->TIMESTAMP_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->TYPE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->APP_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->DEVICE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->LOG_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder.<init>():void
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
    public encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->TIMESTAMP_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->TYPE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->APP_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->DEVICE_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder->LOG_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getTimestamp():long
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, long):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getType():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getLog():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionEventEncoder.encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
