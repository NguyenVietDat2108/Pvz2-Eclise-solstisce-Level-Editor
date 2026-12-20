package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: AlarmManagerSchedulerBroadcastReceiver.java from classes.dex
public class AlarmManagerSchedulerBroadcastReceiver extends android.content.BroadcastReceiver {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    static lambda$onReceive$0():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=7, insnsUnits=95, instructions=47, tries=0
        // const-string: "backendName"
        // const-string: "extras"
        // const-string: "priority"
        // const-string: "attemptNumber"
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$AlarmManagerSchedulerBroadcastReceiver$q4r8Prrhwgwy92BqYzk7wqZKIis->INSTANCE:com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$AlarmManagerSchedulerBroadcastReceiver$q4r8Prrhwgwy92BqYzk7wqZKIis
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.valueOf(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.initialize(android.content.Context):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.builder():com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.valueOf(int):com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setExtras(byte[]):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getInstance():com.google.android.datatransport.runtime.TransportRuntime
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getUploader():com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.build():com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader.upload(com.google.android.datatransport.runtime.TransportContext, int, java.lang.Runnable):void
    }
}
