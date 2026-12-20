package com.google.firebase.crashlytics.internal.log;
// SourceFile: QueueFileLogStore.java from classes2.dex
class QueueFileLogStore$1 implements com.google.firebase.crashlytics.internal.log.QueueFile$ElementReader {
    final com.google.firebase.crashlytics.internal.log.QueueFileLogStore this$0;
    final byte[] val$logBytes;
    final int[] val$offsetHolder;

    <init>(com.google.firebase.crashlytics.internal.log.QueueFileLogStore, byte[], int[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1->this$0:com.google.firebase.crashlytics.internal.log.QueueFileLogStore
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1->val$logBytes:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1->val$offsetHolder:int[]
        // invoke: java.lang.Object.<init>():void
    }
    public read(java.io.InputStream, int):void {
        // registers=6, insnsUnits=26, instructions=14, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1->val$logBytes:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1->val$offsetHolder:int[]
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFileLogStore$1->val$offsetHolder:int[]
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.InputStream.close():void
    }
}
