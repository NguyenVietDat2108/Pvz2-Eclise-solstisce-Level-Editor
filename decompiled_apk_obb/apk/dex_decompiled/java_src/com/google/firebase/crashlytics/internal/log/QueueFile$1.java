package com.google.firebase.crashlytics.internal.log;
// SourceFile: QueueFile.java from classes2.dex
class QueueFile$1 implements com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader {
    boolean first;
    final com.google.firebase.crashlytics.internal.log.QueueFile this$0;
    final java.lang.StringBuilder val$builder;

    <init>(com.google.firebase.crashlytics.internal.log.QueueFile, java.lang.StringBuilder):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->val$builder:java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->first:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public read(java.io.InputStream, int):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: ", "
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->first:boolean
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->first:boolean
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->val$builder:java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$1->val$builder:java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
    }
}
