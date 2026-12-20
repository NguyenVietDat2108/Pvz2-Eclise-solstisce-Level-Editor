package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoCrashlyticsReportEncoder.java from classes2.dex
final class AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor BUILDVERSION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor DISPLAYVERSION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor GMPAPPID_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor INSTALLATIONUUID_DESCRIPTOR;
    static final com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor NDKPAYLOAD_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor PLATFORM_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor SDKVERSION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor SESSION_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=72, instructions=36, tries=0
        // const-string: "sdkVersion"
        // const-string: "gmpAppId"
        // const-string: "platform"
        // const-string: "installationUuid"
        // const-string: "buildVersion"
        // const-string: "displayVersion"
        // const-string: "session"
        // const-string: "ndkPayload"
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->INSTANCE:com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->SDKVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->GMPAPPID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->PLATFORM_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->INSTALLATIONUUID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->BUILDVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->DISPLAYVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->SESSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->NDKPAYLOAD_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder.<init>():void
        // invoke: com.google.firebase.encoders.FieldDescriptor.of(java.lang.String):com.google.firebase.encoders.FieldDescriptor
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
    public encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=5, insnsUnits=73, instructions=33, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->SDKVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->GMPAPPID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->PLATFORM_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->INSTALLATIONUUID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->BUILDVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->DISPLAYVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->SESSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder->NDKPAYLOAD_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSdkVersion():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getGmpAppId():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getPlatform():int
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, int):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getInstallationUuid():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getBuildVersion():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getDisplayVersion():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportEncoder.encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
