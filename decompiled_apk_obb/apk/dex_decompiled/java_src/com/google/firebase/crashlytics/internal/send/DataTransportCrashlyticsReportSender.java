package com.google.firebase.crashlytics.internal.send;
// SourceFile: DataTransportCrashlyticsReportSender.java from classes2.dex
public class DataTransportCrashlyticsReportSender {
    private static final java.lang.String CRASHLYTICS_API_KEY;
    private static final java.lang.String CRASHLYTICS_ENDPOINT;
    private static final java.lang.String CRASHLYTICS_TRANSPORT_NAME;
    private static final com.google.android.datatransport.Transformer DEFAULT_TRANSFORM;
    private static final com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform TRANSFORM;
    private final com.google.android.datatransport.Transport transport;
    private final com.google.android.datatransport.Transformer transportTransform;

    static <clinit>():void {
        // registers=2, insnsUnits=32, instructions=16, tries=0
        // const-string: "hts/cahyiseot-agolai.o/1frlglgc/aclg"
        // const-string: "tp:/rsltcrprsp.ogepscmv/ieo/eaybtho"
        // const-string: "AzSBpY4F0rHiHFdinTvM"
        // const-string: "IayrSTFL9eJ69YeSUO2"
        // type-ref: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->CRASHLYTICS_ENDPOINT:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->CRASHLYTICS_API_KEY:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.send.-$$Lambda$DataTransportCrashlyticsReportSender$ceNKGaFlE1_IExdHC5OascASr6A->INSTANCE:com.google.firebase.crashlytics.internal.send.-$$Lambda$DataTransportCrashlyticsReportSender$ceNKGaFlE1_IExdHC5OascASr6A
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->DEFAULT_TRANSFORM:com.google.android.datatransport.Transformer
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender.mergeStrings(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender.mergeStrings(java.lang.String, java.lang.String):java.lang.String
    }
    <init>(com.google.android.datatransport.Transport, com.google.android.datatransport.Transformer):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->transport:com.google.android.datatransport.Transport
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->transportTransform:com.google.android.datatransport.Transformer
        // invoke: java.lang.Object.<init>():void
    }
    public static create(android.content.Context):com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender {
        // registers=5, insnsUnits=42, instructions=20, tries=0
        // const-string: "json"
        // const-string: "FIREBASE_CRASHLYTICS_REPORT"
        // type-ref: com.google.android.datatransport.cct.CCTDestination
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // type-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->CRASHLYTICS_ENDPOINT:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->CRASHLYTICS_API_KEY:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->DEFAULT_TRANSFORM:com.google.android.datatransport.Transformer
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.initialize(android.content.Context):void
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getInstance():com.google.android.datatransport.runtime.TransportRuntime
        // invoke: com.google.android.datatransport.cct.CCTDestination.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.newFactory(com.google.android.datatransport.runtime.Destination):com.google.android.datatransport.TransportFactory
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.TransportFactory.getTransport(java.lang.String, java.lang.Class, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer):com.google.android.datatransport.Transport
        // invoke: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender.<init>(com.google.android.datatransport.Transport, com.google.android.datatransport.Transformer):void
    }
    static lambda$sendReport$1(com.google.android.gms.tasks.TaskCompletionSource, com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId, java.lang.Exception):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
    }
    static lambda$static$0(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):byte[] {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "UTF-8"
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->TRANSFORM:com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform
        // invoke: com.google.firebase.crashlytics.internal.model.serialization.CrashlyticsReportJsonTransform.reportToJson(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
    }
    private static mergeStrings(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=73, instructions=39, tries=0
        // const-string: "Invalid input received"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public sendReport(com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.crashlytics.internal.send.-$$Lambda$DataTransportCrashlyticsReportSender$f_pcal0HLvW9tmAI5XjdCZyNU0o
        // field-ref: com.google.firebase.crashlytics.internal.send.DataTransportCrashlyticsReportSender->transport:com.google.android.datatransport.Transport
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.getReport():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.datatransport.Event.ofUrgent(java.lang.Object):com.google.android.datatransport.Event
        // invoke: com.google.firebase.crashlytics.internal.send.-$$Lambda$DataTransportCrashlyticsReportSender$f_pcal0HLvW9tmAI5XjdCZyNU0o.<init>(com.google.android.gms.tasks.TaskCompletionSource, com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId):void
        // invoke: com.google.android.datatransport.Transport.schedule(com.google.android.datatransport.Event, com.google.android.datatransport.TransportScheduleCallback):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
}
