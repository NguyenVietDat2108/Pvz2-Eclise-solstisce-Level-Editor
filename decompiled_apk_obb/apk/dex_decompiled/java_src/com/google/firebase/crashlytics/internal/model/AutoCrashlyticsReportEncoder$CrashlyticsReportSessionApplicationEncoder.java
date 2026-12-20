package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoCrashlyticsReportEncoder.java from classes2.dex
final class AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder implements com.google.firebase.encoders.ObjectEncoder {
    private static final com.google.firebase.encoders.FieldDescriptor DEVELOPMENTPLATFORMVERSION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor DEVELOPMENTPLATFORM_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor DISPLAYVERSION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor IDENTIFIER_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor INSTALLATIONUUID_DESCRIPTOR;
    static final com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder INSTANCE;
    private static final com.google.firebase.encoders.FieldDescriptor ORGANIZATION_DESCRIPTOR;
    private static final com.google.firebase.encoders.FieldDescriptor VERSION_DESCRIPTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=64, instructions=32, tries=0
        // const-string: "identifier"
        // const-string: "version"
        // const-string: "displayVersion"
        // const-string: "organization"
        // const-string: "installationUuid"
        // const-string: "developmentPlatform"
        // const-string: "developmentPlatformVersion"
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->INSTANCE:com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->IDENTIFIER_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->VERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->DISPLAYVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->ORGANIZATION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->INSTALLATIONUUID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->DEVELOPMENTPLATFORM_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->DEVELOPMENTPLATFORMVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder.<init>():void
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
    public encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.encoders.ObjectEncoderContext):void {
        // registers=5, insnsUnits=64, instructions=29, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->IDENTIFIER_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->VERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->DISPLAYVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->ORGANIZATION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->INSTALLATIONUUID_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->DEVELOPMENTPLATFORM_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder->DEVELOPMENTPLATFORMVERSION_DESCRIPTOR:com.google.firebase.encoders.FieldDescriptor
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getIdentifier():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getVersion():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDisplayVersion():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getInstallationUuid():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatform():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatformVersion():java.lang.String
        // invoke: com.google.firebase.encoders.ObjectEncoderContext.add(com.google.firebase.encoders.FieldDescriptor, java.lang.Object):com.google.firebase.encoders.ObjectEncoderContext
    }
    public encode(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // type-ref: com.google.firebase.encoders.ObjectEncoderContext
        // invoke: com.google.firebase.crashlytics.internal.model.AutoCrashlyticsReportEncoder$CrashlyticsReportSessionApplicationEncoder.encode(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.encoders.ObjectEncoderContext):void
    }
}
